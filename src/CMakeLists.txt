# Generated from src.pro.

#####################################################################
## qquicktreeviewplugin Plugin:
#####################################################################

qt_add_qml_module(qquicktreeviewplugin
    URI "QtQuick.TreeView"
    VERSION "${CMAKE_PROJECT_VERSION}"
    CLASSNAME QQuickTreeViewPlugin
    GENERATE_QMLTYPES
    INSTALL_QMLTYPES
    SOURCES
        qquicktreemodeladaptor.cpp qquicktreemodeladaptor_p.h
        qquicktreeview.cpp qquicktreeview_p.h
        qquicktreeview_p_p.h
        qquicktreeviewplugin.cpp
    PUBLIC_LIBRARIES
        Qt::Core
        Qt::Gui
        Qt::Qml
        Qt::Quick
        Qt::QuickPrivate
)

#### Keys ignored in scope 1:.:.:src.pro:<TRUE>:
# OTHER_FILES = "qmldir" "$$QML_FILES" "../README.md" "../Marketplace.md" "../Marketplace.json"
# QML_FILES = "TreeView.qml"
# QML_IMPORT_MAJOR_VERSION = "6"
# QML_IMPORT_NAME = "QtQuick.TreeView"
# TARGETPATH = "QtQuick/TreeView"
# TEMPLATE = "lib"

set(qml_files
    "TreeView.qml"
)
set_source_files_properties(TreeView.qml PROPERTIES
    QT_QML_SOURCE_VERSION "2.15;6.0"
)

qt6_target_qml_files(qquicktreeviewplugin
    FILES
        ${qml_files}
)
qt_add_docs(qquicktreeviewplugin
    doc/treeview.qdocconf
)

