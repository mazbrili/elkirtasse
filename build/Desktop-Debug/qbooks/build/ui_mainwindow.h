/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDockWidget>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindowClass
{
public:
    QAction *action_first;
    QAction *action_next;
    QAction *action_prev;
    QAction *action_last;
    QAction *action_about;
    QAction *action_addBoook;
    QAction *action_fulscreen;
    QAction *actionFind_all;
    QAction *action_import;
    QAction *action_close;
    QAction *action_edit;
    QAction *action_favorit;
    QAction *actionMdb;
    QAction *actionOption;
    QAction *actionHiperlink;
    QAction *actionNewTab;
    QAction *actionExport;
    QAction *actionPrintPreview;
    QAction *actionPrint;
    QAction *actionRemoveTechkil;
    QAction *actionHelp;
    QAction *actionOrganizeFahrasse;
    QAction *actionGotoPage;
    QAction *actionPageIntro;
    QAction *actionAnimGroup;
    QAction *actionAnimHistorie;
    QAction *actionTreeD;
    QAction *actionFindBkOrHt;
    QAction *actionBookExpAll;
    QAction *actionBookColpAll;
    QAction *actionFavSave;
    QAction *actionFavDelete;
    QAction *actionFavItemUp;
    QAction *actionFavItemDown;
    QAction *actionFavItemRen;
    QAction *actionFindItemUp;
    QAction *actionFindItemDown;
    QAction *actionFindSave;
    QAction *actionFindLoad;
    QAction *actionFindDelete;
    QAction *actionUpdatGroup;
    QAction *actionUpdatGroupRemove;
    QAction *actionBookInfo;
    QAction *actionArchive;
    QAction *actionWhatsThis;
    QAction *actionZoumIn;
    QAction *actionZoomOut;
    QAction *action_stopFind;
    QAction *actionCreatNewBook;
    QAction *actionDownloadBooks;
    QAction *actionShamilaCdrom;
    QAction *actionControle;
    QAction *actionDvd;
    QAction *actionCostumActions;
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout_13;
    QTabWidget *tabWidget;
    QWidget *tabIntro;
    QVBoxLayout *verticalLayout_11;
    QFrame *frame_5;
    QHBoxLayout *horizontalLayout_6;
    QStackedWidget *stackedWidget_intro;
    QWidget *page_anim;
    QVBoxLayout *verticalLayout_10;
    QFrame *frame_anim;
    QHBoxLayout *horizontalLayout_7;
    QWidget *page_text;
    QVBoxLayout *verticalLayout_7;
    QSplitter *splitter_3;
    QTextBrowser *textBrowser_0;
    QTreeWidget *treeWidget_rowatFind;
    QWidget *widgetEditBook;
    QVBoxLayout *verticalLayout_12;
    QHBoxLayout *horizontalLayoutBookEdit;
    QStatusBar *statusBar;
    QDockWidget *dockWidget_fahras;
    QWidget *dockWidgetContents;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayoutFahras;
    QStackedWidget *stackedWidget;
    QWidget *pageIntro;
    QVBoxLayout *verticalLayout_14;
    QDockWidget *dockWidget_books;
    QWidget *dockWidgetContents_2;
    QVBoxLayout *verticalLayout_9;
    QComboBox *comboBox_rowat;
    QStackedWidget *stackedWidget_books;
    QWidget *page;
    QVBoxLayout *verticalLayout_8;
    QHBoxLayout *horizontalLayoutBook;
    QSplitter *splitter;
    QTreeWidget *treeWidget_books;
    QTextEdit *textEditInfoBook;
    QWidget *page_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLineEdit *lineEdit_FindRowat;
    QPushButton *btnRowaInfo;
    QPushButton *btnClearTree;
    QSplitter *splitter_2;
    QTreeWidget *treeWidget_rowat;
    QTreeWidget *treeWidget_rowatTabia;
    QDockWidget *dockWidget_curaan;
    QWidget *dockWidgetContents_3;
    QVBoxLayout *verticalLayout_2;
    QFrame *frame_2;
    QGridLayout *gridLayout_2;
    QLabel *label_2;
    QComboBox *comboBox_tafasir;
    QLabel *label;
    QComboBox *comboBox;
    QPushButton *pushButton_gotafsir;
    QLineEdit *lineEdit_find_cur;
    QPushButton *pushButton_gofind;
    QLabel *label_3;
    QTreeWidget *treeWidget_curaan;
    QDockWidget *dockWidget_find;
    QWidget *dockWidgetContents_8;
    QVBoxLayout *verticalLayout_5;
    QHBoxLayout *horizontalLayoutFind;
    QTreeWidget *treeWidgetFind;
    QDockWidget *dockWidget_favorite;
    QWidget *dockWidgetContents_4;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayoutFavo;
    QTreeWidget *treeWidget_fav;
    QToolBar *toolBarAnim;
    QToolBar *toolBarBooks;
    QToolBar *toolBarFavo;
    QToolBar *toolBarFind;
    QMenuBar *menuBar;
    QMenu *menuEdit;
    QMenu *menuHelp;
    QMenu *menuView;
    QMenu *menuDockTooBar;
    QMenu *menu_file;
    QMenu *menuRecent;
    QMenu *menuTools;

    void setupUi(QMainWindow *MainWindowClass)
    {
        if (MainWindowClass->objectName().isEmpty())
            MainWindowClass->setObjectName(QString::fromUtf8("MainWindowClass"));
        MainWindowClass->resize(800, 605);
        MainWindowClass->setMinimumSize(QSize(0, 0));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/image/groupbook.png"), QSize(), QIcon::Normal, QIcon::Off);
        MainWindowClass->setWindowIcon(icon);
        MainWindowClass->setStyleSheet(QString::fromUtf8("/*\n"
"QToolBar {\n"
"                        background-color: qlineargradient(spread:pad, x1:1, y1:0, x2:1, y2:1, stop:0 rgba(255, 255, 255, 100), stop:0.431694 rgba(231, 231, 231, 100), stop:0.469945 rgba(183, 183, 183, 100), stop:1 rgba(255, 255, 255, 100));\n"
"                          spacing: 3px;\n"
"border-width: 0px;\n"
"                         }\n"
"*/\n"
""));
        MainWindowClass->setDocumentMode(true);
        MainWindowClass->setDockNestingEnabled(true);
        MainWindowClass->setDockOptions(QMainWindow::AllowNestedDocks|QMainWindow::AllowTabbedDocks|QMainWindow::AnimatedDocks|QMainWindow::ForceTabbedDocks|QMainWindow::VerticalTabs);
        action_first = new QAction(MainWindowClass);
        action_first->setObjectName(QString::fromUtf8("action_first"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/images/image/go-first.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_first->setIcon(icon1);
        action_next = new QAction(MainWindowClass);
        action_next->setObjectName(QString::fromUtf8("action_next"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/images/image/go-next.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_next->setIcon(icon2);
        action_prev = new QAction(MainWindowClass);
        action_prev->setObjectName(QString::fromUtf8("action_prev"));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/images/image/go-back.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_prev->setIcon(icon3);
        action_last = new QAction(MainWindowClass);
        action_last->setObjectName(QString::fromUtf8("action_last"));
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/images/image/go-last.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_last->setIcon(icon4);
        action_about = new QAction(MainWindowClass);
        action_about->setObjectName(QString::fromUtf8("action_about"));
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/images/image/help-about.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_about->setIcon(icon5);
        action_addBoook = new QAction(MainWindowClass);
        action_addBoook->setObjectName(QString::fromUtf8("action_addBoook"));
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/images/image/address-book-new.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_addBoook->setIcon(icon6);
        action_fulscreen = new QAction(MainWindowClass);
        action_fulscreen->setObjectName(QString::fromUtf8("action_fulscreen"));
        action_fulscreen->setCheckable(false);
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/images/image/view-fullscreen.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_fulscreen->setIcon(icon7);
        actionFind_all = new QAction(MainWindowClass);
        actionFind_all->setObjectName(QString::fromUtf8("actionFind_all"));
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/images/image/findbook.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionFind_all->setIcon(icon8);
        action_import = new QAction(MainWindowClass);
        action_import->setObjectName(QString::fromUtf8("action_import"));
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/images/image/importTxt.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_import->setIcon(icon9);
        action_close = new QAction(MainWindowClass);
        action_close->setObjectName(QString::fromUtf8("action_close"));
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/images/image/quit.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_close->setIcon(icon10);
        action_edit = new QAction(MainWindowClass);
        action_edit->setObjectName(QString::fromUtf8("action_edit"));
        action_edit->setCheckable(true);
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/images/image/bookEdit.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_edit->setIcon(icon11);
        action_favorit = new QAction(MainWindowClass);
        action_favorit->setObjectName(QString::fromUtf8("action_favorit"));
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/images/image/bookmark-new.png"), QSize(), QIcon::Normal, QIcon::Off);
        action_favorit->setIcon(icon12);
        actionMdb = new QAction(MainWindowClass);
        actionMdb->setObjectName(QString::fromUtf8("actionMdb"));
        QIcon icon13;
        icon13.addFile(QString::fromUtf8(":/images/image/import-Shamila.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionMdb->setIcon(icon13);
        actionOption = new QAction(MainWindowClass);
        actionOption->setObjectName(QString::fromUtf8("actionOption"));
        QIcon icon14;
        icon14.addFile(QString::fromUtf8(":/images/image/config-background.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionOption->setIcon(icon14);
        actionHiperlink = new QAction(MainWindowClass);
        actionHiperlink->setObjectName(QString::fromUtf8("actionHiperlink"));
        QIcon icon15;
        icon15.addFile(QString::fromUtf8(":/images/image/insert-link.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionHiperlink->setIcon(icon15);
        actionNewTab = new QAction(MainWindowClass);
        actionNewTab->setObjectName(QString::fromUtf8("actionNewTab"));
        QIcon icon16;
        icon16.addFile(QString::fromUtf8(":/images/image/tab-new.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionNewTab->setIcon(icon16);
        actionExport = new QAction(MainWindowClass);
        actionExport->setObjectName(QString::fromUtf8("actionExport"));
        QIcon icon17;
        icon17.addFile(QString::fromUtf8(":/images/image/exportBook.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionExport->setIcon(icon17);
        actionPrintPreview = new QAction(MainWindowClass);
        actionPrintPreview->setObjectName(QString::fromUtf8("actionPrintPreview"));
        QIcon icon18;
        icon18.addFile(QString::fromUtf8(":/images/image/printerPreview.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionPrintPreview->setIcon(icon18);
        actionPrint = new QAction(MainWindowClass);
        actionPrint->setObjectName(QString::fromUtf8("actionPrint"));
        QIcon icon19;
        icon19.addFile(QString::fromUtf8(":/images/image/printer.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionPrint->setIcon(icon19);
        actionRemoveTechkil = new QAction(MainWindowClass);
        actionRemoveTechkil->setObjectName(QString::fromUtf8("actionRemoveTechkil"));
        actionRemoveTechkil->setCheckable(true);
        QIcon icon20;
        icon20.addFile(QString::fromUtf8(":/images/image/techkil.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionRemoveTechkil->setIcon(icon20);
        actionHelp = new QAction(MainWindowClass);
        actionHelp->setObjectName(QString::fromUtf8("actionHelp"));
        QIcon icon21;
        icon21.addFile(QString::fromUtf8(":/images/image/help-contents.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionHelp->setIcon(icon21);
        actionOrganizeFahrasse = new QAction(MainWindowClass);
        actionOrganizeFahrasse->setObjectName(QString::fromUtf8("actionOrganizeFahrasse"));
        QIcon icon22;
        icon22.addFile(QString::fromUtf8(":/images/image/fahrasa-exact.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionOrganizeFahrasse->setIcon(icon22);
        actionGotoPage = new QAction(MainWindowClass);
        actionGotoPage->setObjectName(QString::fromUtf8("actionGotoPage"));
        QIcon icon23;
        icon23.addFile(QString::fromUtf8(":/images/image/go-page.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionGotoPage->setIcon(icon23);
        actionGotoPage->setMenuRole(QAction::NoRole);
        actionPageIntro = new QAction(MainWindowClass);
        actionPageIntro->setObjectName(QString::fromUtf8("actionPageIntro"));
        QIcon icon24;
        icon24.addFile(QString::fromUtf8(":/images/image/gohome.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionPageIntro->setIcon(icon24);
        actionAnimGroup = new QAction(MainWindowClass);
        actionAnimGroup->setObjectName(QString::fromUtf8("actionAnimGroup"));
        QIcon icon25;
        icon25.addFile(QString::fromUtf8(":/images/image/listanim.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionAnimGroup->setIcon(icon25);
        actionAnimHistorie = new QAction(MainWindowClass);
        actionAnimHistorie->setObjectName(QString::fromUtf8("actionAnimHistorie"));
        QIcon icon26;
        icon26.addFile(QString::fromUtf8(":/images/image/recent.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionAnimHistorie->setIcon(icon26);
        actionTreeD = new QAction(MainWindowClass);
        actionTreeD->setObjectName(QString::fromUtf8("actionTreeD"));
        actionTreeD->setCheckable(true);
        actionTreeD->setChecked(true);
        QIcon icon27;
        icon27.addFile(QString::fromUtf8(":/images/image/telled.png"), QSize(), QIcon::Normal, QIcon::Off);
        icon27.addFile(QString::fromUtf8(":/images/image/threeD.png"), QSize(), QIcon::Active, QIcon::On);
        icon27.addFile(QString::fromUtf8(":/images/image/telled.png"), QSize(), QIcon::Selected, QIcon::Off);
        icon27.addFile(QString::fromUtf8(":/images/image/threeD.png"), QSize(), QIcon::Selected, QIcon::On);
        actionTreeD->setIcon(icon27);
        actionFindBkOrHt = new QAction(MainWindowClass);
        actionFindBkOrHt->setObjectName(QString::fromUtf8("actionFindBkOrHt"));
        actionFindBkOrHt->setCheckable(true);
        QIcon icon28;
        icon28.addFile(QString::fromUtf8(":/images/image/FIN_book.png"), QSize(), QIcon::Normal, QIcon::Off);
        icon28.addFile(QString::fromUtf8(":/images/image/edit-find-user.png"), QSize(), QIcon::Normal, QIcon::On);
        actionFindBkOrHt->setIcon(icon28);
        actionBookExpAll = new QAction(MainWindowClass);
        actionBookExpAll->setObjectName(QString::fromUtf8("actionBookExpAll"));
        QIcon icon29;
        icon29.addFile(QString::fromUtf8(":/images/image/btnfolder.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionBookExpAll->setIcon(icon29);
        actionBookColpAll = new QAction(MainWindowClass);
        actionBookColpAll->setObjectName(QString::fromUtf8("actionBookColpAll"));
        QIcon icon30;
        icon30.addFile(QString::fromUtf8(":/images/image/colapse.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionBookColpAll->setIcon(icon30);
        actionFavSave = new QAction(MainWindowClass);
        actionFavSave->setObjectName(QString::fromUtf8("actionFavSave"));
        QIcon icon31;
        icon31.addFile(QString::fromUtf8(":/images/image/document-save.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionFavSave->setIcon(icon31);
        actionFavDelete = new QAction(MainWindowClass);
        actionFavDelete->setObjectName(QString::fromUtf8("actionFavDelete"));
        QIcon icon32;
        icon32.addFile(QString::fromUtf8(":/images/image/edit-delete.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionFavDelete->setIcon(icon32);
        actionFavItemUp = new QAction(MainWindowClass);
        actionFavItemUp->setObjectName(QString::fromUtf8("actionFavItemUp"));
        actionFavItemUp->setIcon(icon29);
        actionFavItemDown = new QAction(MainWindowClass);
        actionFavItemDown->setObjectName(QString::fromUtf8("actionFavItemDown"));
        actionFavItemDown->setIcon(icon29);
        actionFavItemRen = new QAction(MainWindowClass);
        actionFavItemRen->setObjectName(QString::fromUtf8("actionFavItemRen"));
        QIcon icon33;
        icon33.addFile(QString::fromUtf8(":/images/image/edit-rename.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionFavItemRen->setIcon(icon33);
        actionFindItemUp = new QAction(MainWindowClass);
        actionFindItemUp->setObjectName(QString::fromUtf8("actionFindItemUp"));
        actionFindItemUp->setIcon(icon29);
        actionFindItemDown = new QAction(MainWindowClass);
        actionFindItemDown->setObjectName(QString::fromUtf8("actionFindItemDown"));
        actionFindItemDown->setIcon(icon29);
        actionFindSave = new QAction(MainWindowClass);
        actionFindSave->setObjectName(QString::fromUtf8("actionFindSave"));
        actionFindSave->setIcon(icon31);
        actionFindLoad = new QAction(MainWindowClass);
        actionFindLoad->setObjectName(QString::fromUtf8("actionFindLoad"));
        actionFindLoad->setIcon(icon29);
        actionFindDelete = new QAction(MainWindowClass);
        actionFindDelete->setObjectName(QString::fromUtf8("actionFindDelete"));
        actionFindDelete->setIcon(icon32);
        actionUpdatGroup = new QAction(MainWindowClass);
        actionUpdatGroup->setObjectName(QString::fromUtf8("actionUpdatGroup"));
        QIcon icon34;
        icon34.addFile(QString::fromUtf8(":/images/image/edit-select.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionUpdatGroup->setIcon(icon34);
        actionUpdatGroupRemove = new QAction(MainWindowClass);
        actionUpdatGroupRemove->setObjectName(QString::fromUtf8("actionUpdatGroupRemove"));
        QIcon icon35;
        icon35.addFile(QString::fromUtf8(":/images/image/edit-clear.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionUpdatGroupRemove->setIcon(icon35);
        actionBookInfo = new QAction(MainWindowClass);
        actionBookInfo->setObjectName(QString::fromUtf8("actionBookInfo"));
        actionBookInfo->setIcon(icon5);
        actionArchive = new QAction(MainWindowClass);
        actionArchive->setObjectName(QString::fromUtf8("actionArchive"));
        QIcon icon36;
        icon36.addFile(QString::fromUtf8(":/images/image/tar-gz.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionArchive->setIcon(icon36);
        actionWhatsThis = new QAction(MainWindowClass);
        actionWhatsThis->setObjectName(QString::fromUtf8("actionWhatsThis"));
        QIcon icon37;
        icon37.addFile(QString::fromUtf8(":/images/image/whatsthis.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionWhatsThis->setIcon(icon37);
        actionZoumIn = new QAction(MainWindowClass);
        actionZoumIn->setObjectName(QString::fromUtf8("actionZoumIn"));
        QIcon icon38;
        icon38.addFile(QString::fromUtf8(":/images/image/zoom-in.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionZoumIn->setIcon(icon38);
        actionZoomOut = new QAction(MainWindowClass);
        actionZoomOut->setObjectName(QString::fromUtf8("actionZoomOut"));
        QIcon icon39;
        icon39.addFile(QString::fromUtf8(":/images/image/zoom-out.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionZoomOut->setIcon(icon39);
        action_stopFind = new QAction(MainWindowClass);
        action_stopFind->setObjectName(QString::fromUtf8("action_stopFind"));
        actionCreatNewBook = new QAction(MainWindowClass);
        actionCreatNewBook->setObjectName(QString::fromUtf8("actionCreatNewBook"));
        QIcon icon40;
        icon40.addFile(QString::fromUtf8(":/images/image/newBlanBook.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionCreatNewBook->setIcon(icon40);
        actionDownloadBooks = new QAction(MainWindowClass);
        actionDownloadBooks->setObjectName(QString::fromUtf8("actionDownloadBooks"));
        QIcon icon41;
        icon41.addFile(QString::fromUtf8(":/images/image/mail-receive.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionDownloadBooks->setIcon(icon41);
        actionShamilaCdrom = new QAction(MainWindowClass);
        actionShamilaCdrom->setObjectName(QString::fromUtf8("actionShamilaCdrom"));
        QIcon icon42;
        icon42.addFile(QString::fromUtf8(":/images/image/import-ShamilaCdrom.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionShamilaCdrom->setIcon(icon42);
        actionControle = new QAction(MainWindowClass);
        actionControle->setObjectName(QString::fromUtf8("actionControle"));
        QIcon icon43;
        icon43.addFile(QString::fromUtf8(":/images/image/preferences-other.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionControle->setIcon(icon43);
        actionDvd = new QAction(MainWindowClass);
        actionDvd->setObjectName(QString::fromUtf8("actionDvd"));
        QIcon icon44;
        icon44.addFile(QString::fromUtf8(":/images/image/import-cdrom.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionDvd->setIcon(icon44);
        actionCostumActions = new QAction(MainWindowClass);
        actionCostumActions->setObjectName(QString::fromUtf8("actionCostumActions"));
        QIcon icon45;
        icon45.addFile(QString::fromUtf8(":/images/image/configure-toolbars.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionCostumActions->setIcon(icon45);
        centralWidget = new QWidget(MainWindowClass);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        verticalLayout_13 = new QVBoxLayout(centralWidget);
        verticalLayout_13->setSpacing(3);
        verticalLayout_13->setContentsMargins(3, 3, 3, 3);
        verticalLayout_13->setObjectName(QString::fromUtf8("verticalLayout_13"));
        tabWidget = new QTabWidget(centralWidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setTabShape(QTabWidget::Rounded);
        tabWidget->setTabsClosable(false);
        tabIntro = new QWidget();
        tabIntro->setObjectName(QString::fromUtf8("tabIntro"));
        verticalLayout_11 = new QVBoxLayout(tabIntro);
        verticalLayout_11->setSpacing(3);
        verticalLayout_11->setContentsMargins(3, 3, 3, 3);
        verticalLayout_11->setObjectName(QString::fromUtf8("verticalLayout_11"));
        verticalLayout_11->setContentsMargins(3, 5, 3, 3);
        frame_5 = new QFrame(tabIntro);
        frame_5->setObjectName(QString::fromUtf8("frame_5"));
        frame_5->setMinimumSize(QSize(26, 34));
        frame_5->setStyleSheet(QString::fromUtf8(""));
        frame_5->setFrameShape(QFrame::NoFrame);
        frame_5->setFrameShadow(QFrame::Raised);
        horizontalLayout_6 = new QHBoxLayout(frame_5);
        horizontalLayout_6->setSpacing(0);
        horizontalLayout_6->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));

        verticalLayout_11->addWidget(frame_5);

        stackedWidget_intro = new QStackedWidget(tabIntro);
        stackedWidget_intro->setObjectName(QString::fromUtf8("stackedWidget_intro"));
        page_anim = new QWidget();
        page_anim->setObjectName(QString::fromUtf8("page_anim"));
        verticalLayout_10 = new QVBoxLayout(page_anim);
        verticalLayout_10->setSpacing(3);
        verticalLayout_10->setContentsMargins(3, 3, 3, 3);
        verticalLayout_10->setObjectName(QString::fromUtf8("verticalLayout_10"));
        frame_anim = new QFrame(page_anim);
        frame_anim->setObjectName(QString::fromUtf8("frame_anim"));
        frame_anim->setFrameShape(QFrame::StyledPanel);
        frame_anim->setFrameShadow(QFrame::Raised);
        horizontalLayout_7 = new QHBoxLayout(frame_anim);
        horizontalLayout_7->setSpacing(2);
        horizontalLayout_7->setContentsMargins(2, 2, 2, 2);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));

        verticalLayout_10->addWidget(frame_anim);

        stackedWidget_intro->addWidget(page_anim);
        page_text = new QWidget();
        page_text->setObjectName(QString::fromUtf8("page_text"));
        verticalLayout_7 = new QVBoxLayout(page_text);
        verticalLayout_7->setSpacing(3);
        verticalLayout_7->setContentsMargins(3, 3, 3, 3);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        splitter_3 = new QSplitter(page_text);
        splitter_3->setObjectName(QString::fromUtf8("splitter_3"));
        splitter_3->setOrientation(Qt::Vertical);
        textBrowser_0 = new QTextBrowser(splitter_3);
        textBrowser_0->setObjectName(QString::fromUtf8("textBrowser_0"));
        QFont font;
        font.setPointSize(12);
        textBrowser_0->setFont(font);
        textBrowser_0->setReadOnly(true);
        textBrowser_0->setTextInteractionFlags(Qt::TextBrowserInteraction);
        textBrowser_0->setOpenExternalLinks(false);
        textBrowser_0->setOpenLinks(false);
        splitter_3->addWidget(textBrowser_0);
        treeWidget_rowatFind = new QTreeWidget(splitter_3);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem();
        __qtreewidgetitem->setText(0, QString::fromUtf8("1"));
        treeWidget_rowatFind->setHeaderItem(__qtreewidgetitem);
        treeWidget_rowatFind->setObjectName(QString::fromUtf8("treeWidget_rowatFind"));
        treeWidget_rowatFind->setMaximumSize(QSize(16777215, 160));
        splitter_3->addWidget(treeWidget_rowatFind);
        treeWidget_rowatFind->header()->setVisible(false);

        verticalLayout_7->addWidget(splitter_3);

        stackedWidget_intro->addWidget(page_text);

        verticalLayout_11->addWidget(stackedWidget_intro);

        tabWidget->addTab(tabIntro, icon, QString());

        verticalLayout_13->addWidget(tabWidget);

        widgetEditBook = new QWidget(centralWidget);
        widgetEditBook->setObjectName(QString::fromUtf8("widgetEditBook"));
        verticalLayout_12 = new QVBoxLayout(widgetEditBook);
        verticalLayout_12->setSpacing(3);
        verticalLayout_12->setContentsMargins(3, 3, 3, 3);
        verticalLayout_12->setObjectName(QString::fromUtf8("verticalLayout_12"));
        horizontalLayoutBookEdit = new QHBoxLayout();
        horizontalLayoutBookEdit->setSpacing(3);
        horizontalLayoutBookEdit->setObjectName(QString::fromUtf8("horizontalLayoutBookEdit"));

        verticalLayout_12->addLayout(horizontalLayoutBookEdit);


        verticalLayout_13->addWidget(widgetEditBook);

        MainWindowClass->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(MainWindowClass);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        statusBar->setMaximumSize(QSize(16777215, 25));
        MainWindowClass->setStatusBar(statusBar);
        dockWidget_fahras = new QDockWidget(MainWindowClass);
        dockWidget_fahras->setObjectName(QString::fromUtf8("dockWidget_fahras"));
        dockWidget_fahras->setMinimumSize(QSize(193, 296));
        dockWidget_fahras->setSizeIncrement(QSize(1, 1));
        dockWidget_fahras->setBaseSize(QSize(1, 1));
        dockWidgetContents = new QWidget();
        dockWidgetContents->setObjectName(QString::fromUtf8("dockWidgetContents"));
        verticalLayout_6 = new QVBoxLayout(dockWidgetContents);
        verticalLayout_6->setSpacing(9);
        verticalLayout_6->setContentsMargins(6, 6, 6, 6);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        horizontalLayoutFahras = new QHBoxLayout();
        horizontalLayoutFahras->setSpacing(3);
        horizontalLayoutFahras->setContentsMargins(3, 3, 3, 3);
        horizontalLayoutFahras->setObjectName(QString::fromUtf8("horizontalLayoutFahras"));

        verticalLayout_6->addLayout(horizontalLayoutFahras);

        stackedWidget = new QStackedWidget(dockWidgetContents);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        pageIntro = new QWidget();
        pageIntro->setObjectName(QString::fromUtf8("pageIntro"));
        verticalLayout_14 = new QVBoxLayout(pageIntro);
        verticalLayout_14->setSpacing(3);
        verticalLayout_14->setContentsMargins(3, 3, 3, 3);
        verticalLayout_14->setObjectName(QString::fromUtf8("verticalLayout_14"));
        stackedWidget->addWidget(pageIntro);

        verticalLayout_6->addWidget(stackedWidget);

        dockWidget_fahras->setWidget(dockWidgetContents);
        MainWindowClass->addDockWidget(Qt::RightDockWidgetArea, dockWidget_fahras);
        dockWidget_books = new QDockWidget(MainWindowClass);
        dockWidget_books->setObjectName(QString::fromUtf8("dockWidget_books"));
        dockWidget_books->setMinimumSize(QSize(142, 76));
        dockWidget_books->setSizeIncrement(QSize(1, 1));
        dockWidget_books->setBaseSize(QSize(1, 1));
        dockWidget_books->setStyleSheet(QString::fromUtf8(""));
        dockWidgetContents_2 = new QWidget();
        dockWidgetContents_2->setObjectName(QString::fromUtf8("dockWidgetContents_2"));
        verticalLayout_9 = new QVBoxLayout(dockWidgetContents_2);
        verticalLayout_9->setSpacing(3);
        verticalLayout_9->setContentsMargins(3, 3, 3, 3);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        comboBox_rowat = new QComboBox(dockWidgetContents_2);
        comboBox_rowat->addItem(QString());
        comboBox_rowat->addItem(QString());
        comboBox_rowat->setObjectName(QString::fromUtf8("comboBox_rowat"));

        verticalLayout_9->addWidget(comboBox_rowat);

        stackedWidget_books = new QStackedWidget(dockWidgetContents_2);
        stackedWidget_books->setObjectName(QString::fromUtf8("stackedWidget_books"));
        QSizePolicy sizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(stackedWidget_books->sizePolicy().hasHeightForWidth());
        stackedWidget_books->setSizePolicy(sizePolicy);
        page = new QWidget();
        page->setObjectName(QString::fromUtf8("page"));
        verticalLayout_8 = new QVBoxLayout(page);
        verticalLayout_8->setSpacing(3);
        verticalLayout_8->setContentsMargins(3, 3, 3, 3);
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        horizontalLayoutBook = new QHBoxLayout();
        horizontalLayoutBook->setSpacing(3);
        horizontalLayoutBook->setObjectName(QString::fromUtf8("horizontalLayoutBook"));

        verticalLayout_8->addLayout(horizontalLayoutBook);

        splitter = new QSplitter(page);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        sizePolicy.setHeightForWidth(splitter->sizePolicy().hasHeightForWidth());
        splitter->setSizePolicy(sizePolicy);
        splitter->setOrientation(Qt::Vertical);
        treeWidget_books = new QTreeWidget(splitter);
        treeWidget_books->setObjectName(QString::fromUtf8("treeWidget_books"));
        sizePolicy.setHeightForWidth(treeWidget_books->sizePolicy().hasHeightForWidth());
        treeWidget_books->setSizePolicy(sizePolicy);
        treeWidget_books->setContextMenuPolicy(Qt::CustomContextMenu);
        treeWidget_books->setStyleSheet(QString::fromUtf8(""));
        treeWidget_books->setAlternatingRowColors(true);
        treeWidget_books->setUniformRowHeights(true);
        treeWidget_books->setSortingEnabled(true);
        treeWidget_books->setAnimated(false);
        splitter->addWidget(treeWidget_books);
        treeWidget_books->header()->setVisible(false);
        treeWidget_books->header()->setCascadingSectionResizes(false);
        treeWidget_books->header()->setMinimumSectionSize(60);
        treeWidget_books->header()->setDefaultSectionSize(150);
        treeWidget_books->header()->setHighlightSections(true);
        treeWidget_books->header()->setProperty("showSortIndicator", QVariant(true));
        treeWidget_books->header()->setStretchLastSection(true);
        textEditInfoBook = new QTextEdit(splitter);
        textEditInfoBook->setObjectName(QString::fromUtf8("textEditInfoBook"));
        textEditInfoBook->setReadOnly(true);
        splitter->addWidget(textEditInfoBook);

        verticalLayout_8->addWidget(splitter);

        stackedWidget_books->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        verticalLayout = new QVBoxLayout(page_2);
        verticalLayout->setSpacing(3);
        verticalLayout->setContentsMargins(3, 3, 3, 3);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(3);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        lineEdit_FindRowat = new QLineEdit(page_2);
        lineEdit_FindRowat->setObjectName(QString::fromUtf8("lineEdit_FindRowat"));

        horizontalLayout->addWidget(lineEdit_FindRowat);

        btnRowaInfo = new QPushButton(page_2);
        btnRowaInfo->setObjectName(QString::fromUtf8("btnRowaInfo"));
        btnRowaInfo->setMinimumSize(QSize(25, 25));
        btnRowaInfo->setMaximumSize(QSize(25, 25));
        btnRowaInfo->setSizeIncrement(QSize(25, 25));
        btnRowaInfo->setBaseSize(QSize(25, 25));
        btnRowaInfo->setStyleSheet(QString::fromUtf8(" QPushButton:hover  {\n"
"     border: 1px solid #8f8f91;\n"
"     border-radius: 5px;\n"
" }\n"
""));
        btnRowaInfo->setIcon(icon32);
        btnRowaInfo->setIconSize(QSize(22, 22));
        btnRowaInfo->setFlat(true);

        horizontalLayout->addWidget(btnRowaInfo);

        btnClearTree = new QPushButton(page_2);
        btnClearTree->setObjectName(QString::fromUtf8("btnClearTree"));
        btnClearTree->setMinimumSize(QSize(25, 25));
        btnClearTree->setMaximumSize(QSize(25, 25));
        btnClearTree->setSizeIncrement(QSize(25, 25));
        btnClearTree->setBaseSize(QSize(25, 25));
        btnClearTree->setStyleSheet(QString::fromUtf8(" QPushButton:hover  {\n"
"     border: 1px solid #8f8f91;\n"
"     border-radius: 5px;\n"
" }\n"
""));
        btnClearTree->setIcon(icon32);
        btnClearTree->setIconSize(QSize(22, 22));
        btnClearTree->setFlat(true);

        horizontalLayout->addWidget(btnClearTree);


        verticalLayout->addLayout(horizontalLayout);

        splitter_2 = new QSplitter(page_2);
        splitter_2->setObjectName(QString::fromUtf8("splitter_2"));
        splitter_2->setOrientation(Qt::Vertical);
        treeWidget_rowat = new QTreeWidget(splitter_2);
        QTreeWidgetItem *__qtreewidgetitem1 = new QTreeWidgetItem();
        __qtreewidgetitem1->setText(0, QString::fromUtf8("\330\243\330\263\331\205\330\247\330\241 \330\247\331\204\330\261\331\210\330\247\330\251"));
        treeWidget_rowat->setHeaderItem(__qtreewidgetitem1);
        treeWidget_rowat->setObjectName(QString::fromUtf8("treeWidget_rowat"));
        splitter_2->addWidget(treeWidget_rowat);
        treeWidget_rowatTabia = new QTreeWidget(splitter_2);
        treeWidget_rowatTabia->setObjectName(QString::fromUtf8("treeWidget_rowatTabia"));
        splitter_2->addWidget(treeWidget_rowatTabia);

        verticalLayout->addWidget(splitter_2);

        stackedWidget_books->addWidget(page_2);

        verticalLayout_9->addWidget(stackedWidget_books);

        dockWidget_books->setWidget(dockWidgetContents_2);
        MainWindowClass->addDockWidget(Qt::RightDockWidgetArea, dockWidget_books);
        dockWidget_curaan = new QDockWidget(MainWindowClass);
        dockWidget_curaan->setObjectName(QString::fromUtf8("dockWidget_curaan"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(dockWidget_curaan->sizePolicy().hasHeightForWidth());
        dockWidget_curaan->setSizePolicy(sizePolicy1);
        dockWidget_curaan->setMinimumSize(QSize(229, 224));
        dockWidget_curaan->setStyleSheet(QString::fromUtf8(""));
        dockWidgetContents_3 = new QWidget();
        dockWidgetContents_3->setObjectName(QString::fromUtf8("dockWidgetContents_3"));
        verticalLayout_2 = new QVBoxLayout(dockWidgetContents_3);
        verticalLayout_2->setSpacing(3);
        verticalLayout_2->setContentsMargins(3, 3, 3, 3);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        frame_2 = new QFrame(dockWidgetContents_3);
        frame_2->setObjectName(QString::fromUtf8("frame_2"));
        frame_2->setMinimumSize(QSize(0, 0));
        frame_2->setFrameShape(QFrame::Panel);
        frame_2->setFrameShadow(QFrame::Raised);
        gridLayout_2 = new QGridLayout(frame_2);
        gridLayout_2->setSpacing(2);
        gridLayout_2->setContentsMargins(2, 2, 2, 2);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_2 = new QLabel(frame_2);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(0, 0));
        label_2->setMaximumSize(QSize(55, 16777215));

        gridLayout_2->addWidget(label_2, 0, 0, 1, 1);

        comboBox_tafasir = new QComboBox(frame_2);
        comboBox_tafasir->setObjectName(QString::fromUtf8("comboBox_tafasir"));
        comboBox_tafasir->setSizeAdjustPolicy(QComboBox::AdjustToMinimumContentsLength);

        gridLayout_2->addWidget(comboBox_tafasir, 0, 1, 1, 1);

        label = new QLabel(frame_2);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(0, 0));
        label->setMaximumSize(QSize(55, 16777215));

        gridLayout_2->addWidget(label, 1, 0, 1, 1);

        comboBox = new QComboBox(frame_2);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName(QString::fromUtf8("comboBox"));

        gridLayout_2->addWidget(comboBox, 1, 1, 1, 1);

        pushButton_gotafsir = new QPushButton(frame_2);
        pushButton_gotafsir->setObjectName(QString::fromUtf8("pushButton_gotafsir"));
        pushButton_gotafsir->setMinimumSize(QSize(0, 0));
        pushButton_gotafsir->setMaximumSize(QSize(25, 25));
        pushButton_gotafsir->setStyleSheet(QString::fromUtf8(" QPushButton:hover  {\n"
"     border: 1px solid #8f8f91;\n"
"     border-radius: 5px;\n"
" }\n"
"\n"
""));
        QIcon icon46;
        icon46.addFile(QString::fromUtf8(":/images/image/arrow-left.png"), QSize(), QIcon::Normal, QIcon::Off);
        pushButton_gotafsir->setIcon(icon46);
        pushButton_gotafsir->setFlat(true);

        gridLayout_2->addWidget(pushButton_gotafsir, 0, 2, 1, 1);

        lineEdit_find_cur = new QLineEdit(frame_2);
        lineEdit_find_cur->setObjectName(QString::fromUtf8("lineEdit_find_cur"));

        gridLayout_2->addWidget(lineEdit_find_cur, 2, 1, 1, 1);

        pushButton_gofind = new QPushButton(frame_2);
        pushButton_gofind->setObjectName(QString::fromUtf8("pushButton_gofind"));
        pushButton_gofind->setMinimumSize(QSize(0, 0));
        pushButton_gofind->setMaximumSize(QSize(25, 25));
        pushButton_gofind->setStyleSheet(QString::fromUtf8(" QPushButton:hover  {\n"
"     border: 1px solid #8f8f91;\n"
"     border-radius: 5px;\n"
" }\n"
"\n"
""));
        pushButton_gofind->setIcon(icon46);
        pushButton_gofind->setFlat(true);

        gridLayout_2->addWidget(pushButton_gofind, 2, 2, 1, 1);

        label_3 = new QLabel(frame_2);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(0, 0));
        label_3->setMaximumSize(QSize(55, 16777215));

        gridLayout_2->addWidget(label_3, 2, 0, 1, 1);


        verticalLayout_2->addWidget(frame_2);

        treeWidget_curaan = new QTreeWidget(dockWidgetContents_3);
        treeWidget_curaan->setObjectName(QString::fromUtf8("treeWidget_curaan"));
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(treeWidget_curaan->sizePolicy().hasHeightForWidth());
        treeWidget_curaan->setSizePolicy(sizePolicy2);
        treeWidget_curaan->setMinimumSize(QSize(0, 0));
        treeWidget_curaan->setEditTriggers(QAbstractItemView::SelectedClicked);
        treeWidget_curaan->setAlternatingRowColors(true);
        treeWidget_curaan->setAnimated(true);

        verticalLayout_2->addWidget(treeWidget_curaan);

        dockWidget_curaan->setWidget(dockWidgetContents_3);
        MainWindowClass->addDockWidget(Qt::LeftDockWidgetArea, dockWidget_curaan);
        dockWidget_find = new QDockWidget(MainWindowClass);
        dockWidget_find->setObjectName(QString::fromUtf8("dockWidget_find"));
        dockWidget_find->setMinimumSize(QSize(98, 122));
        dockWidget_find->setStyleSheet(QString::fromUtf8(""));
        dockWidget_find->setFeatures(QDockWidget::DockWidgetClosable);
        dockWidget_find->setAllowedAreas(Qt::BottomDockWidgetArea);
        dockWidgetContents_8 = new QWidget();
        dockWidgetContents_8->setObjectName(QString::fromUtf8("dockWidgetContents_8"));
        verticalLayout_5 = new QVBoxLayout(dockWidgetContents_8);
        verticalLayout_5->setSpacing(2);
        verticalLayout_5->setContentsMargins(2, 2, 2, 2);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        horizontalLayoutFind = new QHBoxLayout();
        horizontalLayoutFind->setSpacing(3);
        horizontalLayoutFind->setObjectName(QString::fromUtf8("horizontalLayoutFind"));

        verticalLayout_5->addLayout(horizontalLayoutFind);

        treeWidgetFind = new QTreeWidget(dockWidgetContents_8);
        treeWidgetFind->setObjectName(QString::fromUtf8("treeWidgetFind"));

        verticalLayout_5->addWidget(treeWidgetFind);

        dockWidget_find->setWidget(dockWidgetContents_8);
        MainWindowClass->addDockWidget(Qt::BottomDockWidgetArea, dockWidget_find);
        dockWidget_favorite = new QDockWidget(MainWindowClass);
        dockWidget_favorite->setObjectName(QString::fromUtf8("dockWidget_favorite"));
        dockWidget_favorite->setMinimumSize(QSize(79, 140));
        dockWidget_favorite->setBaseSize(QSize(1, 0));
        dockWidgetContents_4 = new QWidget();
        dockWidgetContents_4->setObjectName(QString::fromUtf8("dockWidgetContents_4"));
        verticalLayout_4 = new QVBoxLayout(dockWidgetContents_4);
        verticalLayout_4->setSpacing(3);
        verticalLayout_4->setContentsMargins(3, 3, 3, 3);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        horizontalLayoutFavo = new QHBoxLayout();
        horizontalLayoutFavo->setSpacing(3);
        horizontalLayoutFavo->setObjectName(QString::fromUtf8("horizontalLayoutFavo"));

        verticalLayout_4->addLayout(horizontalLayoutFavo);

        treeWidget_fav = new QTreeWidget(dockWidgetContents_4);
        treeWidget_fav->setObjectName(QString::fromUtf8("treeWidget_fav"));
        QSizePolicy sizePolicy3(QSizePolicy::Ignored, QSizePolicy::Expanding);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(treeWidget_fav->sizePolicy().hasHeightForWidth());
        treeWidget_fav->setSizePolicy(sizePolicy3);
        treeWidget_fav->setMaximumSize(QSize(16777215, 16777215));
        treeWidget_fav->setContextMenuPolicy(Qt::CustomContextMenu);
        treeWidget_fav->setDragEnabled(true);
        treeWidget_fav->setDragDropOverwriteMode(true);
        treeWidget_fav->setDragDropMode(QAbstractItemView::InternalMove);
        treeWidget_fav->setAlternatingRowColors(true);
        treeWidget_fav->setSelectionBehavior(QAbstractItemView::SelectRows);
        treeWidget_fav->header()->setVisible(false);

        verticalLayout_4->addWidget(treeWidget_fav);

        dockWidget_favorite->setWidget(dockWidgetContents_4);
        MainWindowClass->addDockWidget(Qt::LeftDockWidgetArea, dockWidget_favorite);
        toolBarAnim = new QToolBar(MainWindowClass);
        toolBarAnim->setObjectName(QString::fromUtf8("toolBarAnim"));
        toolBarAnim->setMaximumSize(QSize(16777213, 16777215));
        toolBarAnim->setContextMenuPolicy(Qt::NoContextMenu);
        toolBarAnim->setStyleSheet(QString::fromUtf8("\n"
"QToolButton:checked {\n"
"	\n"
" border: 0px solid #8f8f91;\n"
"     border-radius: 0px;\n"
"     background-color: ;\n"
"\n"
" }\n"
"\n"
""));
        toolBarAnim->setMovable(true);
        toolBarAnim->setIconSize(QSize(24, 24));
        toolBarAnim->setFloatable(true);
        MainWindowClass->addToolBar(Qt::TopToolBarArea, toolBarAnim);
        toolBarBooks = new QToolBar(MainWindowClass);
        toolBarBooks->setObjectName(QString::fromUtf8("toolBarBooks"));
        toolBarBooks->setStyleSheet(QString::fromUtf8("QToolButton:checked {\n"
"	\n"
" border: 0px solid #8f8f91;\n"
"     border-radius: 0px;\n"
"     background-color: ;\n"
"}"));
        toolBarBooks->setIconSize(QSize(18, 18));
        MainWindowClass->addToolBar(Qt::TopToolBarArea, toolBarBooks);
        MainWindowClass->insertToolBarBreak(toolBarBooks);
        toolBarFavo = new QToolBar(MainWindowClass);
        toolBarFavo->setObjectName(QString::fromUtf8("toolBarFavo"));
        toolBarFavo->setIconSize(QSize(16, 16));
        MainWindowClass->addToolBar(Qt::TopToolBarArea, toolBarFavo);
        toolBarFind = new QToolBar(MainWindowClass);
        toolBarFind->setObjectName(QString::fromUtf8("toolBarFind"));
        toolBarFind->setIconSize(QSize(16, 16));
        MainWindowClass->addToolBar(Qt::TopToolBarArea, toolBarFind);
        menuBar = new QMenuBar(MainWindowClass);
        menuBar->setObjectName(QString::fromUtf8("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 800, 21));
        menuBar->setMaximumSize(QSize(16777215, 16777215));
        menuEdit = new QMenu(menuBar);
        menuEdit->setObjectName(QString::fromUtf8("menuEdit"));
        menuHelp = new QMenu(menuBar);
        menuHelp->setObjectName(QString::fromUtf8("menuHelp"));
        menuView = new QMenu(menuBar);
        menuView->setObjectName(QString::fromUtf8("menuView"));
        menuDockTooBar = new QMenu(menuView);
        menuDockTooBar->setObjectName(QString::fromUtf8("menuDockTooBar"));
        menu_file = new QMenu(menuBar);
        menu_file->setObjectName(QString::fromUtf8("menu_file"));
        menu_file->setContextMenuPolicy(Qt::DefaultContextMenu);
        menuRecent = new QMenu(menu_file);
        menuRecent->setObjectName(QString::fromUtf8("menuRecent"));
        menuRecent->setIcon(icon26);
        menuTools = new QMenu(menuBar);
        menuTools->setObjectName(QString::fromUtf8("menuTools"));
        MainWindowClass->setMenuBar(menuBar);
#if QT_CONFIG(shortcut)
        label_2->setBuddy(comboBox_tafasir);
        label->setBuddy(comboBox);
        label_3->setBuddy(lineEdit_find_cur);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(textBrowser_0, tabWidget);
        QWidget::setTabOrder(tabWidget, treeWidget_books);
        QWidget::setTabOrder(treeWidget_books, treeWidget_curaan);
        QWidget::setTabOrder(treeWidget_curaan, treeWidgetFind);
        QWidget::setTabOrder(treeWidgetFind, comboBox_tafasir);
        QWidget::setTabOrder(comboBox_tafasir, comboBox);
        QWidget::setTabOrder(comboBox, pushButton_gotafsir);
        QWidget::setTabOrder(pushButton_gotafsir, lineEdit_find_cur);
        QWidget::setTabOrder(lineEdit_find_cur, pushButton_gofind);
        QWidget::setTabOrder(pushButton_gofind, treeWidget_fav);

        toolBarAnim->addAction(actionPageIntro);
        toolBarAnim->addAction(actionAnimGroup);
        toolBarAnim->addAction(actionAnimHistorie);
        toolBarAnim->addSeparator();
        toolBarAnim->addAction(actionTreeD);
        toolBarBooks->addAction(actionFindBkOrHt);
        toolBarBooks->addAction(actionControle);
        toolBarBooks->addSeparator();
        toolBarBooks->addAction(actionBookExpAll);
        toolBarBooks->addAction(actionBookColpAll);
        toolBarFavo->addAction(actionFavSave);
        toolBarFavo->addSeparator();
        toolBarFavo->addAction(actionFavDelete);
        toolBarFavo->addSeparator();
        toolBarFavo->addAction(actionFavItemUp);
        toolBarFavo->addAction(actionFavItemDown);
        toolBarFavo->addAction(actionFavItemRen);
        toolBarFind->addAction(actionFindItemUp);
        toolBarFind->addAction(actionFindItemDown);
        toolBarFind->addSeparator();
        toolBarFind->addAction(actionFindDelete);
        toolBarFind->addSeparator();
        toolBarFind->addAction(actionFindSave);
        toolBarFind->addAction(actionFindLoad);
        toolBarFind->addSeparator();
        toolBarFind->addAction(action_stopFind);
        menuBar->addAction(menu_file->menuAction());
        menuBar->addAction(menuEdit->menuAction());
        menuBar->addAction(menuView->menuAction());
        menuBar->addAction(menuTools->menuAction());
        menuBar->addAction(menuHelp->menuAction());
        menuEdit->addAction(action_edit);
        menuEdit->addAction(action_favorit);
        menuEdit->addAction(actionHiperlink);
        menuEdit->addAction(actionRemoveTechkil);
        menuEdit->addSeparator();
        menuEdit->addAction(action_first);
        menuEdit->addAction(action_prev);
        menuEdit->addAction(actionGotoPage);
        menuEdit->addAction(action_next);
        menuEdit->addAction(action_last);
        menuEdit->addSeparator();
        menuEdit->addAction(actionBookInfo);
        menuEdit->addAction(actionFind_all);
        menuHelp->addAction(action_about);
        menuHelp->addAction(actionHelp);
        menuHelp->addAction(actionWhatsThis);
        menuView->addAction(action_fulscreen);
        menuView->addAction(actionOption);
        menuView->addAction(actionControle);
        menuView->addAction(menuDockTooBar->menuAction());
        menuView->addSeparator();
        menuView->addAction(actionZoumIn);
        menuView->addAction(actionZoomOut);
        menu_file->addAction(action_import);
        menu_file->addAction(actionMdb);
        menu_file->addAction(action_addBoook);
        menu_file->addAction(actionCreatNewBook);
        menu_file->addAction(actionExport);
        menu_file->addAction(actionArchive);
        menu_file->addSeparator();
        menu_file->addAction(actionNewTab);
        menu_file->addSeparator();
        menu_file->addAction(actionPrintPreview);
        menu_file->addAction(actionPrint);
        menu_file->addSeparator();
        menu_file->addAction(menuRecent->menuAction());
        menu_file->addSeparator();
        menu_file->addAction(action_close);
        menuRecent->addSeparator();
        menuTools->addAction(actionDownloadBooks);
        menuTools->addAction(actionShamilaCdrom);
        menuTools->addSeparator();
        menuTools->addAction(actionOrganizeFahrasse);
        menuTools->addSeparator();
        menuTools->addAction(actionUpdatGroup);
        menuTools->addAction(actionUpdatGroupRemove);
        menuTools->addAction(actionDvd);
        menuTools->addSeparator();
        menuTools->addAction(actionCostumActions);

        retranslateUi(MainWindowClass);
        QObject::connect(btnClearTree, SIGNAL(clicked()), treeWidget_rowatTabia, SLOT(clear()));

        tabWidget->setCurrentIndex(0);
        stackedWidget_intro->setCurrentIndex(1);
        stackedWidget->setCurrentIndex(0);
        stackedWidget_books->setCurrentIndex(0);
        btnRowaInfo->setDefault(false);
        btnClearTree->setDefault(false);


        QMetaObject::connectSlotsByName(MainWindowClass);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindowClass)
    {
        MainWindowClass->setWindowTitle(QCoreApplication::translate("MainWindowClass", "\331\205\331\203\330\252\330\250\330\251 \330\247\331\204\331\202\330\261\330\267\330\247\330\263", nullptr));
        action_first->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\243\331\210\331\204\331\211", nullptr));
#if QT_CONFIG(whatsthis)
        action_first->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\247\331\206\330\252\331\202\330\247\331\204 \330\247\331\204\331\211 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\247\331\210\331\204\331\211", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        action_first->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+Up", nullptr));
#endif // QT_CONFIG(shortcut)
        action_next->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\252\330\247\331\204\331\212\330\251", nullptr));
#if QT_CONFIG(statustip)
        action_next->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\247\331\206\330\252\331\202\330\247\331\204 \330\247\331\204\331\211 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\252\330\247\331\204\331\212\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        action_next->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\247\331\206\330\252\331\202\330\247\331\204 \330\247\331\204\331\211 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\252\330\247\331\204\331\212\330\251\n"
"", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        action_next->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+Left", nullptr));
#endif // QT_CONFIG(shortcut)
        action_prev->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\263\330\247\330\250\331\202\330\251", nullptr));
#if QT_CONFIG(statustip)
        action_prev->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\247\331\206\330\252\331\202\330\247\331\204 \330\247\331\204\331\211 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\263\330\247\330\250\331\202\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        action_prev->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\247\331\206\330\252\331\202\330\247\331\204 \330\247\331\204\331\211 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\263\330\247\330\250\331\202\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        action_prev->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+Right", nullptr));
#endif // QT_CONFIG(shortcut)
        action_last->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\243\330\256\331\212\330\261\330\251", nullptr));
#if QT_CONFIG(statustip)
        action_last->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\247\331\206\330\252\331\202\330\247\331\204 \330\247\331\204\331\211 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\247\330\256\331\212\330\261\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        action_last->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\247\331\206\330\252\331\202\330\247\331\204 \330\247\331\204\331\211 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\247\330\256\331\212\330\261\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        action_last->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+Down", nullptr));
#endif // QT_CONFIG(shortcut)
        action_about->setText(QCoreApplication::translate("MainWindowClass", "\330\255\331\210\331\204 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254", nullptr));
#if QT_CONFIG(statustip)
        action_about->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\255\331\210\331\204 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254", nullptr));
#endif // QT_CONFIG(statustip)
        action_addBoook->setText(QCoreApplication::translate("MainWindowClass", "\330\247\330\266\330\247\331\201\330\251 \331\203\330\252\330\250", nullptr));
#if QT_CONFIG(statustip)
        action_addBoook->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\247\330\266\330\247\331\201\330\251 \331\203\330\252\330\250 \330\254\330\257\331\212\330\257\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        action_addBoook->setWhatsThis(QCoreApplication::translate("MainWindowClass", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'MS Shell Dlg 2'; font-size:8.25pt; font-weight:400; font-style:normal;\">\n"
"<table border=\"0\" style=\"-qt-table-type: root; margin-top:4px; margin-bottom:4px; margin-left:4px; margin-right:4px;\">\n"
"<tr>\n"
"<td style=\"border: none;\">\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Microsoft Sans Serif'; font-size:9pt;\">\331\212\331\201\330\252\330\255 \331\204\331\203 \331\206\330\247\331\201\330\260\330\251 \331\204\330\247\330\266\330\247\331\201\330\251 \331\203\330\252\330\250 \330\247\331\204\331\211 \330\247\331\204\331\205\331\203\330\252\330\250\330\251</span></p>\n"
"<p align=\"right\" style=\" margin-top:0px; m"
                        "argin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Microsoft Sans Serif'; font-size:9pt;\">\331\212\331\205\331\203\331\206\331\203 \330\247\330\266\330\247\331\201\330\251 \331\205\331\204\331\201\330\247\330\252 \330\247\331\204\331\205\331\203\330\252\330\250\330\251 \330\247\331\204\331\205\330\266\330\272\331\210\330\267\330\251 \330\250\330\265\331\212\330\272\330\251</span></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Microsoft Sans Serif'; font-size:9pt;\">tar.gz \330\247\331\210 krts</span></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Microsoft Sans Serif'; font-size:9pt;\">\330\247\331\210 \331\205\330\254\331\204\330\257\330\247\330\252 \330\247\331\204\331\205\331\203\330\252\330"
                        "\250\330\251 \330\247\331\204\330\252\331\212 \330\252\330\255\330\252\331\210\331\212 \331\205\331\204\331\201\330\247\330\252 \330\247\331\204\331\205\331\203\330\252\330\250\330\251 </span></p></td></tr></table></body></html>", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        action_addBoook->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+Alt+A", nullptr));
#endif // QT_CONFIG(shortcut)
        action_fulscreen->setText(QCoreApplication::translate("MainWindowClass", "\331\205\331\204\330\243 \330\247\331\204\330\264\330\247\330\264\330\251", nullptr));
#if QT_CONFIG(tooltip)
        action_fulscreen->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\271\330\261\330\266 \331\205\331\204\330\243 \330\247\331\204\330\264\330\247\330\264\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        action_fulscreen->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\271\330\261\330\266 \331\205\331\204\330\243 \330\247\331\204\330\264\330\247\330\264\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        action_fulscreen->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\271\330\261\330\266 \331\205\331\204\330\247 \330\247\331\204\330\264\330\247\330\264\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        action_fulscreen->setShortcut(QCoreApplication::translate("MainWindowClass", "F11", nullptr));
#endif // QT_CONFIG(shortcut)
        actionFind_all->setText(QCoreApplication::translate("MainWindowClass", "\330\250\330\255\330\253 \331\205\330\252\331\202\330\257\331\205", nullptr));
#if QT_CONFIG(tooltip)
        actionFind_all->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\250\330\255\330\253 \331\205\330\252\330\271\330\257\330\257 \330\247\331\204\330\256\331\212\330\247\330\261\330\247\330\252", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFind_all->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \331\204\331\203 \331\206\330\247\331\201\330\260\330\251 \330\252\331\205\331\203\331\206\331\203 \331\205\331\206 \330\256\331\212\330\247\330\261\330\247\330\252 \330\247\331\204\330\250\330\255\330\253 \331\201\331\212 \330\247\331\204\331\203\330\252\330\250 \331\205\330\271 \330\256\331\212\330\247\330\261\330\247\330\252 \331\203\330\253\331\212\330\261\330\251 ", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionFind_all->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \331\204\331\203 \331\206\330\247\331\201\330\260\330\251 \330\252\331\205\331\203\331\206\331\203 \331\205\331\206 \330\256\331\212\330\247\330\261\330\247\330\252 \330\247\331\204\330\250\330\255\330\253 \331\201\331\212 \330\247\331\204\331\203\330\252\330\250 \331\205\330\271 \330\256\331\212\330\247\330\261\330\247\330\252 \331\203\330\253\331\212\330\261\330\251 ", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionFind_all->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+F", nullptr));
#endif // QT_CONFIG(shortcut)
        action_import->setText(QCoreApplication::translate("MainWindowClass", "\330\247\330\263\330\252\331\212\330\261\330\247\330\257 \331\205\331\204\331\201\330\247\330\252 \331\206\330\265\331\212\330\251", nullptr));
#if QT_CONFIG(statustip)
        action_import->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \331\206\330\247\331\201\330\260\330\251 \330\250\331\210\330\247\330\263\330\267\330\252\331\207\330\247 \331\212\331\205\331\203\331\206\331\203 \331\205\331\206 \330\247\330\263\330\252\330\261\330\247\330\257 \331\205\331\204\331\201\330\247\330\252 \331\206\330\265\331\212\330\251 \330\250\330\265\331\212\330\272\330\251\\nhtml\\n\331\205\330\271 \330\256\331\212\330\247\330\261\330\247\330\252 \331\205\330\252\331\206\331\210\330\271\330\251 \330\253\331\205 \330\252\330\255\331\210\331\212\331\204\331\207\330\247 \330\247\331\204\331\211 \331\205\331\204\331\201\330\247\330\252 \330\247\331\204\331\205\331\203\330\252\330\250\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        action_import->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \331\206\330\247\331\201\330\260\330\251 \330\250\331\210\330\247\330\263\330\267\330\252\331\207\330\247 \331\212\331\205\331\203\331\206\331\203 \331\205\331\206 \330\247\330\263\330\252\330\261\330\247\330\257 \331\205\331\204\331\201\330\247\330\252 \331\206\330\265\331\212\330\251 \330\250\330\265\331\212\330\272\330\251\n"
"html\n"
"\331\205\330\271 \330\256\331\212\330\247\330\261\330\247\330\252 \331\205\330\252\331\206\331\210\330\271\330\251 \330\253\331\205 \330\252\330\255\331\210\331\212\331\204\331\207\330\247 \330\247\331\204\331\211 \331\205\331\204\331\201\330\247\330\252 \330\247\331\204\331\205\331\203\330\252\330\250\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        action_import->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+Alt+T", nullptr));
#endif // QT_CONFIG(shortcut)
        action_close->setText(QCoreApplication::translate("MainWindowClass", "\330\256\330\261\331\210\330\254", nullptr));
#if QT_CONFIG(statustip)
        action_close->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\256\330\261\331\210\330\254 \331\205\331\206 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254", nullptr));
#endif // QT_CONFIG(statustip)
        action_edit->setText(QCoreApplication::translate("MainWindowClass", "\330\252\330\255\330\261\331\212\330\261 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#if QT_CONFIG(statustip)
        action_edit->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \330\252\330\255\330\261\331\212\330\261 \330\247\331\204\331\203\330\252\330\247\330\250 \331\210\330\247\331\204\331\201\331\207\330\261\330\263\330\251 \\n\331\205\330\271 \330\247\331\204\331\205\330\267\330\247\330\250\330\251 \330\250\330\247\331\204\330\255\331\201\330\270 \330\271\331\206\330\257 \330\272\331\204\331\202 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        action_edit->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \330\252\330\255\330\261\331\212\330\261 \330\247\331\204\331\203\330\252\330\247\330\250 \331\210\330\247\331\204\331\201\331\207\330\261\330\263\330\251 \n"
"\331\205\330\271 \330\247\331\204\331\205\330\267\330\247\330\250\330\251 \330\250\330\247\331\204\330\255\331\201\330\270 \330\271\331\206\330\257 \330\272\331\204\331\202 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        action_edit->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+E", nullptr));
#endif // QT_CONFIG(shortcut)
        action_favorit->setText(QCoreApplication::translate("MainWindowClass", "\330\247\330\266\330\247\331\201\330\251 \331\204\331\204\331\205\331\201\330\266\331\204\330\251", nullptr));
#if QT_CONFIG(statustip)
        action_favorit->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\207\330\260\330\247 \330\247\331\204\330\256\331\212\330\247\330\261 \331\212\330\266\331\212\331\201 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\255\330\247\331\204\331\212\330\251 \330\247\331\204\331\211 \330\247\331\204\331\205\331\201\330\266\331\204\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        action_favorit->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\207\330\260\330\247 \330\247\331\204\330\256\331\212\330\247\330\261 \331\212\330\266\331\212\331\201 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\255\330\247\331\204\331\212\330\251 \330\247\331\204\331\211 \330\247\331\204\331\205\331\201\330\266\331\204\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        action_favorit->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+W", nullptr));
#endif // QT_CONFIG(shortcut)
        actionMdb->setText(QCoreApplication::translate("MainWindowClass", "\330\247\330\263\330\252\331\212\330\261\330\247\330\257 \331\205\331\204\331\201\330\247\330\252 \330\247\331\204\331\205\331\203\330\252\330\250\330\251 \330\247\331\204\330\264\330\247\331\205\331\204\330\251", nullptr));
#if QT_CONFIG(statustip)
        actionMdb->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \331\204\331\203 \331\206\330\247\331\201\330\260\330\251 \330\252\331\205\331\203\331\206\331\203 \331\205\331\206 \330\247\330\263\330\252\330\261\330\247\330\257 \331\205\331\204\331\201\330\247\330\252 \330\247\331\204\330\264\330\247\331\205\331\204\330\251 \330\263\331\210\330\247\330\241 \330\250\330\265\331\212\330\272\330\251\\nbok \330\247\331\210 mdb\\n\331\205\331\204\330\247\330\255\330\270\330\251 : \331\201\331\212 \331\204\331\206\331\203\330\263 \331\212\330\254\330\250 \330\247\331\206 \330\252\330\253\330\250\330\252 \330\250\330\261\331\206\330\247\331\205\330\254\\mdbtools", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionMdb->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \331\204\331\203 \331\206\330\247\331\201\330\260\330\251 \330\252\331\205\331\203\331\206\331\203 \331\205\331\206 \330\247\330\263\330\252\330\261\330\247\330\257 \331\205\331\204\331\201\330\247\330\252 \330\247\331\204\330\264\330\247\331\205\331\204\330\251 \330\263\331\210\330\247\330\241 \330\250\330\265\331\212\330\272\330\251\n"
"bok \330\247\331\210 mdb\n"
"\331\205\331\204\330\247\330\255\330\270\330\251 : \331\201\331\212 \331\204\331\206\331\203\330\263 \331\212\330\254\330\250 \330\247\331\206 \330\252\330\253\330\250\330\252 \330\250\330\261\331\206\330\247\331\205\330\254\n"
"mdbtools", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionMdb->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+Alt+H", nullptr));
#endif // QT_CONFIG(shortcut)
        actionOption->setText(QCoreApplication::translate("MainWindowClass", "\330\256\331\212\330\247\330\261\330\247\330\252", nullptr));
#if QT_CONFIG(tooltip)
        actionOption->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\256\331\212\330\247\330\261\330\247\330\252", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionOption->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \330\256\331\212\330\247\330\261\330\247\330\252 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254 \331\204\330\252\330\272\331\212\331\212\330\261 \330\247\331\204\331\203\330\253\331\212\330\261 \331\205\331\206 \330\256\330\265\330\247\330\246\330\265 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254\\n\331\205\330\253\331\204 \330\247\331\204\330\256\330\267 \331\210\331\205\330\270\331\207\330\261 \330\247\331\204\331\206\330\265 \331\210\331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionOption->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \330\256\331\212\330\247\330\261\330\247\330\252 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254 \331\204\330\252\330\272\331\212\331\212\330\261 \330\247\331\204\331\203\330\253\331\212\330\261 \331\205\331\206 \330\256\330\265\330\247\330\246\330\265 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254\n"
"\331\205\330\253\331\204 \330\247\331\204\330\256\330\267 \331\210\331\205\330\270\331\207\330\261 \330\247\331\204\331\206\330\265 \331\210\331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionOption->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+O", nullptr));
#endif // QT_CONFIG(shortcut)
        actionHiperlink->setText(QCoreApplication::translate("MainWindowClass", "\330\245\330\261\330\252\330\250\330\247\330\267 \330\247\331\204\330\265\331\201\330\255\330\251", nullptr));
#if QT_CONFIG(tooltip)
        actionHiperlink->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\247\330\261\330\252\330\250\330\247\330\267 \330\252\330\264\330\271\330\250\331\212 \331\205\330\271 \330\265\331\201\330\255\330\251 \330\243\330\256\330\261\331\211", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionHiperlink->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\247\330\261\330\252\330\250\330\247\330\267 \330\252\330\264\330\271\330\250\331\212 \331\205\330\271 \330\265\331\201\330\255\330\251 \330\243\330\256\330\261\331\211", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionHiperlink->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\207\330\260\330\247 \330\247\331\204\330\256\331\212\330\247\330\261 \331\212\331\201\330\252\330\255 \331\205\330\271\330\247\331\204\330\254 \331\212\330\271\331\212\331\206\331\203 \330\271\331\204\331\211 \330\247\331\206\330\264\330\247\330\241 \330\247\330\261\330\252\330\250\330\247\330\267 \330\252\330\264\330\271\330\250\331\212 \331\204\331\204\331\206\330\265 \330\247\331\204\331\205\330\255\330\257\330\257 \331\205\330\271 \331\203\330\252\330\247\330\250 \330\247\330\256\330\261 \330\247\331\210 \330\265\331\201\330\255\330\251 \330\247\330\266\331\212\331\201\330\252 \330\247\331\204\331\211 \330\247\331\204\331\205\331\201\330\266\331\204\330\251\n"
"\331\205\330\253\331\204 \330\247\331\204\330\247\330\261\330\252\330\250\330\247\330\267\330\247\330\252 \330\247\331\204\331\205\331\210\330\254\331\210\330\257\330\251 \331\201\331\212 \330\265\331\201\330\255\330\247\330\252 \330\247\331\204\331\210\331\212\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionHiperlink->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+Alt+K", nullptr));
#endif // QT_CONFIG(shortcut)
        actionNewTab->setText(QCoreApplication::translate("MainWindowClass", "\331\204\330\263\330\247\331\206 \330\254\330\257\331\212\330\257", nullptr));
#if QT_CONFIG(statustip)
        actionNewTab->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\201\330\252\330\255 \331\204\330\263\330\247\331\206 \330\254\330\257\331\212\330\257 \330\250\330\255\331\212\330\253 \331\212\331\205\331\203\331\206\331\203 \330\247\330\266\330\247\331\201\330\251 \331\203\330\252\330\247\330\250 \330\247\331\204\331\212\331\207 \330\257\331\210\331\206 \330\272\331\204\331\202 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\205\331\201\330\252\331\210\330\255", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionNewTab->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\201\330\252\330\255 \331\204\330\263\330\247\331\206 \330\254\330\257\331\212\330\257 \330\250\330\255\331\212\330\253 \331\212\331\205\331\203\331\206\331\203 \330\247\330\266\330\247\331\201\330\251 \331\203\330\252\330\247\330\250 \330\247\331\204\331\212\331\207 \330\257\331\210\331\206 \330\272\331\204\331\202 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\205\331\201\330\252\331\210\330\255", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionNewTab->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+N", nullptr));
#endif // QT_CONFIG(shortcut)
        actionExport->setText(QCoreApplication::translate("MainWindowClass", "\330\252\330\265\330\257\331\212\330\261\330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\211 \331\205\331\204\331\201", nullptr));
#if QT_CONFIG(statustip)
        actionExport->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \331\204\331\203 \331\206\330\247\331\201\330\260\330\251 \330\252\331\205\331\203\331\206\331\203 \331\205\331\206 \330\252\330\265\330\257\331\212\330\261 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\330\255\330\247\331\204\331\211 \330\247\331\204\331\211 \330\271\330\257\330\251 \330\265\331\212\330\272\\npdf , odf ,html", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionExport->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\201\330\252\330\255 \331\204\331\203 \331\206\330\247\331\201\330\260\330\251 \330\252\331\205\331\203\331\206\331\203 \331\205\331\206 \330\252\330\265\330\257\331\212\330\261 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\330\255\330\247\331\204\331\211 \330\247\331\204\331\211 \330\271\330\257\330\251 \330\265\331\212\330\272\n"
"pdf , odf ,html", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionExport->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+Alt+X", nullptr));
#endif // QT_CONFIG(shortcut)
        actionPrintPreview->setText(QCoreApplication::translate("MainWindowClass", "\331\205\330\271\330\247\331\212\331\206\330\251 \331\202\330\250\331\204 \330\247\331\204\330\267\330\250\330\247\330\271\330\251", nullptr));
#if QT_CONFIG(statustip)
        actionPrintPreview->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\205\330\271\330\247\331\212\331\206\330\251 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\255\330\247\331\204\331\212\330\251 \331\202\330\250\331\204 \330\247\331\204\330\267\330\250\330\247\330\271\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionPrintPreview->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\205\330\271\330\247\331\212\331\206\330\251 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\204\330\255\330\247\331\204\331\212\330\251 \331\202\330\250\331\204 \330\247\331\204\330\267\330\250\330\247\330\271\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
        actionPrint->setText(QCoreApplication::translate("MainWindowClass", "\330\267\330\250\330\247\330\271\330\251 \330\247\331\204\330\265\331\201\330\255\330\251", nullptr));
#if QT_CONFIG(statustip)
        actionPrint->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\267\330\250\330\247\330\271\330\251 \330\247\331\204\330\265\331\201\330\255\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(shortcut)
        actionPrint->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+P", nullptr));
#endif // QT_CONFIG(shortcut)
        actionRemoveTechkil->setText(QCoreApplication::translate("MainWindowClass", "\330\247\330\256\331\201\330\247\330\241 \330\247\331\204\330\252\330\264\331\203\331\212\331\204", nullptr));
#if QT_CONFIG(statustip)
        actionRemoveTechkil->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\271\331\206\330\257 \330\252\331\201\330\271\331\212\331\204 \331\207\330\260\330\247 \330\247\331\204\330\262\330\261 \330\263\331\212\330\256\330\252\331\201\331\212 \330\247\331\204\330\252\330\264\331\203\331\212\331\204 \331\205\331\206 \330\247\331\204\331\206\330\265\331\210\330\265 \330\247\331\206 \331\203\331\206\330\252 \331\204\330\247 \330\252\330\255\330\250\330\260 \330\247\331\204\330\252\330\264\331\203\331\212\331\204", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionRemoveTechkil->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\271\331\206\330\257 \330\252\331\201\330\271\331\212\331\204 \331\207\330\260\330\247 \330\247\331\204\330\262\330\261 \330\263\331\212\330\256\330\252\331\201\331\212 \330\247\331\204\330\252\330\264\331\203\331\212\331\204 \331\205\331\206 \330\247\331\204\331\206\330\265\331\210\330\265 \330\247\331\206 \331\203\331\206\330\252 \331\204\330\247 \330\252\330\255\330\250\330\260 \330\247\331\204\330\252\330\264\331\203\331\212\331\204", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionRemoveTechkil->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+K", nullptr));
#endif // QT_CONFIG(shortcut)
        actionHelp->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\252\330\271\331\204\331\212\331\205\330\247\330\252", nullptr));
#if QT_CONFIG(statustip)
        actionHelp->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\252\330\271\331\204\331\212\331\205\330\247\330\252", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(shortcut)
        actionHelp->setShortcut(QCoreApplication::translate("MainWindowClass", "F1", nullptr));
#endif // QT_CONFIG(shortcut)
        actionOrganizeFahrasse->setText(QCoreApplication::translate("MainWindowClass", "\330\266\330\250\330\267 \330\261\331\210\330\247\330\250\330\267 \330\247\331\204\331\201\331\207\330\261\330\263\330\251 \330\247\331\204\330\255\330\247\331\204\331\212\330\251", nullptr));
#if QT_CONFIG(statustip)
        actionOrganizeFahrasse->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \330\266\330\250\330\267 \330\261\331\210\330\247\330\250\330\267 \330\247\331\204\331\201\331\207\330\261\330\263\330\251 \330\247\330\260\330\247 \331\204\330\247\330\255\330\270\330\252 \330\247\331\206 \330\247\331\204\330\261\331\210\330\247\330\250\330\267 \331\204\330\247 \330\252\331\201\330\252\330\255 \331\201\331\212 \331\206\331\201\330\263 \330\247\331\204\330\271\331\206\331\210\330\247\331\206 \330\253\331\205 \330\247\330\255\331\201\330\270 \330\247\331\204\331\201\331\207\330\261\330\263 \330\271\331\206\330\257 \331\205\330\267\330\247\331\204\330\250\330\252\331\203 \330\250\330\260\331\204\331\203", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionOrganizeFahrasse->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \330\266\330\250\330\267 \330\261\331\210\330\247\330\250\330\267 \330\247\331\204\331\201\331\207\330\261\330\263\330\251 \330\247\330\260\330\247 \331\204\330\247\330\255\330\270\330\252 \330\247\331\206 \330\247\331\204\330\261\331\210\330\247\330\250\330\267 \331\204\330\247 \330\252\331\201\330\252\330\255 \331\201\331\212 \331\206\331\201\330\263 \330\247\331\204\330\271\331\206\331\210\330\247\331\206 \330\253\331\205 \330\247\330\255\331\201\330\270 \330\247\331\204\331\201\331\207\330\261\330\263 \330\271\331\206\330\257 \331\205\330\267\330\247\331\204\330\250\330\252\331\203 \330\250\330\260\331\204\331\203", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionOrganizeFahrasse->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+U", nullptr));
#endif // QT_CONFIG(shortcut)
        actionGotoPage->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\252\331\206\331\202\331\204 \330\247\331\204\331\211 \330\265\331\201\330\255\330\251 \331\205\330\271\331\212\331\206\330\251", nullptr));
#if QT_CONFIG(tooltip)
        actionGotoPage->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\252\331\206\331\202\331\204 \330\247\331\204\331\211 \330\265\331\201\330\255\330\251 \331\205\330\271\331\212\331\206\330\251 Ctrl+G", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionGotoPage->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\204\331\204\330\247\331\206\330\252\331\202\330\247\331\204 \330\247\331\204\331\211 \330\265\331\201\330\255\330\251 \330\247\331\210 \330\254\330\262\330\241 \331\205\330\271\331\212\331\206 \330\247\331\210 \331\205\331\210\330\266\330\271 \331\201\331\212 \330\247\331\204\331\203\330\252\330\247\330\250\\n\330\247\330\260\330\247 \331\203\330\247\331\206\330\252 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\210 \330\247\331\204\330\254\330\262\330\241 \330\272\331\212\330\261 \331\205\331\210\330\254\331\210\330\257 \331\201\330\263\331\212\330\271\330\261\330\266 \331\204\331\203 \330\261\330\263\330\247\331\204\330\251 \330\252\330\271\331\204\331\205\331\203 \330\250\330\271\330\257\331\205 \331\210\330\254\331\210\330\257\331\207", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionGotoPage->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\204\331\204\330\247\331\206\330\252\331\202\330\247\331\204 \330\247\331\204\331\211 \330\265\331\201\330\255\330\251 \330\247\331\210 \330\254\330\262\330\241 \331\205\330\271\331\212\331\206 \330\247\331\210 \331\205\331\210\330\266\330\271 \331\201\331\212 \330\247\331\204\331\203\330\252\330\247\330\250\n"
"\330\247\330\260\330\247 \331\203\330\247\331\206\330\252 \330\247\331\204\330\265\331\201\330\255\330\251 \330\247\331\210 \330\247\331\204\330\254\330\262\330\241 \330\272\331\212\330\261 \331\205\331\210\330\254\331\210\330\257 \331\201\330\263\331\212\330\271\330\261\330\266 \331\204\331\203 \330\261\330\263\330\247\331\204\330\251 \330\252\330\271\331\204\331\205\331\203 \330\250\330\271\330\257\331\205 \331\210\330\254\331\210\330\257\331\207", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionGotoPage->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+G", nullptr));
#endif // QT_CONFIG(shortcut)
        actionPageIntro->setText(QCoreApplication::translate("MainWindowClass", "\330\265\331\201\330\255\330\251 \330\247\331\204\330\250\330\257\330\247\331\212\330\251", nullptr));
#if QT_CONFIG(statustip)
        actionPageIntro->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\265\331\201\330\255\330\251 \330\247\331\204\330\250\330\257\330\247\331\212\330\251", nullptr));
#endif // QT_CONFIG(statustip)
        actionAnimGroup->setText(QCoreApplication::translate("MainWindowClass", "\331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250", nullptr));
#if QT_CONFIG(tooltip)
        actionAnimGroup->setToolTip(QCoreApplication::translate("MainWindowClass", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Microsoft Sans Serif'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<table style=\"-qt-table-type: root; margin-top:4px; margin-bottom:4px; margin-left:4px; margin-right:4px;\">\n"
"<tr>\n"
"<td style=\"border: none;\">\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'MS Shell Dlg 2'; font-size:8pt; font-weight:600;\">\331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\247\330\252</span></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'MS Shell Dlg"
                        " 2'; font-size:8pt;\">\331\212\330\271\330\261\330\266 \331\202\330\247\330\246\331\205\330\251 \330\250\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\203\330\252\330\250</span></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'MS Shell Dlg 2'; font-size:8pt;\">Ctrl+L</span></p></td></tr></table></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionAnimGroup->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\330\271\330\261\330\266 \331\202\330\247\330\246\331\205\330\251 \330\250\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\203\330\252\330\250 \330\250\331\205\330\244\330\253\330\261\330\247\330\252 \330\255\330\261\331\203\331\212\330\251\\n\330\253\331\205 \330\247\330\256\330\252\330\261 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\205\330\261\330\254\331\210 \331\202\330\261\330\247\330\241\330\252\331\207 ", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionAnimGroup->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\330\271\330\261\330\266 \331\202\330\247\330\246\331\205\330\251 \330\250\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\203\330\252\330\250 \330\250\331\205\330\244\330\253\330\261\330\247\330\252 \330\255\330\261\331\203\331\212\330\251\n"
"\330\253\331\205 \330\247\330\256\330\252\330\261 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\205\330\261\330\254\331\210 \331\202\330\261\330\247\330\241\330\252\331\207 ", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionAnimGroup->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+L", nullptr));
#endif // QT_CONFIG(shortcut)
        actionAnimHistorie->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\263\330\247\330\250\331\202\330\251", nullptr));
#if QT_CONFIG(tooltip)
        actionAnimHistorie->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\263\330\247\330\250\331\202\330\251 Ctrl+R", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionAnimHistorie->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\330\271\330\261\330\266 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\331\201\330\252\331\210\330\255\330\251 \330\263\330\247\330\250\331\202\330\247 \330\250\331\205\330\244\330\253\330\261\330\247\330\252 \330\255\330\261\331\203\331\212\330\251", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionAnimHistorie->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\330\271\330\261\330\266 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\331\201\330\252\331\210\330\255\330\251 \330\263\330\247\330\250\331\202\330\247 \330\250\331\205\330\244\330\253\330\261\330\247\330\252 \330\255\330\261\331\203\331\212\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionAnimHistorie->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+R", nullptr));
#endif // QT_CONFIG(shortcut)
        actionTreeD->setText(QCoreApplication::translate("MainWindowClass", "\330\252\330\250\330\257\331\212\331\204 \330\247\331\204\330\271\330\261\330\266", nullptr));
#if QT_CONFIG(tooltip)
        actionTreeD->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\252\330\250\330\257\331\212\331\204 \330\250\331\212\331\206 \330\271\330\261\330\266 \330\247\331\204\331\205\330\265\330\272\330\261\330\247\330\252 \331\210\330\247\331\204\330\252\330\252\330\247\331\204\331\212 Ctrl+T", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionTreeD->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\252\330\272\331\212\331\212\330\261 \330\264\331\203\331\204 \330\247\331\204\331\205\330\244\330\253\330\261\330\247\330\252 \330\247\331\204\330\255\330\261\331\203\331\212\330\251 \330\250\331\212\331\206 \330\271\330\261\330\266 \330\247\331\204\330\247\331\212\331\202\331\210\331\206\330\247\330\252 \331\210\330\271\330\261\330\266 \330\247\331\204\330\252\330\252\330\247\330\250\330\271", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionTreeD->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\252\330\272\331\212\331\212\330\261 \330\264\331\203\331\204 \330\247\331\204\331\205\330\244\330\253\330\261\330\247\330\252 \330\247\331\204\330\255\330\261\331\203\331\212\330\251 \330\250\331\212\331\206 \330\271\330\261\330\266 \330\247\331\204\330\247\331\212\331\202\331\210\331\206\330\247\330\252 \331\210\330\271\330\261\330\266 \330\247\331\204\330\252\330\252\330\247\330\250\330\271", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionTreeD->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+T", nullptr));
#endif // QT_CONFIG(shortcut)
        actionFindBkOrHt->setText(QCoreApplication::translate("MainWindowClass", "\330\250\330\255\330\253 \330\271\331\206 \331\205\330\244\331\204\331\201 \330\247\331\210 \331\203\330\252\330\247\330\250", nullptr));
#if QT_CONFIG(tooltip)
        actionFindBkOrHt->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\250\330\255\330\253 \330\271\331\206 \331\205\330\244\331\204\331\201 \330\247\331\210 \331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFindBkOrHt->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\247\331\206\331\202\330\261 \330\271\331\204\331\211 \330\247\331\204\330\262\330\261 \331\204\330\252\330\272\331\212\331\212\330\261 \330\250\331\212\331\206 \330\247\331\204\330\250\330\255\330\253 \330\271\331\206 \331\203\330\252\330\247\330\250 \330\247\331\210 \331\205\330\244\331\204\331\201\\n\330\250\330\255\331\212\330\253 \330\263\331\212\330\252\331\205 \331\201\331\204\330\252\330\261\330\251 \330\247\331\204\331\203\330\252\330\250 \330\255\330\263\330\250 \330\256\331\212\330\247\330\261\331\203 \330\250\331\205\330\254\330\261\330\257 \330\247\330\257\330\256\330\247\331\204 \330\247\331\212 \330\255\330\261\331\201 \330\247\331\204\331\211 \331\206\330\265 \330\247\331\204\330\250\330\255\330\253", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionFindBkOrHt->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\331\206\331\202\330\261 \330\271\331\204\331\211 \330\247\331\204\330\262\330\261 \331\204\330\252\330\272\331\212\331\212\330\261 \330\250\331\212\331\206 \330\247\331\204\330\250\330\255\330\253 \330\271\331\206 \331\203\330\252\330\247\330\250 \330\247\331\210 \331\205\330\244\331\204\331\201\n"
"\330\250\330\255\331\212\330\253 \330\263\331\212\330\252\331\205 \331\201\331\204\330\252\330\261\330\251 \330\247\331\204\331\203\330\252\330\250 \330\255\330\263\330\250 \330\256\331\212\330\247\330\261\331\203 \330\250\331\205\330\254\330\261\330\257 \330\247\330\257\330\256\330\247\331\204 \330\247\331\212 \330\255\330\261\331\201 \330\247\331\204\331\211 \331\206\330\265 \330\247\331\204\330\250\330\255\330\253", nullptr));
#endif // QT_CONFIG(whatsthis)
        actionBookExpAll->setText(QCoreApplication::translate("MainWindowClass", "\330\252\331\210\330\263\331\212\330\271 \330\247\331\204\331\203\331\204", nullptr));
#if QT_CONFIG(tooltip)
        actionBookExpAll->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\252\331\210\330\263\331\212\330\271 \330\247\331\204\331\203\331\204", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionBookExpAll->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\252\331\210\330\263\331\212\330\271 \330\247\331\204\331\203\331\204", nullptr));
#endif // QT_CONFIG(statustip)
        actionBookColpAll->setText(QCoreApplication::translate("MainWindowClass", "\330\272\331\204\331\202 \330\247\331\204\331\203\331\204", nullptr));
#if QT_CONFIG(tooltip)
        actionBookColpAll->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\272\331\204\331\202 \330\247\331\204\331\203\331\204", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionBookColpAll->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\272\331\204\331\202 \330\247\331\204\331\203\331\204", nullptr));
#endif // QT_CONFIG(statustip)
        actionFavSave->setText(QCoreApplication::translate("MainWindowClass", "\330\255\331\201\330\270 \330\247\331\204\331\205\331\201\330\266\331\204\330\251", nullptr));
#if QT_CONFIG(tooltip)
        actionFavSave->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\255\331\201\330\270 \330\247\331\204\331\205\331\201\330\266\331\204\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
        actionFavDelete->setText(QCoreApplication::translate("MainWindowClass", "\330\255\330\260\331\201 \330\247\331\204\330\271\331\206\330\265\330\261 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#if QT_CONFIG(tooltip)
        actionFavDelete->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\255\330\260\331\201 \330\247\331\204\330\271\331\206\330\265\330\261 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFavDelete->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\255\330\260\331\201 \330\247\331\204\330\271\331\206\330\265\330\261 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(statustip)
        actionFavItemUp->setText(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\271\331\204\331\211", nullptr));
#if QT_CONFIG(tooltip)
        actionFavItemUp->setToolTip(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\271\331\204\331\211", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFavItemUp->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\271\331\204\331\211", nullptr));
#endif // QT_CONFIG(statustip)
        actionFavItemDown->setText(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\263\331\201\331\204", nullptr));
#if QT_CONFIG(tooltip)
        actionFavItemDown->setToolTip(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\263\331\201\331\204", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFavItemDown->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\263\331\201\331\204", nullptr));
#endif // QT_CONFIG(statustip)
        actionFavItemRen->setText(QCoreApplication::translate("MainWindowClass", "\330\247\330\271\330\247\330\257\330\251 \330\252\330\263\331\205\331\212\330\251 \330\247\331\204\330\271\331\206\330\265\330\261", nullptr));
#if QT_CONFIG(tooltip)
        actionFavItemRen->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\247\330\271\330\247\330\257\330\251 \330\252\330\263\331\205\331\212\330\251 \330\247\331\204\330\271\331\206\330\265\330\261", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFavItemRen->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\247\330\271\330\247\330\257\330\251 \330\252\330\263\331\205\331\212\330\251 \330\247\331\204\330\271\331\206\330\265\330\261", nullptr));
#endif // QT_CONFIG(statustip)
        actionFindItemUp->setText(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\271\331\204\331\211", nullptr));
#if QT_CONFIG(tooltip)
        actionFindItemUp->setToolTip(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\271\331\204\331\211", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFindItemUp->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\271\331\204\331\211", nullptr));
#endif // QT_CONFIG(statustip)
        actionFindItemDown->setText(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\263\331\201\331\204", nullptr));
#if QT_CONFIG(tooltip)
        actionFindItemDown->setToolTip(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\263\331\201\331\204", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFindItemDown->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\206\331\202\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \331\204\331\204\330\247\330\263\331\201\331\204", nullptr));
#endif // QT_CONFIG(statustip)
        actionFindSave->setText(QCoreApplication::translate("MainWindowClass", "\330\255\331\201\330\270 \331\206\330\252\330\247\330\246\330\254 \330\247\331\204\330\250\330\255\330\253", nullptr));
#if QT_CONFIG(tooltip)
        actionFindSave->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\255\331\201\330\270 \331\206\330\252\330\247\330\246\330\254 \330\247\331\204\330\250\330\255\330\253", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFindSave->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\255\331\201\330\270 \331\206\330\252\330\247\330\246\330\254 \330\247\331\204\330\250\330\255\330\253", nullptr));
#endif // QT_CONFIG(statustip)
        actionFindLoad->setText(QCoreApplication::translate("MainWindowClass", "\331\201\330\252\330\255 \331\206\330\252\330\247\330\246\330\254 \330\247\331\204\330\250\330\255\330\253", nullptr));
#if QT_CONFIG(tooltip)
        actionFindLoad->setToolTip(QCoreApplication::translate("MainWindowClass", "\331\201\330\252\330\255 \331\206\330\252\330\247\330\246\330\254 \330\247\331\204\330\250\330\255\330\253", nullptr));
#endif // QT_CONFIG(tooltip)
        actionFindDelete->setText(QCoreApplication::translate("MainWindowClass", "\330\255\330\260\331\201 \330\247\331\204\330\271\331\206\330\265\330\261 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#if QT_CONFIG(tooltip)
        actionFindDelete->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\255\330\260\331\201 \330\247\331\204\330\271\331\206\330\265\330\261 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFindDelete->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\255\330\260\331\201 \330\247\331\204\330\271\331\206\330\265\330\261 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(statustip)
        actionUpdatGroup->setText(QCoreApplication::translate("MainWindowClass", "\330\252\330\271\331\204\331\212\331\205 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\272\331\212\330\261 \331\205\330\252\331\210\331\201\330\261\330\251", nullptr));
#if QT_CONFIG(statustip)
        actionUpdatGroup->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \330\247\331\204\331\206\331\202\330\261 \330\271\331\204\331\211 \331\207\330\260\330\247 \330\247\331\204\330\262\330\261 \331\205\331\206 \330\247\331\204\330\252\331\205\331\212\331\212\330\262 \330\250\331\212\331\206 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\252\331\210\331\201\330\261\330\251 \330\271\331\204\331\211 \330\254\331\207\330\247\330\262\331\203 \331\210\330\247\331\204\330\272\331\212\330\261 \331\205\330\252\331\210\331\201\330\261\330\251 \331\202\330\250\331\204 \330\255\330\260\331\201\331\207\330\247 ", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionUpdatGroup->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \330\247\331\204\331\206\331\202\330\261 \330\271\331\204\331\211 \331\207\330\260\330\247 \330\247\331\204\330\262\330\261 \331\205\331\206 \330\247\331\204\330\252\331\205\331\212\331\212\330\262 \330\250\331\212\331\206 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\252\331\210\331\201\330\261\330\251 \330\271\331\204\331\211 \330\254\331\207\330\247\330\262\331\203 \331\210\330\247\331\204\330\272\331\212\330\261 \331\205\330\252\331\210\331\201\330\261\330\251 \331\202\330\250\331\204 \330\255\330\260\331\201\331\207\330\247 ", nullptr));
#endif // QT_CONFIG(whatsthis)
        actionUpdatGroupRemove->setText(QCoreApplication::translate("MainWindowClass", "\330\255\330\260\331\201 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\272\331\212\330\261 \331\205\330\252\331\210\331\201\330\261\330\251", nullptr));
#if QT_CONFIG(statustip)
        actionUpdatGroupRemove->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \331\205\331\206 \330\255\330\260\331\201 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\272\331\212\330\261 \331\205\330\252\331\210\331\201\330\261\330\251 \330\271\331\204\331\211 \330\254\331\207\330\247\330\262\331\203 \331\205\331\206 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250\\n\331\202\330\250\331\204 \330\252\331\206\331\201\331\212\330\260\331\207 \330\252\330\243\331\203\330\257 \331\205\331\206 \330\247\331\206 \331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250 \330\265\330\255\331\212\330\255 \331\201\331\212 \330\256\331\212\330\247\330\261\330\247\330\252 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionUpdatGroupRemove->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \331\205\331\206 \330\255\330\260\331\201 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\272\331\212\330\261 \331\205\330\252\331\210\331\201\330\261\330\251 \330\271\331\204\331\211 \330\254\331\207\330\247\330\262\331\203 \331\205\331\206 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250\n"
"\331\202\330\250\331\204 \330\252\331\206\331\201\331\212\330\260\331\207 \330\252\330\243\331\203\330\257 \331\205\331\206 \330\247\331\206 \331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250 \330\265\330\255\331\212\330\255 \331\201\331\212 \330\256\331\212\330\247\330\261\330\247\330\252 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254", nullptr));
#endif // QT_CONFIG(whatsthis)
        actionBookInfo->setText(QCoreApplication::translate("MainWindowClass", "\331\205\330\271\331\204\331\210\331\205\330\247\330\252 \330\271\331\206 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#if QT_CONFIG(statustip)
        actionBookInfo->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\330\271\330\261\330\266 \331\205\330\271\331\204\331\210\331\205\330\247\330\252 \330\271\331\206 \330\247\331\204\331\203\330\252\330\247\330\250 \331\210\331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionBookInfo->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\330\271\330\261\330\266 \331\205\330\271\331\204\331\210\331\205\330\247\330\252 \330\271\331\206 \330\247\331\204\331\203\330\252\330\247\330\250 \331\210\331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(shortcut)
        actionBookInfo->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+I", nullptr));
#endif // QT_CONFIG(shortcut)
        actionArchive->setText(QCoreApplication::translate("MainWindowClass", "\330\266\330\272\330\267 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\211 \331\205\331\204\331\201", nullptr));
#if QT_CONFIG(statustip)
        actionArchive->setStatusTip(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \331\207\330\260\330\247 \330\247\331\204\330\256\331\212\330\247\330\261 \331\205\331\206 \330\266\330\272\330\267 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\211 \331\205\331\204\331\201 \331\212\330\243\330\256\330\260 \330\247\331\205\330\252\330\257\330\247\330\257 \\nkrts\\n\331\207\331\210 \331\201\331\212 \330\247\331\204\330\255\331\202\331\212\331\202\330\251 \330\266\330\272\330\267 \330\250\330\265\331\212\330\272\330\251 \\ntar.gz\\n\331\204\330\252\331\205\331\212\331\212\330\262\331\207 \330\271\331\206 \330\247\331\204\331\205\331\204\331\201\330\247\330\252 \330\247\331\204\331\205\330\266\330\272\331\210\330\267\330\251 \330\247\331\204\330\247\330\256\330\261\331\211", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionArchive->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\331\205\331\203\331\206\331\203 \331\207\330\260\330\247 \330\247\331\204\330\256\331\212\330\247\330\261 \331\205\331\206 \330\266\330\272\330\267 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\211 \331\205\331\204\331\201 \331\212\330\243\330\256\330\260 \330\247\331\205\330\252\330\257\330\247\330\257 \n"
"krts\n"
"\331\207\331\210 \331\201\331\212 \330\247\331\204\330\255\331\202\331\212\331\202\330\251 \330\266\330\272\330\267 \330\250\330\265\331\212\330\272\330\251 \n"
"tar.gz\n"
"\331\204\330\252\331\205\331\212\331\212\330\262\331\207 \330\271\331\206 \330\247\331\204\331\205\331\204\331\201\330\247\330\252 \330\247\331\204\331\205\330\266\330\272\331\210\330\267\330\251 \330\247\331\204\330\247\330\256\330\261\331\211", nullptr));
#endif // QT_CONFIG(whatsthis)
        actionWhatsThis->setText(QCoreApplication::translate("MainWindowClass", "\331\205\330\247 \331\207\330\260\330\247 \330\237", nullptr));
#if QT_CONFIG(shortcut)
        actionWhatsThis->setShortcut(QCoreApplication::translate("MainWindowClass", "Shift+F1", nullptr));
#endif // QT_CONFIG(shortcut)
        actionZoumIn->setText(QCoreApplication::translate("MainWindowClass", "\330\252\331\203\330\250\331\212\330\261 \330\247\331\204\331\206\330\265", nullptr));
#if QT_CONFIG(statustip)
        actionZoumIn->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\252\331\203\330\250\331\212\330\261 \330\247\331\204\331\206\330\265", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(shortcut)
        actionZoumIn->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl++", nullptr));
#endif // QT_CONFIG(shortcut)
        actionZoomOut->setText(QCoreApplication::translate("MainWindowClass", "\330\252\330\265\330\272\331\212\330\261 \330\247\331\204\331\206\330\265", nullptr));
#if QT_CONFIG(statustip)
        actionZoomOut->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\252\330\265\330\272\331\212\330\261 \330\247\331\204\331\206\330\265", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(shortcut)
        actionZoomOut->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+-", nullptr));
#endif // QT_CONFIG(shortcut)
        action_stopFind->setText(QCoreApplication::translate("MainWindowClass", "\330\252\331\210\331\202\331\212\331\201 \330\247\331\204\330\250\330\255\330\253", nullptr));
#if QT_CONFIG(tooltip)
        action_stopFind->setToolTip(QCoreApplication::translate("MainWindowClass", " Alt+S\330\252\331\210\331\202\331\212\331\201 \330\247\331\204\330\250\330\255\330\253", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        action_stopFind->setStatusTip(QCoreApplication::translate("MainWindowClass", " Alt+S\330\252\331\210\331\202\331\212\331\201 \330\247\331\204\330\250\330\255\330\253", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(shortcut)
        action_stopFind->setShortcut(QCoreApplication::translate("MainWindowClass", "Alt+S", nullptr));
#endif // QT_CONFIG(shortcut)
        actionCreatNewBook->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\206\330\264\330\247\330\241 \331\203\330\252\330\247\330\250 \330\254\330\257\331\212\330\257", nullptr));
#if QT_CONFIG(tooltip)
        actionCreatNewBook->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\247\331\206\330\264\330\247\330\241 \331\203\330\252\330\247\330\250 \330\254\330\257\331\212\330\257 \331\201\330\247\330\261\330\272", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionCreatNewBook->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\247\331\206\330\264\330\247\330\241 \331\203\330\252\330\247\330\250 \330\254\330\257\331\212\330\257 \331\201\330\247\330\261\330\272", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        actionCreatNewBook->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\331\206\330\264\330\247\330\241 \331\203\330\252\330\247\330\250 \330\254\330\257\331\212\330\257 \331\201\330\247\330\261\330\272", nullptr));
#endif // QT_CONFIG(whatsthis)
        actionDownloadBooks->setText(QCoreApplication::translate("MainWindowClass", "\330\252\330\255\331\205\331\212\331\204 \331\203\330\252\330\250", nullptr));
#if QT_CONFIG(tooltip)
        actionDownloadBooks->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\252\330\255\331\205\331\212\331\204 \331\203\330\252\330\250 \331\205\331\206 \330\247\331\204\330\247\331\206\330\252\330\261\330\252", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionDownloadBooks->setStatusTip(QCoreApplication::translate("MainWindowClass", "\330\252\330\255\331\205\331\212\331\204 \331\203\330\252\330\250 \331\205\331\206 \330\247\331\204\330\247\331\206\330\252\330\261\330\252", nullptr));
#endif // QT_CONFIG(statustip)
        actionShamilaCdrom->setText(QCoreApplication::translate("MainWindowClass", "\330\252\330\255\331\210\331\212\331\204 \331\202\330\261\330\265 \330\247\331\204\330\264\330\247\331\205\331\204\330\251", nullptr));
        actionControle->setText(QCoreApplication::translate("MainWindowClass", "\331\204\331\210\330\255\330\251 \330\247\331\204\330\252\330\255\331\203\331\205", nullptr));
#if QT_CONFIG(tooltip)
        actionControle->setToolTip(QCoreApplication::translate("MainWindowClass", "\331\204\331\210\330\255\330\251 \330\247\331\204\330\252\330\255\331\203\331\205 \331\201\331\212 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\247\330\252 \331\210\330\247\331\204\331\203\330\252\330\250 \331\210\330\252\330\255\330\261\331\212\330\261\331\207\330\247", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(shortcut)
        actionControle->setShortcut(QCoreApplication::translate("MainWindowClass", "Ctrl+B", nullptr));
#endif // QT_CONFIG(shortcut)
        actionDvd->setText(QCoreApplication::translate("MainWindowClass", "\330\247\330\266\330\247\331\201\330\251 \331\203\330\252\330\250 \331\205\331\206 \330\247\331\204\331\202\330\261\330\265 \330\247\331\204\331\205\330\266\330\272\331\210\330\267", nullptr));
        actionCostumActions->setText(QCoreApplication::translate("MainWindowClass", "\330\247\330\266\330\250\330\267 \330\264\330\261\331\212\330\267 \330\247\331\204\330\243\330\257\331\210\330\247\330\252", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabIntro), QCoreApplication::translate("MainWindowClass", "\331\205\331\203\330\252\330\250\330\251 \330\247\331\204\331\202\330\261\330\267\330\247\330\263", nullptr));
        dockWidget_fahras->setWindowTitle(QCoreApplication::translate("MainWindowClass", "\331\201\331\207\330\261\330\263\330\251 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
        dockWidget_books->setWindowTitle(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\203\330\252\330\250", nullptr));
        comboBox_rowat->setItemText(0, QCoreApplication::translate("MainWindowClass", "\331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250", nullptr));
        comboBox_rowat->setItemText(1, QCoreApplication::translate("MainWindowClass", "\330\252\330\261\330\247\330\254\331\205 \330\261\331\210\330\247\330\251 \330\247\331\204\330\252\331\207\330\260\331\212\330\250\331\212\331\206", nullptr));

#if QT_CONFIG(whatsthis)
        comboBox_rowat->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\252\330\272\331\212\331\212\330\261\330\250\331\212\331\206 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250 \331\210\330\261\331\210\330\247\330\251 \330\247\331\204\330\252\331\207\330\260\331\212\330\250\331\212\331\206", nullptr));
#endif // QT_CONFIG(whatsthis)
        QTreeWidgetItem *___qtreewidgetitem = treeWidget_books->headerItem();
        ___qtreewidgetitem->setText(1, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\205\330\244\331\204\331\201", nullptr));
        ___qtreewidgetitem->setText(0, QCoreApplication::translate("MainWindowClass", "\330\247\330\263\331\205 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#if QT_CONFIG(whatsthis)
        treeWidget_books->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\207\330\260\331\207 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250 \331\212\331\205\331\203\331\206\331\203 \330\252\331\201\330\271\331\212\331\204\331\207\330\247 \330\250\330\247\331\204\331\206\331\202\330\261 \331\205\330\261\330\252\331\212\331\206 \330\247\331\210 \330\247\331\204\330\252\331\206\331\202\331\204 \330\250\331\210\330\247\330\263\330\267\330\251 \331\204\331\210\330\255\330\251 \331\205\331\201\330\247\330\252\331\212\330\255\n"
"\331\203\331\205\330\247 \331\212\331\205\331\203\331\206\331\203 \330\247\331\204\331\206\331\202\330\261 \330\271\331\204\331\211 \330\247\331\212 \330\271\331\206\330\265\330\261 \330\250\330\247\331\204\331\212\331\205\331\212\331\206 \331\204\330\271\330\261\330\266 \331\202\330\247\330\246\331\205\330\251 \330\250\330\247\331\204\330\247\331\210\330\247\331\205\330\261 \330\247\331\204\330\256\330\247\330\265\330\251 \330\250\330\247\331\204\330\271\331\206\330\265\330\261 \330\247\331\204\331\205\330\255\330\257\330\257"
                        "\n"
"\331\205\330\253\331\204 \330\252\330\255\330\261\331\212\330\261 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\210 \330\255\330\260\331\201\331\207 \330\247\331\210 \331\205\330\271\330\261\331\201\330\251 \331\205\330\263\330\247\330\261\331\207 \330\247\331\210 \331\201\330\252\330\255\331\207", nullptr));
#endif // QT_CONFIG(whatsthis)
        textEditInfoBook->setHtml(QCoreApplication::translate("MainWindowClass", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Ubuntu'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Microsoft Sans Serif';\">\330\255\330\257\330\257 \331\203\330\252\330\247\330\250\330\247 \331\205\331\206 \330\247\331\204\330\264\330\254\330\261\330\251 \331\204\330\271\330\261\330\266 \331\205\330\271\331\204\331\210\331\205\330\247\330\252 \330\271\331\206\331\207</span></p>\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-family:'Microsoft Sans Serif';\"><br /></p>\n"
"<p align=\"center\" style"
                        "=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><img src=\":/images/image/groupbook.png\" /></p></body></html>", nullptr));
#if QT_CONFIG(whatsthis)
        lineEdit_FindRowat->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\330\257\330\256\331\204 \331\207\331\206\330\247 \330\247\330\263\331\205 \330\247\331\204\330\261\330\247\331\210\331\212 \330\247\331\210 \331\203\331\206\331\212\330\252\331\207 \331\204\331\212\330\252\331\205 \331\201\331\204\330\252\330\261\330\251 \330\247\331\204\331\202\330\247\330\246\331\205\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(tooltip)
        btnRowaInfo->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\261\331\205\331\210\330\262 \331\203\330\252\330\250 \330\247\331\204\330\263\331\206\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        btnRowaInfo->setWhatsThis(QCoreApplication::translate("MainWindowClass", " \331\205\330\271\331\204\331\210\331\205\330\247\330\252 \330\271\331\206 \330\261\331\205\331\210\330\262 \331\203\330\252\330\250 \330\247\331\204\330\263\331\206\330\251 \330\247\331\204\331\210\330\247\330\261\330\257\330\251 \331\201\331\212 \330\247\331\204\330\252\330\261\330\247\330\254\331\205", nullptr));
#endif // QT_CONFIG(whatsthis)
        btnRowaInfo->setText(QString());
#if QT_CONFIG(tooltip)
        btnClearTree->setToolTip(QCoreApplication::translate("MainWindowClass", "\331\205\330\263\330\255 \331\202\330\247\330\246\331\205\330\251 \330\252\330\252\330\250\330\271 \330\247\331\204\330\261\331\210\330\247\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        btnClearTree->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\205\330\263\330\255 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\330\261\331\210\330\247\330\251 \330\247\331\204\330\260\331\212\331\206 \330\252\331\205 \331\201\330\252\330\255\331\207\331\205 \331\205\331\206 \331\202\330\250\331\204", nullptr));
#endif // QT_CONFIG(whatsthis)
        btnClearTree->setText(QString());
#if QT_CONFIG(whatsthis)
        treeWidget_rowat->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\202\330\247\330\246\331\205\330\251 \330\250\330\243\330\263\331\205\330\247\330\241 \330\247\331\204\330\261\331\210\330\247\330\251 \330\247\331\204\331\205\330\252\330\261\330\254\331\205 \331\204\331\207\331\205 \331\201\331\212 \330\247\331\204\330\252\331\207\330\260\331\212\330\250\331\212\331\206", nullptr));
#endif // QT_CONFIG(whatsthis)
        QTreeWidgetItem *___qtreewidgetitem1 = treeWidget_rowatTabia->headerItem();
        ___qtreewidgetitem1->setText(0, QCoreApplication::translate("MainWindowClass", "\330\252\330\252\330\250\330\271 \330\247\331\204\330\261\331\210\330\247\330\251", nullptr));
#if QT_CONFIG(tooltip)
        treeWidget_rowatTabia->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        treeWidget_rowatTabia->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\207\331\206\330\247 \331\212\331\205\331\203\331\206\331\203 \330\252\330\252\330\250\330\271 \330\247\331\204\330\261\331\210\330\247\330\251 \330\247\331\204\330\260\331\212\331\206 \330\252\331\205\330\252 \331\205\330\267\330\247\331\204\330\271\330\251 \330\252\330\261\330\247\330\254\331\205\331\207\331\205", nullptr));
#endif // QT_CONFIG(whatsthis)
        dockWidget_curaan->setWindowTitle(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\202\330\261\330\241\330\247\331\206 \330\247\331\204\331\203\330\261\331\212\331\205", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\252\331\201\330\247\330\263\331\212\330\261 :", nullptr));
#if QT_CONFIG(whatsthis)
        comboBox_tafasir->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\202\330\247\330\246\331\205\330\251 \330\250\331\203\330\252\330\250 \330\247\331\204\330\252\331\201\330\263\331\212\330\261 \330\247\331\204\331\205\331\201\331\207\330\261\330\263\330\251 \330\247\331\204\330\252\331\212 \331\212\331\205\331\203\331\206 \330\247\331\204\330\252\331\206\331\202\331\204 \331\201\331\212\331\207\330\247 \330\255\330\263\330\250 \330\247\331\204\331\201\331\207\330\261\330\263\330\251 \330\247\330\257\331\206\330\247\331\207", nullptr));
#endif // QT_CONFIG(whatsthis)
        label->setText(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\201\331\207\330\261\330\263\330\251 :", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("MainWindowClass", "\330\255\330\263\330\250 \330\247\331\204\330\243\330\254\330\262\330\247\330\241", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("MainWindowClass", "\330\255\330\263\330\250 \330\247\331\204\330\263\331\210\330\261", nullptr));

#if QT_CONFIG(whatsthis)
        comboBox->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\252\330\250\330\257\331\212\331\204 \330\250\331\212\331\206 \330\271\330\261\330\266 \331\202\330\247\330\246\331\205\330\251 \330\250\330\247\330\263\331\205\330\247\330\241 \330\247\331\204\330\263\331\210\330\261 \331\210\330\247\331\204\330\247\331\212\330\247\330\252 \330\247\331\210 \330\247\331\204\330\247\330\261\330\250\330\247\330\271 \331\210\330\247\331\204\330\247\330\255\330\262\330\247\330\250 \331\210\330\247\331\204\330\247\330\254\330\262\330\247\330\241", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(tooltip)
        pushButton_gotafsir->setToolTip(QCoreApplication::translate("MainWindowClass", "\331\201\330\252\330\255 \330\247\331\204\330\252\331\201\330\263\331\212\330\261 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(tooltip)
        pushButton_gotafsir->setText(QString());
#if QT_CONFIG(whatsthis)
        lineEdit_find_cur->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\330\257\330\256\331\204 \331\206\330\265 \330\247\331\204\330\250\330\255\330\253 \331\204\331\204\330\250\330\255\330\253 \330\271\331\206 \330\247\331\212\330\251 \330\247\331\210 \330\263\331\210\330\261\330\251 \330\253\331\205 \330\247\331\206\331\202\330\261 \330\271\331\204\331\211 \330\262\330\261 \330\247\331\204\330\252\331\206\331\201\331\212\330\260", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(tooltip)
        pushButton_gofind->setToolTip(QCoreApplication::translate("MainWindowClass", "\330\252\331\206\331\201\331\212\330\260 \330\247\331\204\330\250\330\255\330\253", nullptr));
#endif // QT_CONFIG(tooltip)
        pushButton_gofind->setText(QString());
        label_3->setText(QCoreApplication::translate("MainWindowClass", "\330\250\330\255\330\253 :", nullptr));
        QTreeWidgetItem *___qtreewidgetitem2 = treeWidget_curaan->headerItem();
        ___qtreewidgetitem2->setText(0, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\263\331\210\330\261", nullptr));
#if QT_CONFIG(whatsthis)
        treeWidget_curaan->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\201\331\207\330\261\330\263\330\251 \330\247\331\204\330\247\331\212\330\247\330\252 \331\210\330\247\331\204\330\263\331\210\330\261 \330\247\330\260 \331\204\330\247 \331\212\331\205\331\203\331\206 \330\252\331\201\330\271\331\212\331\204\331\207\330\247 \330\247\331\204\330\247 \330\247\330\260\330\247 \331\203\330\247\331\206 \331\203\330\252\330\247\330\250 \331\204\331\204\330\252\331\201\330\263\331\212\330\261 \331\205\331\201\331\207\330\261\330\263 \331\205\331\201\330\252\331\210\330\255\330\247 \331\205\330\263\330\250\331\202\330\247\n"
"\330\252\330\254\330\257 \331\202\330\247\330\246\331\205\330\251 \331\204\331\204\330\252\331\201\331\204\330\263\331\212\330\261 \330\247\331\204\331\205\331\201\331\207\330\261\330\251 \331\201\331\212 \330\247\331\204\331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\205\331\206\330\263\330\257\331\204\330\251 \330\247\330\271\331\204\330\247\331\207", nullptr));
#endif // QT_CONFIG(whatsthis)
        dockWidget_find->setWindowTitle(QCoreApplication::translate("MainWindowClass", "\331\206\330\252\330\247\330\246\330\254 \330\247\331\204\330\250\330\255\330\253", nullptr));
        QTreeWidgetItem *___qtreewidgetitem3 = treeWidgetFind->headerItem();
        ___qtreewidgetitem3->setText(5, QCoreApplication::translate("MainWindowClass", "\330\252\330\261\331\202\331\212\331\205", nullptr));
        ___qtreewidgetitem3->setText(4, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\205\330\244\331\204\331\201", nullptr));
        ___qtreewidgetitem3->setText(3, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
        ___qtreewidgetitem3->setText(2, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\265\331\201\330\255\330\251", nullptr));
        ___qtreewidgetitem3->setText(1, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\254\330\262\330\241", nullptr));
        ___qtreewidgetitem3->setText(0, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\206\330\265", nullptr));
#if QT_CONFIG(whatsthis)
        treeWidgetFind->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\202\330\247\330\246\331\205\330\251 \330\250\331\206\330\252\330\247\330\246\330\254 \330\247\331\204\330\250\330\255\330\253 \330\247\331\204\330\252\331\212 \331\202\331\205\330\252 \330\250\330\252\331\201\330\271\331\212\331\204\331\207\330\247\n"
"\331\212\331\205\331\203\331\206\331\203 \330\255\331\201\330\270\331\207\330\247 \330\247\331\204\331\211 \331\205\331\204\331\201 \331\203\331\205\330\247 \331\212\331\205\331\203\331\206\331\203 \330\247\330\263\330\252\330\271\330\247\330\257\330\252\331\207\330\247\n"
"\331\212\331\205\331\203\331\206\331\203 \330\252\331\201\330\271\331\212\331\204 \330\247\331\204\330\271\331\206\330\265\330\261 \330\250\330\247\331\204\331\206\331\202\330\261 \330\271\331\204\331\212\331\207 \331\205\330\261\330\252\331\212\331\206", nullptr));
#endif // QT_CONFIG(whatsthis)
        dockWidget_favorite->setWindowTitle(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\205\331\201\330\266\331\204\330\251", nullptr));
        QTreeWidgetItem *___qtreewidgetitem4 = treeWidget_fav->headerItem();
        ___qtreewidgetitem4->setText(2, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\205\330\244\331\204\331\201", nullptr));
        ___qtreewidgetitem4->setText(1, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
        ___qtreewidgetitem4->setText(0, QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\205\331\210\330\266\331\210\330\271", nullptr));
#if QT_CONFIG(whatsthis)
        treeWidget_fav->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\205\331\201\330\266\331\204\330\251 \330\252\330\252\331\212\330\255 \331\204\331\203 \330\255\331\201\330\270 \330\265\331\201\330\255\330\247\330\252\331\203 \330\247\331\204\331\205\331\201\330\266\331\204\330\251 \331\204\331\204\330\261\330\254\331\210\330\271 \330\247\331\204\331\212\331\207\330\247 \331\204\330\247\330\255\331\202\330\247\n"
"\331\203\331\205\330\247 \331\212\331\205\331\203\331\206\331\203 \330\252\330\255\330\261\331\212\330\261\331\207\330\247 \331\210\331\210\330\266\330\271 \330\247\331\204\330\265\331\201\330\255\330\247\330\252 \331\201\331\212 \331\205\330\254\331\204\330\257\330\247\330\252 \330\256\330\247\330\265\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolBarAnim->setWindowTitle(QCoreApplication::translate("MainWindowClass", "\330\252\330\255\330\261\331\212\330\261 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
        toolBarBooks->setWindowTitle(QCoreApplication::translate("MainWindowClass", "toolBar", nullptr));
        toolBarFavo->setWindowTitle(QCoreApplication::translate("MainWindowClass", "toolBar", nullptr));
        toolBarFind->setWindowTitle(QCoreApplication::translate("MainWindowClass", "toolBar", nullptr));
        menuEdit->setTitle(QCoreApplication::translate("MainWindowClass", "&\330\252\330\255\330\261\331\212\330\261", nullptr));
        menuHelp->setTitle(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\330\252\330\271&\331\204\331\212\331\205\330\247\330\252", nullptr));
        menuView->setTitle(QCoreApplication::translate("MainWindowClass", "&\330\271\330\261\330\266", nullptr));
        menuDockTooBar->setTitle(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\206\331\210\330\247\331\201\330\260 \331\210 \330\247\330\264\330\261\330\267\330\251 \330\247\331\204\330\247\330\257\331\210\330\247\330\252", nullptr));
        menu_file->setTitle(QCoreApplication::translate("MainWindowClass", "&\331\205\331\204\331\201", nullptr));
#if QT_CONFIG(whatsthis)
        menuRecent->setWhatsThis(QCoreApplication::translate("MainWindowClass", "\331\212\330\271\330\261\330\266 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\263\330\247\330\250\331\202\330\251 \330\247\331\204\330\252\331\212 \330\252\331\205 \331\201\330\252\330\255\331\207\330\247 \331\201\331\212 \331\206\331\201\330\263 \330\247\331\204\330\265\331\201\330\255\330\251 \331\210\330\247\331\204\330\254\330\262\330\241 \330\247\331\204\330\260\331\212 \330\252\331\205\330\252 \331\205\330\267\330\247\331\204\330\271\330\252\331\207 \331\205\330\244\330\256\330\261\330\247", nullptr));
#endif // QT_CONFIG(whatsthis)
        menuRecent->setTitle(QCoreApplication::translate("MainWindowClass", "\330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\263\330\247\330\250\331\202\330\251", nullptr));
        menuTools->setTitle(QCoreApplication::translate("MainWindowClass", "\330\247\330\257\331\210\330\247\330\252", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindowClass: public Ui_MainWindowClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
