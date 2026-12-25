#include <stdio.h>
#include "vrelonoffice.h"

int main(void) {
    CoBytes docx = vrelonoffice_create_demo_docx();
    if (docx.status == 0 && docx.ptr) {
        CoBytes merged = vrelonoffice_mail_merge_json(docx.ptr, docx.len, "{\"customer\":\"Demo GmbH\",\"amount\":\"2,990 EUR\"}", "docx");
        CoBytes pdfua = vrelonoffice_render_pdf(merged.ptr, merged.len, 2); /* 2 = Tagged PDF/UA-1 */
        printf("VrelonOffice Mail-Merge DOCX (%zu B) -> Tagged PDF/UA-1 (%zu B)\n", merged.len, pdfua.len);
        vrelonoffice_free_bytes(pdfua);
        vrelonoffice_free_bytes(merged);
        vrelonoffice_free_bytes(docx);
    }
    return 0;
}
