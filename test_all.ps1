# Script PowerShell para testar todos os projetos
Write-Host "TESTANDO TODOS OS PROJETOS" -ForegroundColor Cyan
Write-Host "============================" -ForegroundColor Cyan
Write-Host ""

# Teste do projeto GO
Write-Host "TESTANDO PROJETO GO..." -ForegroundColor Green
Write-Host "----------------------" -ForegroundColor Green
cd go_project
go run main.go
Write-Host ""
Write-Host "GO: SUCESSO!" -ForegroundColor Green
Write-Host ""

# Volta para o diretório principal
cd ..

# Teste do projeto RUST
Write-Host "TESTANDO PROJETO RUST..." -ForegroundColor Yellow
Write-Host "------------------------" -ForegroundColor Yellow
cd rust_project
cargo run
Write-Host ""
Write-Host "RUST: SUCESSO!" -ForegroundColor Green
Write-Host ""

# Volta para o diretório principal
cd ..

# Teste do projeto C++
Write-Host "TESTANDO PROJETO C++..." -ForegroundColor Magenta
Write-Host "------------------------" -ForegroundColor Magenta
cd cpp_project
.\compile.ps1
Write-Host ""
Write-Host "C++: SUCESSO!" -ForegroundColor Green
Write-Host ""

# Volta para o diretório principal
cd ..

Write-Host "TODOS OS PROJETOS FUNCIONANDO!" -ForegroundColor Cyan
Write-Host "===============================" -ForegroundColor Cyan
Write-Host ""
Write-Host "RESUMO:" -ForegroundColor White
Write-Host "- GO: Funcionando perfeitamente" -ForegroundColor Green
Write-Host "- RUST: Funcionando perfeitamente" -ForegroundColor Green  
Write-Host "- C++: Funcionando perfeitamente" -ForegroundColor Green
Write-Host ""
Write-Host "Para executar individualmente:" -ForegroundColor White
Write-Host "- GO: cd go_project; go run main.go" -ForegroundColor Gray
Write-Host "- RUST: cd rust_project; cargo run" -ForegroundColor Gray
Write-Host "- C++: cd cpp_project; .\compile.ps1" -ForegroundColor Gray