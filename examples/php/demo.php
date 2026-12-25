<?php
declare(strict_types=1);
/**
 * VrelonOffice — PHP 8.x FFI Integration Example (Zero Composer Dependencies).
 */
$libPath = getenv('RENDERLABELS_SDK_LIB') ?: './vrelonoffice_ffi.so';
if (!is_file($libPath)) {
    echo "VrelonOffice PHP FFI Demo — Set RENDERLABELS_SDK_LIB to vrelonoffice_ffi.dll/.so\n";
    exit(0);
}
$ffi = FFI::cdef("const char* vrelonoffice_version(void);", $libPath);
echo "VrelonOffice Engine Version: " . FFI::string($ffi->vrelonoffice_version()) . "\n";
