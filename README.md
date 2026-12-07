# Sigil Android — Rota B (Híbrido em Qt)

Código inicial para portar o **Sigil (editor de EPUB)** para Android,
seguindo a **Rota B** do plano: reaproveitar o núcleo de EPUB e
reconstruir a interface em Qt Quick.

> Não é uma conversão do executável desktop. É um projeto novo,
> com arquitetura pensada para Android (tablet primeiro, celular
> para correções rápidas).

## O que já vem neste pacote

- Projeto **Qt 6 + CMake** que compila no desktop para testar
- Interface inicial em **Qt Quick / QML** (lista de capítulos,
  editor de XHTML, tela de metadados)
- Núcleo em C++ separado da interface:
  `EpubDocument`, `ZipArchive`, `OpfParser`, `NavParser`
- Modelo Qt para a QML: `ChapterListModel`
- Controladores: `DocumentController`, `PreviewController`
- Ponte Android: `AndroidFilePicker` (SAF / Scoped Storage) e
  `AndroidWebViewBridge` (preview sem QtWebEngine)
- Ponte Java e scripts de build (manifesto e `build.gradle` vêm do template do Qt)
- Testes de unidade do núcleo e roadmap por fases

## O que ainda NÃO é o Sigil completo

Isto é a **Fase 0 + Fase 1** do plano: esqueleto compilável e
prova de conceito. Faltam, propositalmente:

- Editor WYSIWYG completo e Code View com highlight igual ao desktop
- Plugins em Python (não rodam no Android — ver `docs/ARQUITETURA.md`)
- Validação EPUB completa, FlightCrew, busca/substituição avançada
- Assinatura e publicação na Play Store

Cada stub está marcado com `// TODO(Fase N): ...`

## Como compilar — Desktop (para testar rápido)

Pré-requisitos: Qt 6.5+, CMake 3.21+, compilador C++17.

```bash
cmake -S . -B build-desktop -DCMAKE_PREFIX_PATH=/caminho/do/Qt/6.5.0/gcc_64
cmake --build build-desktop -j
./build-desktop/appSigilAndroid
ctest --test-dir build-desktop --output-on-failure
```

## Como compilar — Android

Na nuvem (sem instalar nada): workflow do GitHub Actions `android-apk.yml`
(aba Actions > Android APK > Run workflow). O APK debug sai como artefato
e como pre-release `apk-latest`.

Local: Qt 6.8.3 para Android, Android SDK/NDK, JDK 17.
Ver passo a passo em `docs/BUILD_ANDROID.md`.

```bash
sh scripts/build-android.sh   # variaveis exigidas: ver o cabecalho do script
```

## Estrutura

```
CMakeLists.txt
src/
  main.cpp
  core/       # Núcleo EPUB reutilizável (sem dependência de UI)
  models/     # QAbstractListModel expostos à QML
  controllers/# Ponte entre núcleo e QML
  platform/   # Código específico Android (JNI / SAF / WebView)
  ui/qml/     # Interface Qt Quick nova
android/      # fontes Java da ponte (manifesto/gradle: template do Qt)
tests/        # Testes do núcleo
docs/         # Arquitetura, build e roadmap
scripts/      # build-desktop.sh / build-android.sh
```

## Licença

O Sigil original é GPLv3. Mantenha esta licença ao reaproveitar
código dele. Este esqueleto é material de partida para o port.

## Próximo passo sugerido

1. Compilar no desktop e abrir um `.epub` de teste em `tests/data/`
2. Rodar a prova de conceito do preview (Fase 1 do roadmap)
3. Só depois investir no editor completo
