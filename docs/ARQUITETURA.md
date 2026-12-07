# Arquitetura — Rota B Híbrida

## Princípio
Desktop Sigil = Qt Widgets + QtWebEngine.
Android = sem QtWebEngine, sem mouse/teclado, Scoped Storage.
Por isso: **núcleo reaproveitado, interface refeita.**

## Camadas

| Camada | Tecnologia | Reaproveita do Sigil? |
|---|---|---|
| Core EPUB | C++17 puro + QtCore | Sim — OPF, spine, manifest, zip |
| Models | QtCore / QML models | Parcial |
| UI | Qt Quick / QML | Não — nova, touch-first |
| Preview | Android WebView (JNI) | Não — substitui QtWebEngine |
| Arquivos | SAF via JNI | Não — substitui QFileDialog |
| Plugins Python | — | Não — fora do escopo Android v1 |

## Decisões-chave
1. **Preview:** `PreviewController` gera HTML temporário e pede
   à `AndroidWebViewBridge` para exibir na WebView nativa.
   No desktop, usa `QTextBrowser` simplificado só para teste.
2. **Arquivos:** nunca pedir caminho absoluto no Android.
   Trabalhar sempre com URI do SAF, copiando para cache interno.
3. **Editor:** v1 = Code View (XHTML) com edição de texto.
   WYSIWYG só depois que o preview estiver validado.
4. **Tablet primeiro:** layout adaptativo em QML —
   2 painéis no tablet, 1 painel no celular.
