import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
// TODO(Fase 5): o caminho fixo abaixo e so para teste; no Android usar AndroidFilePicker (SAF).
ApplicationWindow{ visible:true; width:1100; height:750; title:"Sigil Android"
 header: ToolBar{ RowLayout{ ToolButton{ text:"Abrir EPUB"; onClicked: documentController.openFile("/sdcard/Download/exemplo.epub") } Label{ text: documentController.status } } }
 RowLayout{ anchors.fill: parent
  ChapterList{ Layout.preferredWidth:300; Layout.fillHeight:true }
  EditorPage{ Layout.fillWidth:true; Layout.fillHeight:true } } }
