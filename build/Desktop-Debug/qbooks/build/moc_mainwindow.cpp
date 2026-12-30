/****************************************************************************
** Meta object code from reading C++ file 'mainwindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../qbooks/src/mainwindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mainwindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MainWindow_t {
    QByteArrayData data[126];
    char stringdata0[2725];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MainWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MainWindow_t qt_meta_stringdata_MainWindow = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MainWindow"
QT_MOC_LITERAL(1, 11, 13), // "bookAvailable"
QT_MOC_LITERAL(2, 25, 0), // ""
QT_MOC_LITERAL(3, 26, 15), // "settingsChanged"
QT_MOC_LITERAL(4, 42, 32), // "on_actionDownloadBooks_triggered"
QT_MOC_LITERAL(5, 75, 31), // "on_actionCreatNewBook_triggered"
QT_MOC_LITERAL(6, 107, 26), // "on_action_import_triggered"
QT_MOC_LITERAL(7, 134, 22), // "on_actionMdb_triggered"
QT_MOC_LITERAL(8, 157, 28), // "on_action_addBoook_triggered"
QT_MOC_LITERAL(9, 186, 25), // "on_actionExport_triggered"
QT_MOC_LITERAL(10, 212, 26), // "on_actionArchive_triggered"
QT_MOC_LITERAL(11, 239, 27), // "on_actionBookInfo_triggered"
QT_MOC_LITERAL(12, 267, 24), // "on_actionPrint_triggered"
QT_MOC_LITERAL(13, 292, 31), // "on_actionPrintPreview_triggered"
QT_MOC_LITERAL(14, 324, 25), // "on_action_close_triggered"
QT_MOC_LITERAL(15, 350, 25), // "on_action_first_triggered"
QT_MOC_LITERAL(16, 376, 24), // "on_action_next_triggered"
QT_MOC_LITERAL(17, 401, 24), // "on_action_prev_triggered"
QT_MOC_LITERAL(18, 426, 24), // "on_action_last_triggered"
QT_MOC_LITERAL(19, 451, 27), // "on_actionGotoPage_triggered"
QT_MOC_LITERAL(20, 479, 12), // "historieNext"
QT_MOC_LITERAL(21, 492, 12), // "historiePrev"
QT_MOC_LITERAL(22, 505, 27), // "on_actionFind_all_triggered"
QT_MOC_LITERAL(23, 533, 24), // "on_action_edit_triggered"
QT_MOC_LITERAL(24, 558, 7), // "checked"
QT_MOC_LITERAL(25, 566, 27), // "on_action_favorit_triggered"
QT_MOC_LITERAL(26, 594, 28), // "on_actionHiperlink_triggered"
QT_MOC_LITERAL(27, 623, 35), // "on_actionOrganizeFahrasse_tri..."
QT_MOC_LITERAL(28, 659, 35), // "on_actionUpdatGroupRemove_tri..."
QT_MOC_LITERAL(29, 695, 29), // "on_actionUpdatGroup_triggered"
QT_MOC_LITERAL(30, 725, 29), // "on_action_fulscreen_triggered"
QT_MOC_LITERAL(31, 755, 25), // "on_actionOption_triggered"
QT_MOC_LITERAL(32, 781, 32), // "on_actionRemoveTechkil_triggered"
QT_MOC_LITERAL(33, 814, 26), // "on_actionZoomOut_triggered"
QT_MOC_LITERAL(34, 841, 25), // "on_actionZoumIn_triggered"
QT_MOC_LITERAL(35, 867, 14), // "setupPageIntro"
QT_MOC_LITERAL(36, 882, 25), // "on_action_about_triggered"
QT_MOC_LITERAL(37, 908, 23), // "on_actionHelp_triggered"
QT_MOC_LITERAL(38, 932, 28), // "on_actionWhatsThis_triggered"
QT_MOC_LITERAL(39, 961, 40), // "on_treeWidget_books_itemSelec..."
QT_MOC_LITERAL(40, 1002, 33), // "on_treeWidget_books_itemActiv..."
QT_MOC_LITERAL(41, 1036, 16), // "QTreeWidgetItem*"
QT_MOC_LITERAL(42, 1053, 4), // "item"
QT_MOC_LITERAL(43, 1058, 46), // "on_treeWidget_books_customCon..."
QT_MOC_LITERAL(44, 1105, 12), // "menuOpenBook"
QT_MOC_LITERAL(45, 1118, 15), // "menu_BookRemove"
QT_MOC_LITERAL(46, 1134, 14), // "menu_BookUpdat"
QT_MOC_LITERAL(47, 1149, 13), // "menu_BookPath"
QT_MOC_LITERAL(48, 1163, 15), // "menu_renameBook"
QT_MOC_LITERAL(49, 1179, 14), // "menu_GroupeAdd"
QT_MOC_LITERAL(50, 1194, 17), // "menu_CategorieAdd"
QT_MOC_LITERAL(51, 1212, 8), // "menu_Add"
QT_MOC_LITERAL(52, 1221, 9), // "categorie"
QT_MOC_LITERAL(53, 1231, 17), // "menu_GroupeRemove"
QT_MOC_LITERAL(54, 1249, 17), // "menu_GroupeRename"
QT_MOC_LITERAL(55, 1267, 17), // "menu_downloadBook"
QT_MOC_LITERAL(56, 1285, 6), // "bkname"
QT_MOC_LITERAL(57, 1292, 31), // "on_treeWidget_fav_itemActivated"
QT_MOC_LITERAL(58, 1324, 29), // "on_actionFavItemRen_triggered"
QT_MOC_LITERAL(59, 1354, 30), // "on_actionFavItemDown_triggered"
QT_MOC_LITERAL(60, 1385, 28), // "on_actionFavItemUp_triggered"
QT_MOC_LITERAL(61, 1414, 28), // "on_actionFavDelete_triggered"
QT_MOC_LITERAL(62, 1443, 26), // "on_actionFavSave_triggered"
QT_MOC_LITERAL(63, 1470, 21), // "find_favo_textChanged"
QT_MOC_LITERAL(64, 1492, 34), // "on_treeWidget_curaan_itemActi..."
QT_MOC_LITERAL(65, 1527, 28), // "on_pushButton_gofind_clicked"
QT_MOC_LITERAL(66, 1556, 32), // "on_lineEdit_find_cur_textChanged"
QT_MOC_LITERAL(67, 1589, 31), // "on_comboBox_currentIndexChanged"
QT_MOC_LITERAL(68, 1621, 5), // "index"
QT_MOC_LITERAL(69, 1627, 30), // "on_pushButton_gotafsir_clicked"
QT_MOC_LITERAL(70, 1658, 14), // "showResultFind"
QT_MOC_LITERAL(71, 1673, 29), // "on_actionFindDelete_triggered"
QT_MOC_LITERAL(72, 1703, 31), // "on_actionFindItemDown_triggered"
QT_MOC_LITERAL(73, 1735, 29), // "on_actionFindItemUp_triggered"
QT_MOC_LITERAL(74, 1765, 27), // "on_actionFindLoad_triggered"
QT_MOC_LITERAL(75, 1793, 27), // "on_actionFindSave_triggered"
QT_MOC_LITERAL(76, 1821, 22), // "on_actionTreeD_toggled"
QT_MOC_LITERAL(77, 1844, 31), // "on_actionAnimHistorie_triggered"
QT_MOC_LITERAL(78, 1876, 28), // "on_actionAnimGroup_triggered"
QT_MOC_LITERAL(79, 1905, 30), // "on_tabWidget_tabCloseRequested"
QT_MOC_LITERAL(80, 1936, 27), // "on_tabWidget_currentChanged"
QT_MOC_LITERAL(81, 1964, 14), // "tabCreatTabNew"
QT_MOC_LITERAL(82, 1979, 15), // "tabOpenInNewTab"
QT_MOC_LITERAL(83, 1995, 22), // "on_btnRowaInfo_clicked"
QT_MOC_LITERAL(84, 2018, 37), // "on_treeWidget_rowatFind_itemA..."
QT_MOC_LITERAL(85, 2056, 8), // "showfind"
QT_MOC_LITERAL(86, 2065, 7), // "isrowat"
QT_MOC_LITERAL(87, 2073, 38), // "on_treeWidget_rowatTabia_item..."
QT_MOC_LITERAL(88, 2112, 8), // "openRawi"
QT_MOC_LITERAL(89, 2121, 12), // "addToTataboa"
QT_MOC_LITERAL(90, 2134, 33), // "on_treeWidget_rowat_itemActiv..."
QT_MOC_LITERAL(91, 2168, 33), // "on_lineEdit_FindRowat_textCha..."
QT_MOC_LITERAL(92, 2202, 12), // "searchString"
QT_MOC_LITERAL(93, 2215, 37), // "on_comboBox_rowat_currentInde..."
QT_MOC_LITERAL(94, 2253, 14), // "openRecentFile"
QT_MOC_LITERAL(95, 2268, 15), // "addToolRubonBar"
QT_MOC_LITERAL(96, 2284, 5), // "rubon"
QT_MOC_LITERAL(97, 2290, 17), // "chargeIconsThemes"
QT_MOC_LITERAL(98, 2308, 10), // "loadPlugin"
QT_MOC_LITERAL(99, 2319, 4), // "plug"
QT_MOC_LITERAL(100, 2324, 12), // "printPreview"
QT_MOC_LITERAL(101, 2337, 9), // "QPrinter*"
QT_MOC_LITERAL(102, 2347, 7), // "printer"
QT_MOC_LITERAL(103, 2355, 13), // "open_dataBase"
QT_MOC_LITERAL(104, 2369, 4), // "name"
QT_MOC_LITERAL(105, 2374, 5), // "title"
QT_MOC_LITERAL(106, 2380, 5), // "Autor"
QT_MOC_LITERAL(107, 2386, 8), // "position"
QT_MOC_LITERAL(108, 2395, 17), // "findInCurrentBook"
QT_MOC_LITERAL(109, 2413, 16), // "findBookOrHautor"
QT_MOC_LITERAL(110, 2430, 15), // "searchInTreeFah"
QT_MOC_LITERAL(111, 2446, 16), // "searchInTreeBook"
QT_MOC_LITERAL(112, 2463, 8), // "stopFind"
QT_MOC_LITERAL(113, 2472, 11), // "searchIndoc"
QT_MOC_LITERAL(114, 2484, 12), // "chargeGroupe"
QT_MOC_LITERAL(115, 2497, 19), // "updateIconEndAction"
QT_MOC_LITERAL(116, 2517, 15), // "setupActionsPdf"
QT_MOC_LITERAL(117, 2533, 9), // "saveLayou"
QT_MOC_LITERAL(118, 2543, 10), // "loadLayout"
QT_MOC_LITERAL(119, 2554, 12), // "loadSettings"
QT_MOC_LITERAL(120, 2567, 19), // "textBookHighlighted"
QT_MOC_LITERAL(121, 2587, 21), // "textBookAnchorClicked"
QT_MOC_LITERAL(122, 2609, 31), // "on_actionShamilaCdrom_triggered"
QT_MOC_LITERAL(123, 2641, 27), // "on_actionControle_triggered"
QT_MOC_LITERAL(124, 2669, 22), // "on_actionDvd_triggered"
QT_MOC_LITERAL(125, 2692, 32) // "on_actionCostumActions_triggered"

    },
    "MainWindow\0bookAvailable\0\0settingsChanged\0"
    "on_actionDownloadBooks_triggered\0"
    "on_actionCreatNewBook_triggered\0"
    "on_action_import_triggered\0"
    "on_actionMdb_triggered\0"
    "on_action_addBoook_triggered\0"
    "on_actionExport_triggered\0"
    "on_actionArchive_triggered\0"
    "on_actionBookInfo_triggered\0"
    "on_actionPrint_triggered\0"
    "on_actionPrintPreview_triggered\0"
    "on_action_close_triggered\0"
    "on_action_first_triggered\0"
    "on_action_next_triggered\0"
    "on_action_prev_triggered\0"
    "on_action_last_triggered\0"
    "on_actionGotoPage_triggered\0historieNext\0"
    "historiePrev\0on_actionFind_all_triggered\0"
    "on_action_edit_triggered\0checked\0"
    "on_action_favorit_triggered\0"
    "on_actionHiperlink_triggered\0"
    "on_actionOrganizeFahrasse_triggered\0"
    "on_actionUpdatGroupRemove_triggered\0"
    "on_actionUpdatGroup_triggered\0"
    "on_action_fulscreen_triggered\0"
    "on_actionOption_triggered\0"
    "on_actionRemoveTechkil_triggered\0"
    "on_actionZoomOut_triggered\0"
    "on_actionZoumIn_triggered\0setupPageIntro\0"
    "on_action_about_triggered\0"
    "on_actionHelp_triggered\0"
    "on_actionWhatsThis_triggered\0"
    "on_treeWidget_books_itemSelectionChanged\0"
    "on_treeWidget_books_itemActivated\0"
    "QTreeWidgetItem*\0item\0"
    "on_treeWidget_books_customContextMenuRequested\0"
    "menuOpenBook\0menu_BookRemove\0"
    "menu_BookUpdat\0menu_BookPath\0"
    "menu_renameBook\0menu_GroupeAdd\0"
    "menu_CategorieAdd\0menu_Add\0categorie\0"
    "menu_GroupeRemove\0menu_GroupeRename\0"
    "menu_downloadBook\0bkname\0"
    "on_treeWidget_fav_itemActivated\0"
    "on_actionFavItemRen_triggered\0"
    "on_actionFavItemDown_triggered\0"
    "on_actionFavItemUp_triggered\0"
    "on_actionFavDelete_triggered\0"
    "on_actionFavSave_triggered\0"
    "find_favo_textChanged\0"
    "on_treeWidget_curaan_itemActivated\0"
    "on_pushButton_gofind_clicked\0"
    "on_lineEdit_find_cur_textChanged\0"
    "on_comboBox_currentIndexChanged\0index\0"
    "on_pushButton_gotafsir_clicked\0"
    "showResultFind\0on_actionFindDelete_triggered\0"
    "on_actionFindItemDown_triggered\0"
    "on_actionFindItemUp_triggered\0"
    "on_actionFindLoad_triggered\0"
    "on_actionFindSave_triggered\0"
    "on_actionTreeD_toggled\0"
    "on_actionAnimHistorie_triggered\0"
    "on_actionAnimGroup_triggered\0"
    "on_tabWidget_tabCloseRequested\0"
    "on_tabWidget_currentChanged\0tabCreatTabNew\0"
    "tabOpenInNewTab\0on_btnRowaInfo_clicked\0"
    "on_treeWidget_rowatFind_itemActivated\0"
    "showfind\0isrowat\0"
    "on_treeWidget_rowatTabia_itemActivated\0"
    "openRawi\0addToTataboa\0"
    "on_treeWidget_rowat_itemActivated\0"
    "on_lineEdit_FindRowat_textChanged\0"
    "searchString\0on_comboBox_rowat_currentIndexChanged\0"
    "openRecentFile\0addToolRubonBar\0rubon\0"
    "chargeIconsThemes\0loadPlugin\0plug\0"
    "printPreview\0QPrinter*\0printer\0"
    "open_dataBase\0name\0title\0Autor\0position\0"
    "findInCurrentBook\0findBookOrHautor\0"
    "searchInTreeFah\0searchInTreeBook\0"
    "stopFind\0searchIndoc\0chargeGroupe\0"
    "updateIconEndAction\0setupActionsPdf\0"
    "saveLayou\0loadLayout\0loadSettings\0"
    "textBookHighlighted\0textBookAnchorClicked\0"
    "on_actionShamilaCdrom_triggered\0"
    "on_actionControle_triggered\0"
    "on_actionDvd_triggered\0"
    "on_actionCostumActions_triggered"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
     108,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,  554,    2, 0x06 /* Public */,
       3,    0,  557,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    0,  558,    2, 0x08 /* Private */,
       5,    0,  559,    2, 0x08 /* Private */,
       6,    0,  560,    2, 0x08 /* Private */,
       7,    0,  561,    2, 0x08 /* Private */,
       8,    0,  562,    2, 0x08 /* Private */,
       9,    0,  563,    2, 0x08 /* Private */,
      10,    0,  564,    2, 0x08 /* Private */,
      11,    0,  565,    2, 0x08 /* Private */,
      12,    0,  566,    2, 0x08 /* Private */,
      13,    0,  567,    2, 0x08 /* Private */,
      14,    0,  568,    2, 0x08 /* Private */,
      15,    0,  569,    2, 0x08 /* Private */,
      16,    0,  570,    2, 0x08 /* Private */,
      17,    0,  571,    2, 0x08 /* Private */,
      18,    0,  572,    2, 0x08 /* Private */,
      19,    0,  573,    2, 0x08 /* Private */,
      20,    0,  574,    2, 0x08 /* Private */,
      21,    0,  575,    2, 0x08 /* Private */,
      22,    0,  576,    2, 0x08 /* Private */,
      23,    1,  577,    2, 0x08 /* Private */,
      25,    0,  580,    2, 0x08 /* Private */,
      26,    0,  581,    2, 0x08 /* Private */,
      27,    0,  582,    2, 0x08 /* Private */,
      28,    0,  583,    2, 0x08 /* Private */,
      29,    0,  584,    2, 0x08 /* Private */,
      30,    0,  585,    2, 0x08 /* Private */,
      31,    0,  586,    2, 0x08 /* Private */,
      32,    1,  587,    2, 0x08 /* Private */,
      33,    0,  590,    2, 0x08 /* Private */,
      34,    0,  591,    2, 0x08 /* Private */,
      35,    0,  592,    2, 0x08 /* Private */,
      36,    0,  593,    2, 0x08 /* Private */,
      37,    0,  594,    2, 0x08 /* Private */,
      38,    0,  595,    2, 0x08 /* Private */,
      39,    0,  596,    2, 0x08 /* Private */,
      40,    1,  597,    2, 0x08 /* Private */,
      43,    0,  600,    2, 0x08 /* Private */,
      44,    0,  601,    2, 0x08 /* Private */,
      45,    0,  602,    2, 0x08 /* Private */,
      46,    0,  603,    2, 0x08 /* Private */,
      47,    0,  604,    2, 0x08 /* Private */,
      48,    0,  605,    2, 0x08 /* Private */,
      49,    0,  606,    2, 0x08 /* Private */,
      50,    0,  607,    2, 0x08 /* Private */,
      51,    1,  608,    2, 0x08 /* Private */,
      53,    0,  611,    2, 0x08 /* Private */,
      54,    0,  612,    2, 0x08 /* Private */,
      55,    1,  613,    2, 0x08 /* Private */,
      57,    1,  616,    2, 0x08 /* Private */,
      58,    0,  619,    2, 0x08 /* Private */,
      59,    0,  620,    2, 0x08 /* Private */,
      60,    0,  621,    2, 0x08 /* Private */,
      61,    0,  622,    2, 0x08 /* Private */,
      62,    0,  623,    2, 0x08 /* Private */,
      63,    1,  624,    2, 0x08 /* Private */,
      64,    1,  627,    2, 0x08 /* Private */,
      65,    0,  630,    2, 0x08 /* Private */,
      66,    1,  631,    2, 0x08 /* Private */,
      67,    1,  634,    2, 0x08 /* Private */,
      69,    0,  637,    2, 0x08 /* Private */,
      70,    1,  638,    2, 0x08 /* Private */,
      71,    0,  641,    2, 0x08 /* Private */,
      72,    0,  642,    2, 0x08 /* Private */,
      73,    0,  643,    2, 0x08 /* Private */,
      74,    0,  644,    2, 0x08 /* Private */,
      75,    0,  645,    2, 0x08 /* Private */,
      76,    1,  646,    2, 0x08 /* Private */,
      77,    0,  649,    2, 0x08 /* Private */,
      78,    0,  650,    2, 0x08 /* Private */,
      79,    1,  651,    2, 0x08 /* Private */,
      80,    1,  654,    2, 0x08 /* Private */,
      81,    0,  657,    2, 0x08 /* Private */,
      82,    0,  658,    2, 0x08 /* Private */,
      83,    0,  659,    2, 0x08 /* Private */,
      84,    2,  660,    2, 0x08 /* Private */,
      85,    1,  665,    2, 0x08 /* Private */,
      87,    2,  668,    2, 0x08 /* Private */,
      88,    2,  673,    2, 0x08 /* Private */,
      90,    2,  678,    2, 0x08 /* Private */,
      91,    1,  683,    2, 0x08 /* Private */,
      93,    1,  686,    2, 0x08 /* Private */,
      94,    0,  689,    2, 0x08 /* Private */,
      95,    1,  690,    2, 0x08 /* Private */,
      97,    0,  693,    2, 0x08 /* Private */,
      98,    1,  694,    2, 0x08 /* Private */,
     100,    1,  697,    2, 0x08 /* Private */,
     103,    4,  700,    2, 0x08 /* Private */,
     103,    3,  709,    2, 0x28 /* Private | MethodCloned */,
     108,    0,  716,    2, 0x08 /* Private */,
     109,    0,  717,    2, 0x08 /* Private */,
     110,    1,  718,    2, 0x08 /* Private */,
     111,    1,  721,    2, 0x08 /* Private */,
     112,    0,  724,    2, 0x08 /* Private */,
     113,    0,  725,    2, 0x08 /* Private */,
     114,    0,  726,    2, 0x08 /* Private */,
     115,    0,  727,    2, 0x08 /* Private */,
     116,    0,  728,    2, 0x08 /* Private */,
     117,    0,  729,    2, 0x08 /* Private */,
     118,    0,  730,    2, 0x08 /* Private */,
     119,    0,  731,    2, 0x08 /* Private */,
     120,    1,  732,    2, 0x08 /* Private */,
     121,    1,  735,    2, 0x08 /* Private */,
     122,    0,  738,    2, 0x08 /* Private */,
     123,    0,  739,    2, 0x08 /* Private */,
     124,    0,  740,    2, 0x08 /* Private */,
     125,    0,  741,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   24,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   24,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 41,   42,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   52,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   56,
    QMetaType::Void, 0x80000000 | 41,   42,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, 0x80000000 | 41,   42,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Int,   68,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 41,   42,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   68,
    QMetaType::Void, QMetaType::Int,   68,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 41, QMetaType::Int,   42,    2,
    QMetaType::Void, QMetaType::Bool,   86,
    QMetaType::Void, 0x80000000 | 41, QMetaType::Int,   42,    2,
    QMetaType::Void, 0x80000000 | 41, QMetaType::Bool,   42,   89,
    QMetaType::Void, 0x80000000 | 41, QMetaType::Int,   42,    2,
    QMetaType::Void, QMetaType::QString,   92,
    QMetaType::Void, QMetaType::Int,   68,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   96,
    QMetaType::Void,
    QMetaType::Bool, QMetaType::Int,   99,
    QMetaType::Void, 0x80000000 | 101,  102,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::Int,  104,  105,  106,  107,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,  104,  105,  106,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QUrl,    2,
    QMetaType::Void, QMetaType::QUrl,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MainWindow *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->bookAvailable((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 1: _t->settingsChanged(); break;
        case 2: _t->on_actionDownloadBooks_triggered(); break;
        case 3: _t->on_actionCreatNewBook_triggered(); break;
        case 4: _t->on_action_import_triggered(); break;
        case 5: _t->on_actionMdb_triggered(); break;
        case 6: _t->on_action_addBoook_triggered(); break;
        case 7: _t->on_actionExport_triggered(); break;
        case 8: _t->on_actionArchive_triggered(); break;
        case 9: _t->on_actionBookInfo_triggered(); break;
        case 10: _t->on_actionPrint_triggered(); break;
        case 11: _t->on_actionPrintPreview_triggered(); break;
        case 12: _t->on_action_close_triggered(); break;
        case 13: _t->on_action_first_triggered(); break;
        case 14: _t->on_action_next_triggered(); break;
        case 15: _t->on_action_prev_triggered(); break;
        case 16: _t->on_action_last_triggered(); break;
        case 17: _t->on_actionGotoPage_triggered(); break;
        case 18: _t->historieNext(); break;
        case 19: _t->historiePrev(); break;
        case 20: _t->on_actionFind_all_triggered(); break;
        case 21: _t->on_action_edit_triggered((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 22: _t->on_action_favorit_triggered(); break;
        case 23: _t->on_actionHiperlink_triggered(); break;
        case 24: _t->on_actionOrganizeFahrasse_triggered(); break;
        case 25: _t->on_actionUpdatGroupRemove_triggered(); break;
        case 26: _t->on_actionUpdatGroup_triggered(); break;
        case 27: _t->on_action_fulscreen_triggered(); break;
        case 28: _t->on_actionOption_triggered(); break;
        case 29: _t->on_actionRemoveTechkil_triggered((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 30: _t->on_actionZoomOut_triggered(); break;
        case 31: _t->on_actionZoumIn_triggered(); break;
        case 32: _t->setupPageIntro(); break;
        case 33: _t->on_action_about_triggered(); break;
        case 34: _t->on_actionHelp_triggered(); break;
        case 35: _t->on_actionWhatsThis_triggered(); break;
        case 36: _t->on_treeWidget_books_itemSelectionChanged(); break;
        case 37: _t->on_treeWidget_books_itemActivated((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1]))); break;
        case 38: _t->on_treeWidget_books_customContextMenuRequested(); break;
        case 39: _t->menuOpenBook(); break;
        case 40: _t->menu_BookRemove(); break;
        case 41: _t->menu_BookUpdat(); break;
        case 42: _t->menu_BookPath(); break;
        case 43: _t->menu_renameBook(); break;
        case 44: _t->menu_GroupeAdd(); break;
        case 45: _t->menu_CategorieAdd(); break;
        case 46: _t->menu_Add((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 47: _t->menu_GroupeRemove(); break;
        case 48: _t->menu_GroupeRename(); break;
        case 49: _t->menu_downloadBook((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 50: _t->on_treeWidget_fav_itemActivated((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1]))); break;
        case 51: _t->on_actionFavItemRen_triggered(); break;
        case 52: _t->on_actionFavItemDown_triggered(); break;
        case 53: _t->on_actionFavItemUp_triggered(); break;
        case 54: _t->on_actionFavDelete_triggered(); break;
        case 55: _t->on_actionFavSave_triggered(); break;
        case 56: _t->find_favo_textChanged((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 57: _t->on_treeWidget_curaan_itemActivated((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1]))); break;
        case 58: _t->on_pushButton_gofind_clicked(); break;
        case 59: _t->on_lineEdit_find_cur_textChanged((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 60: _t->on_comboBox_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 61: _t->on_pushButton_gotafsir_clicked(); break;
        case 62: _t->showResultFind((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1]))); break;
        case 63: _t->on_actionFindDelete_triggered(); break;
        case 64: _t->on_actionFindItemDown_triggered(); break;
        case 65: _t->on_actionFindItemUp_triggered(); break;
        case 66: _t->on_actionFindLoad_triggered(); break;
        case 67: _t->on_actionFindSave_triggered(); break;
        case 68: _t->on_actionTreeD_toggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 69: _t->on_actionAnimHistorie_triggered(); break;
        case 70: _t->on_actionAnimGroup_triggered(); break;
        case 71: _t->on_tabWidget_tabCloseRequested((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 72: _t->on_tabWidget_currentChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 73: _t->tabCreatTabNew(); break;
        case 74: _t->tabOpenInNewTab(); break;
        case 75: _t->on_btnRowaInfo_clicked(); break;
        case 76: _t->on_treeWidget_rowatFind_itemActivated((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 77: _t->showfind((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 78: _t->on_treeWidget_rowatTabia_itemActivated((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 79: _t->openRawi((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 80: _t->on_treeWidget_rowat_itemActivated((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 81: _t->on_lineEdit_FindRowat_textChanged((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 82: _t->on_comboBox_rowat_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 83: _t->openRecentFile(); break;
        case 84: _t->addToolRubonBar((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 85: _t->chargeIconsThemes(); break;
        case 86: { bool _r = _t->loadPlugin((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 87: _t->printPreview((*reinterpret_cast< QPrinter*(*)>(_a[1]))); break;
        case 88: _t->open_dataBase((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2])),(*reinterpret_cast< const QString(*)>(_a[3])),(*reinterpret_cast< int(*)>(_a[4]))); break;
        case 89: _t->open_dataBase((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2])),(*reinterpret_cast< const QString(*)>(_a[3]))); break;
        case 90: _t->findInCurrentBook(); break;
        case 91: _t->findBookOrHautor(); break;
        case 92: _t->searchInTreeFah((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 93: _t->searchInTreeBook((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 94: _t->stopFind(); break;
        case 95: _t->searchIndoc(); break;
        case 96: _t->chargeGroupe(); break;
        case 97: _t->updateIconEndAction(); break;
        case 98: _t->setupActionsPdf(); break;
        case 99: _t->saveLayou(); break;
        case 100: _t->loadLayout(); break;
        case 101: _t->loadSettings(); break;
        case 102: _t->textBookHighlighted((*reinterpret_cast< QUrl(*)>(_a[1]))); break;
        case 103: _t->textBookAnchorClicked((*reinterpret_cast< QUrl(*)>(_a[1]))); break;
        case 104: _t->on_actionShamilaCdrom_triggered(); break;
        case 105: _t->on_actionControle_triggered(); break;
        case 106: _t->on_actionDvd_triggered(); break;
        case 107: _t->on_actionCostumActions_triggered(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MainWindow::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainWindow::bookAvailable)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (MainWindow::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainWindow::settingsChanged)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MainWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_MainWindow.data,
    qt_meta_data_MainWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MainWindow.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 108)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 108;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 108)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 108;
    }
    return _id;
}

// SIGNAL 0
void MainWindow::bookAvailable(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void MainWindow::settingsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
