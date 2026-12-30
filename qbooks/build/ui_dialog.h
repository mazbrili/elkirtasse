/********************************************************************************
** Form generated from reading UI file 'dialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_H
#define UI_DIALOG_H

#include <QtCore/QLocale>
#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_DialogAddBooks
{
public:
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout;
    QListWidget *listWidget;
    QVBoxLayout *verticalLayout;
    QToolButton *toolButton_fileNam;
    QToolButton *toolButton_zipFileNam;
    QToolButton *toolButton_delete;
    QSpacerItem *verticalSpacer;
    QToolButton *toolButtonInfo;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_4;
    QComboBox *comboBox_group;
    QCheckBox *checkBox_curan;
    QProgressBar *progressBar;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *DialogAddBooks)
    {
        if (DialogAddBooks->objectName().isEmpty())
            DialogAddBooks->setObjectName(QString::fromUtf8("DialogAddBooks"));
        DialogAddBooks->setWindowModality(Qt::WindowModal);
        DialogAddBooks->resize(472, 293);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/image/address-book-new.png"), QSize(), QIcon::Normal, QIcon::Off);
        DialogAddBooks->setWindowIcon(icon);
        DialogAddBooks->setLocale(QLocale(QLocale::Arabic, QLocale::Algeria));
        DialogAddBooks->setModal(true);
        verticalLayout_2 = new QVBoxLayout(DialogAddBooks);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        listWidget = new QListWidget(DialogAddBooks);
        listWidget->setObjectName(QString::fromUtf8("listWidget"));

        horizontalLayout->addWidget(listWidget);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        toolButton_fileNam = new QToolButton(DialogAddBooks);
        toolButton_fileNam->setObjectName(QString::fromUtf8("toolButton_fileNam"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(toolButton_fileNam->sizePolicy().hasHeightForWidth());
        toolButton_fileNam->setSizePolicy(sizePolicy);
        toolButton_fileNam->setIconSize(QSize(20, 20));
        toolButton_fileNam->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(toolButton_fileNam);

        toolButton_zipFileNam = new QToolButton(DialogAddBooks);
        toolButton_zipFileNam->setObjectName(QString::fromUtf8("toolButton_zipFileNam"));
        sizePolicy.setHeightForWidth(toolButton_zipFileNam->sizePolicy().hasHeightForWidth());
        toolButton_zipFileNam->setSizePolicy(sizePolicy);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/images/image/tar-gz.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButton_zipFileNam->setIcon(icon1);
        toolButton_zipFileNam->setIconSize(QSize(20, 20));
        toolButton_zipFileNam->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(toolButton_zipFileNam);

        toolButton_delete = new QToolButton(DialogAddBooks);
        toolButton_delete->setObjectName(QString::fromUtf8("toolButton_delete"));
        sizePolicy.setHeightForWidth(toolButton_delete->sizePolicy().hasHeightForWidth());
        toolButton_delete->setSizePolicy(sizePolicy);
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/images/image/edit-delete.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButton_delete->setIcon(icon2);
        toolButton_delete->setIconSize(QSize(20, 20));
        toolButton_delete->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(toolButton_delete);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        toolButtonInfo = new QToolButton(DialogAddBooks);
        toolButtonInfo->setObjectName(QString::fromUtf8("toolButtonInfo"));
        sizePolicy.setHeightForWidth(toolButtonInfo->sizePolicy().hasHeightForWidth());
        toolButtonInfo->setSizePolicy(sizePolicy);
        toolButtonInfo->setIconSize(QSize(20, 20));
        toolButtonInfo->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(toolButtonInfo);


        horizontalLayout->addLayout(verticalLayout);


        verticalLayout_2->addLayout(horizontalLayout);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label_4 = new QLabel(DialogAddBooks);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMaximumSize(QSize(100, 16777215));

        horizontalLayout_5->addWidget(label_4);

        comboBox_group = new QComboBox(DialogAddBooks);
        comboBox_group->setObjectName(QString::fromUtf8("comboBox_group"));

        horizontalLayout_5->addWidget(comboBox_group);


        verticalLayout_2->addLayout(horizontalLayout_5);

        checkBox_curan = new QCheckBox(DialogAddBooks);
        checkBox_curan->setObjectName(QString::fromUtf8("checkBox_curan"));

        verticalLayout_2->addWidget(checkBox_curan);

        progressBar = new QProgressBar(DialogAddBooks);
        progressBar->setObjectName(QString::fromUtf8("progressBar"));
        progressBar->setValue(10);

        verticalLayout_2->addWidget(progressBar);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer = new QSpacerItem(238, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        buttonBox = new QDialogButtonBox(DialogAddBooks);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(buttonBox->sizePolicy().hasHeightForWidth());
        buttonBox->setSizePolicy(sizePolicy1);
        buttonBox->setLayoutDirection(Qt::RightToLeft);
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        buttonBox->setCenterButtons(true);

        horizontalLayout_2->addWidget(buttonBox);


        verticalLayout_2->addLayout(horizontalLayout_2);


        retranslateUi(DialogAddBooks);
        QObject::connect(buttonBox, SIGNAL(rejected()), DialogAddBooks, SLOT(reject()));

        QMetaObject::connectSlotsByName(DialogAddBooks);
    } // setupUi

    void retranslateUi(QDialog *DialogAddBooks)
    {
        DialogAddBooks->setWindowTitle(QCoreApplication::translate("DialogAddBooks", "\330\245\330\270\330\247\331\201\330\251 \331\203\330\252\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButton_fileNam->setToolTip(QCoreApplication::translate("DialogAddBooks", "\331\201\330\252\330\255 \331\205\330\254\331\204\330\257 \331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButton_fileNam->setWhatsThis(QCoreApplication::translate("DialogAddBooks", "\330\247\331\206\331\202\330\261 \331\207\330\247 \331\204\330\247\330\266\330\247\331\201\330\251 \331\203\330\252\330\250 \330\272\331\212\330\261 \331\205\330\266\330\272\331\210\330\267\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButton_fileNam->setText(QCoreApplication::translate("DialogAddBooks", "\331\201\330\252\330\255 \331\205\330\254\331\204\330\257 \331\203\330\252\330\247\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButton_zipFileNam->setToolTip(QCoreApplication::translate("DialogAddBooks", "\330\247\330\266\330\247\331\201\330\251 \331\205\331\204\331\201\330\247\330\252 \331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButton_zipFileNam->setWhatsThis(QCoreApplication::translate("DialogAddBooks", "\330\247\331\202\330\261 \331\207\331\206\330\247 \331\204\330\247\330\266\330\247\331\201\330\251 \330\247\330\266\330\247\331\201\330\251 \331\205\331\204\331\201\330\247\330\252 \331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButton_zipFileNam->setText(QCoreApplication::translate("DialogAddBooks", "\330\247\330\266\330\247\331\201\330\251 \331\205\331\204\331\201\330\247\330\252 \331\203\330\252\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButton_delete->setToolTip(QCoreApplication::translate("DialogAddBooks", "\330\255\330\260\331\201 \330\247\331\204\331\205\331\204\331\201 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButton_delete->setWhatsThis(QCoreApplication::translate("DialogAddBooks", "\330\255\330\260\331\201 \330\247\331\204\331\205\331\204\331\201 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButton_delete->setText(QCoreApplication::translate("DialogAddBooks", "\330\255\330\260\331\201 \330\247\331\204\331\205\331\204\331\201 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonInfo->setToolTip(QCoreApplication::translate("DialogAddBooks", "\331\201\330\252\330\255 \331\205\330\254\331\204\330\257 \331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonInfo->setWhatsThis(QCoreApplication::translate("DialogAddBooks", "\331\205\330\271\331\204\331\210\331\205\330\247\330\252 \330\271\331\206 \330\247\331\204\330\271\331\206\330\265\330\261 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonInfo->setText(QCoreApplication::translate("DialogAddBooks", "\331\205\330\271\331\204\331\210\331\205\330\247\330\252 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
        label_4->setText(QCoreApplication::translate("DialogAddBooks", "\330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251", nullptr));
#if QT_CONFIG(whatsthis)
        comboBox_group->setWhatsThis(QCoreApplication::translate("DialogAddBooks", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Arial'; font-size:10pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">\330\247\330\256\330\252\330\261 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\330\252\331\212 \330\263\331\212\330\252\331\205 \330\247\330\266\330\247\331\201\330\251 \330\247\331\204\331\203\330\252\330\247\330\250 \330\247\331\204\331\212\331\207\330\247</p></body></html>", nullptr));
#endif // QT_CONFIG(whatsthis)
#if QT_CONFIG(whatsthis)
        checkBox_curan->setWhatsThis(QCoreApplication::translate("DialogAddBooks", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Arial'; font-size:10pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">\330\271\331\204\331\205 \331\207\330\260\330\247 \330\247\331\204\330\256\331\212\330\247\330\261 \330\247\330\260\330\247 \331\203\330\247\331\206 \331\203\330\252\330\247\330\250 \330\247\331\204\330\252\331\201\330\263\331\212\330\261 \331\212\330\255\330\252\331\210\331\212 \330\271\331\204\331\211 \330\255\331\202\331\210\331\204 \330\247\331\204\330\247\331\212\330\247\330\252 \331\210\330\247\331\204\330\263\331\210\330\261</p>\n"
"<p align=\"right\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-ind"
                        "ent:0; text-indent:0px;\">   \"Aya\" \331\210\330\255\331\202\331\204 \"Sora\"</p>\n"
"<p align=\"right\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"></p></body></html>", nullptr));
#endif // QT_CONFIG(whatsthis)
        checkBox_curan->setText(QCoreApplication::translate("DialogAddBooks", "\330\252\331\201\330\263\331\212\330\261 \331\205\331\201\331\207\330\261\330\263 \330\247\331\204\330\247\331\212\330\247\330\252 \331\210\330\247\331\204\330\263\331\210\330\261", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DialogAddBooks: public Ui_DialogAddBooks {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_H
