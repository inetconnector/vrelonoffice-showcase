<p align="right">
  <a href="./README.md">🇺🇸 English</a> · <strong>🇩🇪 Deutsch</strong>
</p>

# VrelonOffice (`v1.0.0`) — Offizielles Public Showcase

[![RenderLabels Suite](https://img.shields.io/badge/RenderLabels-SDK%20Suite-0f766e)](https://renderlabels.com/products/)
[![Version](https://img.shields.io/badge/Version-v1.0.0-0f4c81)](https://renderlabels.com/de/vrelonoffice/)
[![Rust](https://img.shields.io/badge/Core-Pure%20Rust-ea580c)](https://renderlabels.com/de/vrelonoffice/)
[![SBOM](https://img.shields.io/badge/BSI%20TR--03183--2-CycloneDX%201.6-047857)](https://renderlabels.com/sbom/vrelonoffice-1.0.0.cdx.json)
[![License](https://img.shields.io/badge/Demo%20Code-MIT-64748b)](./LICENSE)

> **Zero-Dependency Rust Textverarbeitung, Serienbrief & barrierefreies PDF/UA-1 SDK (DOCX/ODT/RTF/MD)**
>
> 🌐 **Produktseite (DE):** https://renderlabels.com/de/vrelonoffice/ · 📖 **Handbuch:** https://renderlabels.com/vrelonoffice/manual.html · 🧪 **Live WASM Playground:** https://renderlabels.com/vrelonoffice/#playground

![VrelonOffice Preview](./samples/previews/preview.svg)

## Überblick & Kernfunktionen

- Pure-Rust DOCX, ODT, RTF, Markdown, HTML, TXT, and legacy .doc text extraction
- Deterministic 2-pass document layout engine with PDF/A-3b and PDF/UA-1 export
- High-speed template mail-merge and structural redline diffing
- Zero LibreOffice/MS Word runtime dependency; runs natively and in WebAssembly

- **Unterstützte Plattformen:** `win-x64, linux-x64, linux-x86, linux-arm64, linux-armhf, wasm32`
- **Sprach-Bindings:** `C, C++, C#/.NET, Go, Python, Node.js/WASM, PHP, Java, Rust`
- **Offline-Lizenzierung:** RFC 8032 Ed25519 (`VRELONOFFICE1.0-1....`) — kein Phone-Home, keine Telemetrie, 100 % Air-Gap-fähig.

## Branchen- & Einsatzszenarien

| Branche / Anwendungsfall | Typischer Produktions-Workflow |
|---|---|
| **Vertrags- & Richtlinien-Automation** | Mehrteilige DOCX/ODT/RTF-Dokumente mit Kopf-/Fußzeilen & Tabellen |
| **BFSG / EAA Barrierefreiheit** | veraPDF-geprüftes Tagged PDF/UA-1 & PDF/A-3b direkt in reinem Rust |
| **Hochvolumen-Serienbriefe** | Vorlagenbasierte Kundenkorrespondenz ohne LibreOffice-/Word-Server |
| **Legacy-Dokumentenmigration** | Sichere Extraktion aus `.doc`, `.rtf`, Markdown & HTML |

## 60-Sekunden-Schnellstart

```bash
# 1. Showcase-Repository klonen
git clone https://github.com/renderlabels/vrelonoffice-showcase.git
cd vrelonoffice-showcase

# 2. Offizielles Multi-Architektur-SDK von renderlabels.com laden
#    https://renderlabels.com/vrelonoffice/vrelonoffice-sdk-1.0.0.zip

# 3. Python-Schnellstart ausführen
python examples/python/quickstart.py

# 4. Branchen-Szenario ausführen
python examples/scenarios/enterprise_scenario.py
```

## Integrationsarchitektur

```mermaid
flowchart LR
  In["Synthetischer Input<br/>samples/inputs/contract_template.json"] --> App["Host-App<br/>Python / C# / Go / Rust / WASM"]
  App --> ABI["Stabile C-ABI / WASM-ABI<br/>VrelonOffice v1.0.0"]
  ABI --> Out["Deterministischer Output<br/>SVG / PDF / JSON / Validierung"]
```

Siehe [docs/ARCHITECTURE.de.md](./docs/ARCHITECTURE.de.md) für Details.

## Verifizierte Benchmarks (`PRODUCT_REGISTRY.json`)

| Workload | Schnittstelle | p50 | p95 | Durchsatz |
|---|---|---:|---:|---:|
| 16 pure-Rust crates, 10 document formats, 2-pass layout & mail-merge | `vrelonoffice_ffi / WASM` | — | — | **verified** |

## Standards, Konformität & Transparente Grenzen

| Standard / Spezifikation | Status |
|---|---|
| `OOXML WordprocessingML (.docx)` | Implemented / Profile Verified |
| `OpenDocument Text (.odt)` | Implemented / Profile Verified |
| `ISO 14289-1 (PDF/UA-1)` | Implemented / Profile Verified |
| `ISO 19005-3 (PDF/A-3b)` | Implemented / Profile Verified |
| `BSI TR-03183-2 CycloneDX 1.6 / SPDX 3.0.1` | Implemented / Profile Verified |

**Transparente Leistungsgrenzen:**
- PDF/A-3b and PDF/UA-1 embed SIL OFL LiberationSans Regular for Standard-14 fonts.
- MS-DOC (.doc) binary extraction covers text and structural paragraphs with loss notices in ConversionReport.
- Excludes MS-OFFCRYPTO password-encrypted documents, VBA/OLE macro execution, external network fetches (XXE/SSRF fail-closed), and paid ISO/IEC 29500/26300 normtexts.
- No macOS .dylib binary shipped.

## Lizenzierung, 14-Tage-Testkey & Offizielle Links

- **Showcase-Code in diesem Repo:** MIT-Lizenz ([LICENSE](./LICENSE))
- **Kommerzielle SDK-Binärdateien & 14-Tage-Testkey:** https://renderlabels.com/pricing.html
- **CycloneDX 1.6 SBOM:** https://renderlabels.com/sbom/vrelonoffice-1.0.0.cdx.json
- **Umbrella Suite Hub (alle 12 SDKs):** https://github.com/renderlabels/renderlabels-suite-showcase
