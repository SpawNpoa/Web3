# Script PowerShell para compilar o projeto C++ usando MSVC
# Este script configura o ambiente do Visual Studio e compila o projeto

Write-Host "Configurando ambiente do Visual Studio..." -ForegroundColor Green

# Caminho para o Visual Studio Build Tools
$vsPath = "${env:ProgramFiles(x86)}\Microsoft Visual Studio\2022\BuildTools"
$vcvarsPath = "$vsPath\VC\Auxiliary\Build\vcvars64.bat"

if (Test-Path $vcvarsPath) {
    Write-Host "Encontrado Visual Studio Build Tools 2022" -ForegroundColor Green
    
    # Executa o vcvars64.bat para configurar o ambiente
    cmd /c "`"$vcvarsPath`" && cl main.cpp /EHsc /std:c++11 /Fe:hello_world.exe"
    
    if ($LASTEXITCODE -eq 0) {
        Write-Host "Compilação bem-sucedida!" -ForegroundColor Green
        Write-Host "Executando o programa..." -ForegroundColor Yellow
        .\hello_world.exe
    } else {
        Write-Host "Erro na compilação!" -ForegroundColor Red
    }
} else {
    Write-Host "Visual Studio Build Tools não encontrado em: $vcvarsPath" -ForegroundColor Red
    Write-Host "Tentando encontrar em outros locais..." -ForegroundColor Yellow
    
    # Tenta outros caminhos possíveis
    $possiblePaths = @(
        "${env:ProgramFiles}\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat",
        "${env:ProgramFiles(x86)}\Microsoft Visual Studio\2019\BuildTools\VC\Auxiliary\Build\vcvars64.bat",
        "${env:ProgramFiles}\Microsoft Visual Studio\2019\BuildTools\VC\Auxiliary\Build\vcvars64.bat"
    )
    
    $found = $false
    foreach ($path in $possiblePaths) {
        if (Test-Path $path) {
            Write-Host "Encontrado em: $path" -ForegroundColor Green
            cmd /c "`"$path`" && cl main.cpp /EHsc /std:c++11 /Fe:hello_world.exe"
            if ($LASTEXITCODE -eq 0) {
                Write-Host "Compilação bem-sucedida!" -ForegroundColor Green
                Write-Host "Executando o programa..." -ForegroundColor Yellow
                .\hello_world.exe
                $found = $true
                break
            }
        }
    }
    
    if (-not $found) {
        Write-Host "Não foi possível encontrar o Visual Studio Build Tools!" -ForegroundColor Red
        Write-Host "Por favor, instale o Visual Studio Build Tools com o componente C++" -ForegroundColor Yellow
    }
}
