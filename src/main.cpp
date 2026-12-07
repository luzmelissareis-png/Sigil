#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include "controllers/DocumentController.h"
#include "controllers/PreviewController.h"
int main(int argc, char *argv[]){
  QGuiApplication app(argc, argv);
  app.setOrganizationName("SigilAndroid");
  app.setApplicationName("Sigil Android");
  DocumentController document;
  PreviewController preview;
  QQmlApplicationEngine engine;
  engine.rootContext()->setContextProperty("documentController", &document);
  engine.rootContext()->setContextProperty("previewController", &preview);
  engine.loadFromModule("SigilAndroid", "Main");
  if(engine.rootObjects().isEmpty()) return -1;
  return app.exec();
}
