using System;
using System.IO;
using System.Runtime.InteropServices;

// CleanOffice v1.0.0 — .NET 8 P/Invoke Integration Example
// Download native library from: https://renderlabels.com/cleanoffice/cleanoffice-sdk-1.0.0.zip
class Program
{
    [DllImport("cleanoffice_ffi", CallingConvention = CallingConvention.Cdecl)]
    private static extern IntPtr cleanoffice_render_pdf([MarshalAs(UnmanagedType.LPUTF8Str)] string input);

    static void Main()
    {
        string samplePath = Path.Combine("samples", "inputs", "contract_template.json");
        Console.WriteLine("CleanOffice v1.0.0 (.NET 8 Demo)");
        Console.WriteLine($"Synthetic fixture: {samplePath} (exists={File.Exists(samplePath)})");
        Console.WriteLine("Docs: https://renderlabels.com/cleanoffice/manual.html");
    }
}
