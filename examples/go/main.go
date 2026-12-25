package main

import (
	"fmt"
	"os"
	"path/filepath"
)

// VrelonOffice v1.0.0 — Go cgo / CLI Integration Demo
// Official SDK download: https://renderlabels.com/vrelonoffice/vrelonoffice-sdk-1.0.0.zip
func main() {
	sample := filepath.Join("samples", "inputs", "contract_template.json")
	data, err := os.ReadFile(sample)
	if err != nil {
		fmt.Printf("Run from repository root to load %s\n", sample)
		return
	}
	fmt.Printf("VrelonOffice v1.0.0 Go Demo | Loaded %d bytes from %s\n", len(data), sample)
	fmt.Println("Manual: https://renderlabels.com/vrelonoffice/manual.html")
}
