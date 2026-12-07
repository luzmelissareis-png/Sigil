import QtQuick
import QtQuick.Controls
ListView{ model: documentController.chapters; delegate: ItemDelegate{ width:ListView.view.width; text: title; onClicked: previewController.showChapter(index, documentController.chapterText(index)) } }
