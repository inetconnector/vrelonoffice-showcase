#include <iostream>
#include "vrelonoffice.h"

int main() {
    CoBytes docx = vrelonoffice_create_demo_docx();
    CoBytes pdfua = vrelonoffice_render_pdf(docx.ptr, docx.len, 2);
    std::cout << "VrelonOffice C++ Tagged PDF/UA-1: " << pdfua.len << " bytes\n";
    vrelonoffice_free_bytes(pdfua);
    vrelonoffice_free_bytes(docx);
    return 0;
}
