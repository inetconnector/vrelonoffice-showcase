<p align="right">
  <strong>🇺🇸 English</strong> · <a href="./README.de.md">🇩🇪 Deutsch</a>
</p>

# VrelonOffice (`v1.0.0`) — Official Public Showcase

[![RenderLabels Suite](https://img.shields.io/badge/RenderLabels-SDK%20Suite-0f766e)](https://renderlabels.com/products/)
[![Version](https://img.shields.io/badge/Version-v1.0.0-0f4c81)](https://renderlabels.com/vrelonoffice/)
[![Rust](https://img.shields.io/badge/Core-Pure%20Rust-ea580c)](https://renderlabels.com/vrelonoffice/)
[![SBOM](https://img.shields.io/badge/BSI%20TR--03183--2-CycloneDX%201.6-047857)](https://renderlabels.com/sbom/vrelonoffice-1.0.0.cdx.json)
[![License](https://img.shields.io/badge/Demo%20Code-MIT-64748b)](./LICENSE)

> **Zero-Dependency Rust Wordprocessing, Mail-Merge & Accessible Tagged PDF/UA-1 SDK (DOCX/ODT/RTF/MD)**
>
> 🌐 **Product Page:** https://renderlabels.com/vrelonoffice/ · 📖 **Manual:** https://renderlabels.com/vrelonoffice/manual.html · 🧪 **Live WASM Playground:** https://renderlabels.com/vrelonoffice/#playground

![VrelonOffice Preview](./samples/previews/preview.svg)

## Overview & Core Capabilities

- Pure-Rust DOCX, ODT, RTF, Markdown, HTML, TXT, and legacy .doc text extraction
- Deterministic 2-pass document layout engine with PDF/A-3b and PDF/UA-1 export
- High-speed template mail-merge and structural redline diffing
- Zero LibreOffice/MS Word runtime dependency; runs natively and in WebAssembly

- **Supported Platforms:** `win-x64, linux-x64, linux-x86, linux-arm64, linux-armhf, wasm32`
- **Language Bindings:** `C, C++, C#/.NET, Go, Python, Node.js/WASM, PHP, Java, Rust`
- **Offline Licensing:** RFC 8032 Ed25519 (`VRELONOFFICE1.0-1....`) — zero phone-home, zero telemetry, 100% air-gap ready.

## Industry Use Cases & Enterprise Scenarios

| Industry / Use Case | Typical Production Workflow |
|---|---|
| **Contract & Policy Automation** | Generate multi-section DOCX/ODT/RTF documents with headers, footers & tables |
| **BFSG / EAA Accessibility** | Export veraPDF-verified Tagged PDF/UA-1 & PDF/A-3b directly in pure Rust |
| **High-Volume Mail-Merge** | Template-driven customer correspondence without LibreOffice/Word servers |
| **Legacy Document Migration** | Extract structured text from `.doc`, `.rtf`, Markdown & HTML safely |

## 60-Second Quickstart

```bash
# 1. Clone this showcase repository
git clone https://github.com/renderlabels/vrelonoffice-showcase.git
cd vrelonoffice-showcase

# 2. Download the official multi-architecture SDK archive from renderlabels.com
#    https://renderlabels.com/vrelonoffice/vrelonoffice-sdk-1.0.0.zip

# 3. Run the Python quickstart
python examples/python/quickstart.py

# 4. Run the enterprise scenario demo
python examples/scenarios/enterprise_scenario.py
```

## Integration Architecture

```mermaid
flowchart LR
  In["Synthetic Input<br/>samples/inputs/contract_template.json"] --> App["Host Application<br/>Python / C# / Go / Rust / WASM"]
  App --> ABI["Stable C-ABI / WASM-ABI<br/>VrelonOffice v1.0.0"]
  ABI --> Out["Deterministic Output<br/>SVG / PDF / JSON / Validation"]
```

See [docs/ARCHITECTURE.md](./docs/ARCHITECTURE.md) for integration details.

## Verified Benchmarks (`PRODUCT_REGISTRY.json`)

| Workload | Interface | p50 | p95 | Throughput |
|---|---|---:|---:|---:|
| 16 pure-Rust crates, 10 document formats, 2-pass layout & mail-merge | `vrelonoffice_ffi / WASM` | — | — | **verified** |

## Standards, Conformance & Scope Boundaries

| Standard / Specification | Status |
|---|---|
| `OOXML WordprocessingML (.docx)` | Implemented / Profile Verified |
| `OpenDocument Text (.odt)` | Implemented / Profile Verified |
| `ISO 14289-1 (PDF/UA-1)` | Implemented / Profile Verified |
| `ISO 19005-3 (PDF/A-3b)` | Implemented / Profile Verified |
| `BSI TR-03183-2 CycloneDX 1.6 / SPDX 3.0.1` | Implemented / Profile Verified |

**Transparent Scope Boundaries:**
- PDF/A-3b and PDF/UA-1 embed SIL OFL LiberationSans Regular for Standard-14 fonts.
- MS-DOC (.doc) binary extraction covers text and structural paragraphs with loss notices in ConversionReport.
- Excludes MS-OFFCRYPTO password-encrypted documents, VBA/OLE macro execution, external network fetches (XXE/SSRF fail-closed), and paid ISO/IEC 29500/26300 normtexts.
- No macOS .dylib binary shipped.

## Licensing, 14-Day Trial Key & Official Links

- **Showcase Demo Code in this Repo:** MIT License ([LICENSE](./LICENSE))
- **Commercial SDK Binaries & 14-Day Trial Key:** https://renderlabels.com/pricing.html
- **CycloneDX 1.6 SBOM:** https://renderlabels.com/sbom/vrelonoffice-1.0.0.cdx.json
- **Umbrella Suite Hub (All 12 SDKs):** https://github.com/renderlabels/renderlabels-suite-showcase
