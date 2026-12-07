# Build Android

## Na nuvem (GitHub Actions) - recomendado
O workflow `.github/workflows/android-apk.yml` (na raiz do repositorio) gera o APK debug
a cada push e tambem manualmente: aba **Actions > Android APK > Run workflow**.
O APK sai como artefato do run e como pre-release `apk-latest`.

## Local
Versoes usadas pelo workflow: Qt 6.8.3 (android_arm64_v8a + Qt de host), SDK platform 35,
build-tools 35.0.0, NDK 27.2.12479018, JDK 17.

1. Instale o Qt 6.8.3 com o kit Android arm64-v8a (o Qt de host vem junto).
2. `sdkmanager "platforms;android-35" "build-tools;35.0.0" "ndk;27.2.12479018"`
3. Exporte `JAVA_HOME` (JDK 17), `ANDROID_SDK_ROOT`, `ANDROID_NDK_ROOT`,
   `QT_ANDROID_DIR` e `QT_HOST_DIR` (ver o cabecalho de `scripts/build-android.sh`).
4. `sh scripts/build-android.sh` (nao passe `-DQT_ANDROID_SDK_BUILD_TOOLS_REVISION`: no Qt 6.8.3 isso deixa o
   build-tools vazio e o Gradle falha com "Invalid revision"; o Qt detecta sozinho o instalado)
5. Instale no aparelho: `adb install -r <apk-debug>`

## Manifesto
O manifesto e o `build.gradle` vem do template do Qt (nao ha mais copia manual em `android/`).
O intent-filter para abrir `.epub` fica para a Fase 5: ver `docs/android/intent-filter-epub.xml`.

## Troubleshooting
- QtWebEngine nao deve entrar no CMake do Android (ja isolado).
- Se o SAF nao retornar URI, teste primeiro num EPUB da pasta Downloads.
- Preview em branco = WebView Bridge nao inicializada (ver logcat tag SigilAndroid).
