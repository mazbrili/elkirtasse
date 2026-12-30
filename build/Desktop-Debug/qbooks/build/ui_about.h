/********************************************************************************
** Form generated from reading UI file 'about.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ABOUT_H
#define UI_ABOUT_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_About
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QGraphicsView *graphicsView;
    QTabWidget *tabWidget;
    QWidget *tab;
    QGridLayout *gridLayout_2;
    QLabel *label_3;
    QWidget *tab_2;
    QGridLayout *gridLayout;
    QTextBrowser *textBrowser;
    QWidget *tab_3;
    QGridLayout *gridLayout_3;
    QTextBrowser *textBrowser_2;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *About)
    {
        if (About->objectName().isEmpty())
            About->setObjectName(QString::fromUtf8("About"));
        About->resize(491, 473);
        About->setMinimumSize(QSize(440, 0));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/image/groupb.png"), QSize(), QIcon::Normal, QIcon::Off);
        About->setWindowIcon(icon);
        verticalLayout = new QVBoxLayout(About);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        graphicsView = new QGraphicsView(About);
        graphicsView->setObjectName(QString::fromUtf8("graphicsView"));
        graphicsView->setMaximumSize(QSize(150, 16777215));
        graphicsView->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        graphicsView->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

        horizontalLayout->addWidget(graphicsView);

        tabWidget = new QTabWidget(About);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        gridLayout_2 = new QGridLayout(tab);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_3 = new QLabel(tab);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setOpenExternalLinks(true);

        gridLayout_2->addWidget(label_3, 0, 0, 1, 1);

        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        gridLayout = new QGridLayout(tab_2);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        textBrowser = new QTextBrowser(tab_2);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));

        gridLayout->addWidget(textBrowser, 0, 0, 1, 1);

        tabWidget->addTab(tab_2, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName(QString::fromUtf8("tab_3"));
        gridLayout_3 = new QGridLayout(tab_3);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        textBrowser_2 = new QTextBrowser(tab_3);
        textBrowser_2->setObjectName(QString::fromUtf8("textBrowser_2"));
        textBrowser_2->setOpenExternalLinks(true);
        textBrowser_2->setOpenLinks(true);

        gridLayout_3->addWidget(textBrowser_2, 0, 0, 1, 1);

        tabWidget->addTab(tab_3, QString());

        horizontalLayout->addWidget(tabWidget);


        verticalLayout->addLayout(horizontalLayout);

        buttonBox = new QDialogButtonBox(About);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Ok);

        verticalLayout->addWidget(buttonBox);


        retranslateUi(About);
        QObject::connect(buttonBox, SIGNAL(accepted()), About, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), About, SLOT(reject()));

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(About);
    } // setupUi

    void retranslateUi(QDialog *About)
    {
        About->setWindowTitle(QCoreApplication::translate("About", "\331\205\331\203\330\252\330\250\330\251 \330\247\331\204\331\202\330\261\330\267\330\247\330\263", nullptr));
        label_3->setText(QCoreApplication::translate("About", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Arial'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<table border=\"0\" style=\"-qt-table-type: root; margin-top:4px; margin-bottom:4px; margin-left:4px; margin-right:4px;\">\n"
"<tr>\n"
"<td style=\"border: none;\">\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:14pt; color:#005500;\">\330\250\330\263\331\205 \330\247\331\204\331\204\331\207 \330\247\331\204\330\261\330\255\331\205\331\206 \330\247\331\204\330\261\330\255\331\212\331\205</span></p>\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-"
                        "indent:0; text-indent:0px; font-size:10pt;\"><br /></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt;\"><br /></span></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:18pt; color:#ff0000;\">\331\205\331\203\330\252\330\250\330\251 \330\247\331\204\331\202\330\261\330\267\330\247\330\263</span></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:11pt; color:#000000;\">\330\252\330\243\331\204\331\212\331\201 : </span><span style=\" font-size:11pt; font-weight:600; color:#000000;\">\330\243\330\250\331\210 \330\262\331\203\330\261\331\212\330\247</span></p>\n"
"<p align=\"center\" style"
                        "=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:11pt; color:#000000;\">\330\247\331\204\330\247\330\265\330\257\330\247\330\261 :3.7.0</span></p>\n"
"<p align=\"right\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-family:'KacstLetter,arial'; font-size:10pt;\"><br /></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:10pt;\"><br /></span></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:11pt; color:#000000;\">  </span><span style=\" font-family:'KacstLetter,arial'; font-size:18pt; color:#00"
                        "0000;\"> </span><a href=\"mailto:yahiaui@gmail.com\"><span style=\" font-family:'KacstLetter,arial'; font-size:10pt; text-decoration: underline; color:#0000ff;\">yahiaui@gmail.com</span></a><span style=\" font-family:'KacstLetter,arial'; font-size:18pt; color:#000000;\"> </span><span style=\" font-family:'KacstLetter,arial'; font-size:11pt; color:#000000;\">\330\247\331\204\330\250\330\261\331\212\330\257 \330\247\331\204\330\247\331\204\331\203\330\252\330\261\331\210\331\206\331\212</span></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><a href=\"https://elkirtasse.sourceforge.net\"><span style=\" font-family:'MS Shell Dlg 2'; font-size:8pt; text-decoration: underline; color:#0000ff;\">https://elkirtasse.sourceforge.net</span></a><a href=\"http://www.elkirtasse.22web.net \"><span style=\" font-family:'Ubuntu'; text-decoration: underline; color:#1a5f9f;\">  </span></a><span style=\" font-family:'KacstLetter,arial"
                        "'; font-size:11pt; color:#000000;\">\331\205\331\210\331\202\330\271 \330\247\331\204\331\205\331\203\330\252\330\250\330\251 </span></p>\n"
"<p align=\"right\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-family:'KacstLetter,arial'; font-size:8pt;\"><br /></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:8pt;\"><br /></span></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:11pt; color:#000000;\">\331\204\331\205\330\262\331\212\330\257 \331\205\331\206 \330\247\331\204\330\257\330\271\331\205 \331\210\330\247\331\204\330\247\330\263\330\252\331\201\330\263\330\247\330\261\330\247\331\210 \331\204\330\252\330"
                        "\255\331\205\331\212\331\204 \330\247\331\204\331\203\330\252\330\250 \331\212\330\261\330\254\331\211 \330\262\331\212\330\247\330\261\330\251 \331\205\331\210\331\202\330\271 \330\247\331\204\331\205\331\203\330\252\330\250\330\251</span></p>\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-family:'Ubuntu';\"><br /></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Ubuntu';\"><br /></span></p>\n"
"<p align=\"right\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-family:'KacstLetter,arial'; font-size:11pt; color:#000000;\"><br /></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\""
                        "><span style=\" font-family:'KacstLetter,arial'; font-size:11pt; color:#000000;\"><br /></span></p></td></tr></table></body></html>", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("About", "\330\255\331\210\331\204", nullptr));
        textBrowser->setHtml(QCoreApplication::translate("About", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><title>GNU General Public License - GNU Project - Free Software Foundation (FSF)</title><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Arial'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<table border=\"0\" style=\"-qt-table-type: root; margin-top:4px; margin-bottom:4px; margin-left:4px; margin-right:4px;\">\n"
"<tr>\n"
"<td style=\"border: none;\">\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt; font-weight:600; color:#ff0000;\">\330\247\331\204\331\204\331\207\331\205 \330\247\331\206\330\247 \331\206\330\250\330\261\330\243 \330\247\331\204\331\212\331\203 \331\205\331\206 \331\203\331\204 \331\205\330\255\330\252\331\210\331\211 \331\212\330\263\331\212\330"
                        "\241 \330\247\331\204\331\211 \330\271\331\202\331\212\330\257\330\251 \330\247\331\204\331\205\330\263\331\204\331\205\331\212\331\206 \331\210\330\243\331\207\331\204 \330\247\331\204\330\263\331\206\330\251</span></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Microsoft Sans Serif'; font-size:10pt; font-weight:600;\">\331\205\331\203\330\252\330\250\330\251 \330\247\331\204\331\202\330\261\330\267\330\247\330\263 \330\250\330\261\331\205\330\254\331\212\330\251 \330\255\330\261\330\251\330\233 \330\250\330\245\331\205\331\203\330\247\331\206\331\203 \330\245\330\271\330\247\330\257\330\251 \330\252\331\210\330\262\331\212\330\271\331\207 \331\210/\330\243\331\210 \330\252\330\271\330\257\331\212\331\204\331\207 \330\252\330\255\330\252 \330\264\330\261\331\210\330\267 \330\247\331\204\330\261\330\256\330\265\330\251 \330\247\331\204\330\271\331\205\331\210\331\205\331\212\330\251 \330"
                        "\247\331\204\330\271\330\247\331\205\330\251 \331\204\330\254\331\206\331\210 \331\210\330\247\331\204\330\252\331\212 \331\206\330\264\330\261\330\252\331\207\330\247 \331\205\331\206\330\270\331\205\330\251 \330\247\331\204\330\250\330\261\331\205\330\254\331\212\330\247\330\252 \330\247\331\204\330\255\330\261\330\251\330\233 \330\263\331\210\330\247\330\241 \330\247\331\204\330\245\330\265\330\257\330\247\330\261\330\251 3 \331\205\331\206 \330\247\331\204\330\261\330\256\330\265\330\251 \330\243\331\210 \330\243\331\212 \330\245\330\265\330\257\330\247\330\261\330\251 \330\250\330\271\330\257\331\207\330\247 \330\255\330\263\330\250 \330\261\330\272\330\250\330\252\331\203 </span><span style=\" font-family:'Microsoft Sans Serif';\">.</span></p>\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-size:10pt; font-weight:600;\"><br /></p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; mar"
                        "gin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt; font-weight:600;\"><br /></span></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt; font-weight:600;\">GNU GENERAL PUBLIC LICENSE</span></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt; font-weight:600;\"> </span><span style=\" font-family:'Microsoft Sans Serif'; font-size:10pt; font-weight:600;\">\330\247\331\204\330\261\330\256\330\265\330\251 \330\247\331\204\330\271\331\205\331\210\331\205\331\212\330\251 \330\247\331\204\330\271\330\247\331\205\330\251 \330\254\331\206\331\210</span></p>\n"
"<p align=\"center\" style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt;\">Version 3, "
                        "29 June 2007 </span></p>\n"
"<p align=\"center\" style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt;\">\331\210\331\203\331\204 \330\264\330\261\330\267 \331\201\331\212 \331\207\330\260\331\207 \330\247\331\204\330\261\330\256\330\265\330\251 \330\247\331\206 \330\256\330\247\331\204\331\201 \330\264\330\261\330\271 \330\247\331\204\330\247\330\263\331\204\330\247 \331\205 \331\201\331\207\331\210 \331\205\331\210\330\266\331\210\330\271 \330\272\331\212\330\261 \331\205\331\204\330\262\331\205   </span></p>\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-size:10pt;\"><br /></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt;\"><br /></span></p>\n"
"<p style=\"-qt-par"
                        "agraph-type:empty; margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-family:'Ubuntu';\"><br /></p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Ubuntu';\"><br /></span></p></td></tr></table></body></html>", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("About", "\330\247\331\204\330\261\330\256\330\265\330\251", nullptr));
        textBrowser_2->setHtml(QCoreApplication::translate("About", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Arial'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<table border=\"0\" style=\"-qt-table-type: root; margin-top:4px; margin-bottom:4px; margin-left:4px; margin-right:4px;\">\n"
"<tr>\n"
"<td style=\"border: none;\">\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:14pt; font-weight:600; color:#005500;\">\330\264\331\203\330\261</span></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:4px; margin-right:4px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:10pt; color:#000000;\">\330\243\330\252\331\202\330\257"
                        "\331\205 \330\250\330\254\330\262\331\212\331\204 \330\247\331\204\330\264\331\203\330\261 \330\247\331\204\331\211 \331\203\331\204 \331\205\331\206 \330\243\330\271\330\247\331\206 \330\271\331\204\331\211 \330\247\330\256\330\261\330\247\330\254 \331\207\330\260\330\247 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254 \331\205\331\206 \331\202\330\261\331\212\330\250 \330\247\331\210 \330\250\330\271\331\212\330\257 \330\263\331\210\330\247\330\241 \330\250\330\247\331\204\331\205\330\264\330\247\330\261\331\203\330\251 \330\243\331\210 \330\247\331\204\331\205\331\204\330\247\330\255\330\270\330\251 \330\243\331\210\330\247\331\204\331\206\331\202\330\257 \331\210\330\243\330\256\330\265 \330\250\330\247\331\204\330\260\331\203\330\261\330\243\330\271\330\266\330\247\330\241 \331\207\330\260\331\212\331\206 \330\247\331\204\331\205\331\206\330\252\330\257\331\212\331\212\331\206</span></p>\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-le"
                        "ft:4px; margin-right:4px; -qt-block-indent:0; text-indent:0px; font-family:'KacstLetter,arial'; font-size:10pt; color:#000000;\"><br /></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:10pt; color:#000000;\"><br /></span></p>\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-family:'Microsoft Sans Serif';\"><br /></p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Microsoft Sans Serif';\"><br /></span></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:10pt; color:#000000;\"> </span></p>\n"
"<p align=\""
                        "center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><a href=\"http://www.qt-ar.org\"><span style=\" font-family:'Microsoft Sans Serif'; text-decoration: underline; color:#0000ff;\">\331\205\330\254\330\252\331\205\330\271 \331\203\331\212\331\210\330\252\331\212 \330\247\331\204\330\271\330\261\330\250\331\212 </span></a><span style=\" font-family:'Microsoft Sans Serif';\">   </span><a href=\"http://www.linuxac.org\"><span style=\" font-family:'Microsoft Sans Serif'; text-decoration: underline; color:#0000ff;\">\331\205\330\254\330\252\331\205\330\271 \331\204\331\212\331\206\331\210\331\203\330\263 \330\247\331\204\330\271\330\261\330\250\331\212</span></a></p>\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-family:'Microsoft Sans Serif';\"><br /></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0p"
                        "x; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Microsoft Sans Serif';\"><br /></span></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:14pt; font-weight:600; color:#005500;\">\330\245\331\207\330\257\330\247\330\241</span></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:4px; margin-right:4px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:10pt; color:#000000;\">\330\243\331\202\330\257\331\205 \331\207\330\260\330\247 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254 \331\207\330\257\331\212\330\251 \331\204\331\203\331\204 \330\247\331\204\331\205\331\210\330\255\330\257\331\212\331\206 \331\210\330\243\330\256\330\265 \330\250\330\247\331\204\330\260\331\203\330\261 \331\205\331\206\331\207\331\205 \330"
                        "\243\331\207\331\204 \331\201\331\204\330\263\330\267\331\212\331\206 \330\247\331\204\331\205\330\261\330\247\330\250\330\267\331\212\331\206 \330\247\331\204\330\265\330\247\330\250\330\261\331\212\331\206 \331\210\331\203\331\204 \330\247\331\204\331\205\330\263\331\204\331\205\331\212\331\206 \330\247\331\204\331\205\330\263\330\252\330\266\330\271\331\201\331\212\331\206 \330\271\331\204\331\211 \331\210\330\254\331\207 \330\247\331\204\330\247\330\261\330\266</span></p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'KacstLetter,arial'; font-size:10pt; color:#000000;\"> </span></p></td></tr></table></body></html>", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("About", "\330\264\331\203\330\261 \331\210\330\245\331\207\330\257\330\247\330\241", nullptr));
    } // retranslateUi

};

namespace Ui {
    class About: public Ui_About {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ABOUT_H
