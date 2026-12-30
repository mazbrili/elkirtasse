/********************************************************************************
** Form generated from reading UI file 'dialogconfigbooks.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGCONFIGBOOKS_H
#define UI_DIALOGCONFIGBOOKS_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DialogConfigBooks
{
public:
    QVBoxLayout *verticalLayout_9;
    QSplitter *splitter;
    QWidget *widget;
    QVBoxLayout *verticalLayout_6;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_7;
    QHBoxLayout *horizontalLayout_2;
    QComboBox *comboBoxSection;
    QToolButton *toolButtonSectionAdd;
    QToolButton *toolButtonSectionRname;
    QToolButton *toolButtonSectionRemove;
    QFrame *line_3;
    QLabel *label_3;
    QHBoxLayout *horizontalLayout_10;
    QTreeWidget *treeWidgetCurGroup;
    QVBoxLayout *verticalLayout_8;
    QToolButton *toolButtonGroupAdd;
    QToolButton *toolButtonGrouprename;
    QToolButton *toolButtonGroupRemove;
    QToolButton *toolButtonGroupTosection;
    QSpacerItem *verticalSpacer_2;
    QLabel *label_2;
    QHBoxLayout *horizontalLayout_9;
    QTreeWidget *treeWidgetCurBooks;
    QVBoxLayout *verticalLayout_5;
    QToolButton *toolButtonRemoveBooks;
    QToolButton *toolButtonBookToGroup;
    QSpacerItem *verticalSpacer_3;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_4;
    QTreeWidget *treeWidgetBooks;
    QWidget *widgetBk;
    QVBoxLayout *verticalLayout_7;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label;
    QVBoxLayout *verticalLayout_3;
    QToolButton *toolButtonFindBKOld;
    QToolButton *toolButtonReloadAll;
    QFrame *line_4;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_9;
    QLineEdit *lineEditPath;
    QToolButton *toolButtonBkPath;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_10;
    QLineEdit *lineEditGroup;
    QToolButton *toolButtonOPenGroup;
    QToolButton *toolButtonGroupUpdat;
    QSpacerItem *verticalSpacer_4;
    QFrame *line_5;
    QHBoxLayout *horizontalLayout;
    QLabel *label_12;
    QLineEdit *lineEditBkPath;
    QToolButton *toolButtonRenBkPath;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_11;
    QPushButton *pushButtonImg;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_5;
    QLineEdit *lineEditBooknam;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_6;
    QLineEdit *lineEditAautor;
    QVBoxLayout *verticalLayout;
    QLabel *label_8;
    QTextEdit *textBrowserBetaka;
    QToolButton *toolButtonUpdatBk;
    QFrame *line_2;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *DialogConfigBooks)
    {
        if (DialogConfigBooks->objectName().isEmpty())
            DialogConfigBooks->setObjectName(QString::fromUtf8("DialogConfigBooks"));
        DialogConfigBooks->resize(743, 604);
        verticalLayout_9 = new QVBoxLayout(DialogConfigBooks);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        splitter = new QSplitter(DialogConfigBooks);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        splitter->setOrientation(Qt::Horizontal);
        widget = new QWidget(splitter);
        widget->setObjectName(QString::fromUtf8("widget"));
        verticalLayout_6 = new QVBoxLayout(widget);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        label_7 = new QLabel(widget);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        verticalLayout_4->addWidget(label_7);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        comboBoxSection = new QComboBox(widget);
        comboBoxSection->setObjectName(QString::fromUtf8("comboBoxSection"));

        horizontalLayout_2->addWidget(comboBoxSection);

        toolButtonSectionAdd = new QToolButton(widget);
        toolButtonSectionAdd->setObjectName(QString::fromUtf8("toolButtonSectionAdd"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/image/list-add.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonSectionAdd->setIcon(icon);

        horizontalLayout_2->addWidget(toolButtonSectionAdd);

        toolButtonSectionRname = new QToolButton(widget);
        toolButtonSectionRname->setObjectName(QString::fromUtf8("toolButtonSectionRname"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/images/image/edit-rename.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonSectionRname->setIcon(icon1);

        horizontalLayout_2->addWidget(toolButtonSectionRname);

        toolButtonSectionRemove = new QToolButton(widget);
        toolButtonSectionRemove->setObjectName(QString::fromUtf8("toolButtonSectionRemove"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/images/image/edit-delete.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonSectionRemove->setIcon(icon2);

        horizontalLayout_2->addWidget(toolButtonSectionRemove);


        verticalLayout_4->addLayout(horizontalLayout_2);


        verticalLayout_6->addLayout(verticalLayout_4);

        line_3 = new QFrame(widget);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        verticalLayout_6->addWidget(line_3);

        label_3 = new QLabel(widget);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        verticalLayout_6->addWidget(label_3);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        treeWidgetCurGroup = new QTreeWidget(widget);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem();
        __qtreewidgetitem->setText(0, QString::fromUtf8("\330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251"));
        treeWidgetCurGroup->setHeaderItem(__qtreewidgetitem);
        treeWidgetCurGroup->setObjectName(QString::fromUtf8("treeWidgetCurGroup"));

        horizontalLayout_10->addWidget(treeWidgetCurGroup);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        toolButtonGroupAdd = new QToolButton(widget);
        toolButtonGroupAdd->setObjectName(QString::fromUtf8("toolButtonGroupAdd"));
        toolButtonGroupAdd->setIcon(icon);

        verticalLayout_8->addWidget(toolButtonGroupAdd);

        toolButtonGrouprename = new QToolButton(widget);
        toolButtonGrouprename->setObjectName(QString::fromUtf8("toolButtonGrouprename"));
        toolButtonGrouprename->setIcon(icon1);

        verticalLayout_8->addWidget(toolButtonGrouprename);

        toolButtonGroupRemove = new QToolButton(widget);
        toolButtonGroupRemove->setObjectName(QString::fromUtf8("toolButtonGroupRemove"));
        toolButtonGroupRemove->setIcon(icon2);

        verticalLayout_8->addWidget(toolButtonGroupRemove);

        toolButtonGroupTosection = new QToolButton(widget);
        toolButtonGroupTosection->setObjectName(QString::fromUtf8("toolButtonGroupTosection"));
        toolButtonGroupTosection->setArrowType(Qt::RightArrow);

        verticalLayout_8->addWidget(toolButtonGroupTosection);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_8->addItem(verticalSpacer_2);


        horizontalLayout_10->addLayout(verticalLayout_8);


        verticalLayout_6->addLayout(horizontalLayout_10);

        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout_6->addWidget(label_2);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        treeWidgetCurBooks = new QTreeWidget(widget);
        QTreeWidgetItem *__qtreewidgetitem1 = new QTreeWidgetItem();
        __qtreewidgetitem1->setText(0, QString::fromUtf8("\330\247\331\204\331\203\330\252\330\247\330\250"));
        treeWidgetCurBooks->setHeaderItem(__qtreewidgetitem1);
        treeWidgetCurBooks->setObjectName(QString::fromUtf8("treeWidgetCurBooks"));
        treeWidgetCurBooks->setSelectionMode(QAbstractItemView::MultiSelection);

        horizontalLayout_9->addWidget(treeWidgetCurBooks);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        toolButtonRemoveBooks = new QToolButton(widget);
        toolButtonRemoveBooks->setObjectName(QString::fromUtf8("toolButtonRemoveBooks"));
        toolButtonRemoveBooks->setIcon(icon2);

        verticalLayout_5->addWidget(toolButtonRemoveBooks);

        toolButtonBookToGroup = new QToolButton(widget);
        toolButtonBookToGroup->setObjectName(QString::fromUtf8("toolButtonBookToGroup"));
        toolButtonBookToGroup->setArrowType(Qt::RightArrow);

        verticalLayout_5->addWidget(toolButtonBookToGroup);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_5->addItem(verticalSpacer_3);


        horizontalLayout_9->addLayout(verticalLayout_5);


        verticalLayout_6->addLayout(horizontalLayout_9);

        splitter->addWidget(widget);
        layoutWidget = new QWidget(splitter);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        verticalLayout_2 = new QVBoxLayout(layoutWidget);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_4 = new QLabel(layoutWidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        verticalLayout_2->addWidget(label_4);

        treeWidgetBooks = new QTreeWidget(layoutWidget);
        QTreeWidgetItem *__qtreewidgetitem2 = new QTreeWidgetItem();
        __qtreewidgetitem2->setText(0, QString::fromUtf8("\330\264\330\254\330\261\330\251 \330\247\331\204\331\203\330\252\330\250"));
        treeWidgetBooks->setHeaderItem(__qtreewidgetitem2);
        treeWidgetBooks->setObjectName(QString::fromUtf8("treeWidgetBooks"));

        verticalLayout_2->addWidget(treeWidgetBooks);

        splitter->addWidget(layoutWidget);
        widgetBk = new QWidget(splitter);
        widgetBk->setObjectName(QString::fromUtf8("widgetBk"));
        widgetBk->setMaximumSize(QSize(350, 16777215));
        verticalLayout_7 = new QVBoxLayout(widgetBk);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label = new QLabel(widgetBk);
        label->setObjectName(QString::fromUtf8("label"));
        label->setWordWrap(true);

        horizontalLayout_5->addWidget(label);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        toolButtonFindBKOld = new QToolButton(widgetBk);
        toolButtonFindBKOld->setObjectName(QString::fromUtf8("toolButtonFindBKOld"));

        verticalLayout_3->addWidget(toolButtonFindBKOld);

        toolButtonReloadAll = new QToolButton(widgetBk);
        toolButtonReloadAll->setObjectName(QString::fromUtf8("toolButtonReloadAll"));
        toolButtonReloadAll->setEnabled(false);

        verticalLayout_3->addWidget(toolButtonReloadAll);


        horizontalLayout_5->addLayout(verticalLayout_3);


        verticalLayout_7->addLayout(horizontalLayout_5);

        line_4 = new QFrame(widgetBk);
        line_4->setObjectName(QString::fromUtf8("line_4"));
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);

        verticalLayout_7->addWidget(line_4);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_9 = new QLabel(widgetBk);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        horizontalLayout_3->addWidget(label_9);

        lineEditPath = new QLineEdit(widgetBk);
        lineEditPath->setObjectName(QString::fromUtf8("lineEditPath"));
        lineEditPath->setReadOnly(true);

        horizontalLayout_3->addWidget(lineEditPath);

        toolButtonBkPath = new QToolButton(widgetBk);
        toolButtonBkPath->setObjectName(QString::fromUtf8("toolButtonBkPath"));

        horizontalLayout_3->addWidget(toolButtonBkPath);


        verticalLayout_7->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label_10 = new QLabel(widgetBk);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        horizontalLayout_4->addWidget(label_10);

        lineEditGroup = new QLineEdit(widgetBk);
        lineEditGroup->setObjectName(QString::fromUtf8("lineEditGroup"));
        lineEditGroup->setReadOnly(true);

        horizontalLayout_4->addWidget(lineEditGroup);

        toolButtonOPenGroup = new QToolButton(widgetBk);
        toolButtonOPenGroup->setObjectName(QString::fromUtf8("toolButtonOPenGroup"));

        horizontalLayout_4->addWidget(toolButtonOPenGroup);

        toolButtonGroupUpdat = new QToolButton(widgetBk);
        toolButtonGroupUpdat->setObjectName(QString::fromUtf8("toolButtonGroupUpdat"));
        toolButtonGroupUpdat->setEnabled(false);

        horizontalLayout_4->addWidget(toolButtonGroupUpdat);


        verticalLayout_7->addLayout(horizontalLayout_4);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_7->addItem(verticalSpacer_4);

        line_5 = new QFrame(widgetBk);
        line_5->setObjectName(QString::fromUtf8("line_5"));
        line_5->setFrameShape(QFrame::HLine);
        line_5->setFrameShadow(QFrame::Sunken);

        verticalLayout_7->addWidget(line_5);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_12 = new QLabel(widgetBk);
        label_12->setObjectName(QString::fromUtf8("label_12"));

        horizontalLayout->addWidget(label_12);

        lineEditBkPath = new QLineEdit(widgetBk);
        lineEditBkPath->setObjectName(QString::fromUtf8("lineEditBkPath"));
        lineEditBkPath->setReadOnly(true);

        horizontalLayout->addWidget(lineEditBkPath);

        toolButtonRenBkPath = new QToolButton(widgetBk);
        toolButtonRenBkPath->setObjectName(QString::fromUtf8("toolButtonRenBkPath"));
        toolButtonRenBkPath->setIcon(icon1);

        horizontalLayout->addWidget(toolButtonRenBkPath);


        verticalLayout_7->addLayout(horizontalLayout);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        label_11 = new QLabel(widgetBk);
        label_11->setObjectName(QString::fromUtf8("label_11"));

        horizontalLayout_6->addWidget(label_11);

        pushButtonImg = new QPushButton(widgetBk);
        pushButtonImg->setObjectName(QString::fromUtf8("pushButtonImg"));
        pushButtonImg->setEnabled(false);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pushButtonImg->sizePolicy().hasHeightForWidth());
        pushButtonImg->setSizePolicy(sizePolicy);
        pushButtonImg->setMinimumSize(QSize(64, 64));
        pushButtonImg->setMaximumSize(QSize(96, 96));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/images/image/booki.png"), QSize(), QIcon::Normal, QIcon::Off);
        pushButtonImg->setIcon(icon3);
        pushButtonImg->setIconSize(QSize(128, 128));

        horizontalLayout_6->addWidget(pushButtonImg);


        verticalLayout_7->addLayout(horizontalLayout_6);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_5 = new QLabel(widgetBk);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(label_5->sizePolicy().hasHeightForWidth());
        label_5->setSizePolicy(sizePolicy1);
        label_5->setMaximumSize(QSize(100, 16777215));

        horizontalLayout_7->addWidget(label_5);

        lineEditBooknam = new QLineEdit(widgetBk);
        lineEditBooknam->setObjectName(QString::fromUtf8("lineEditBooknam"));

        horizontalLayout_7->addWidget(lineEditBooknam);


        verticalLayout_7->addLayout(horizontalLayout_7);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        label_6 = new QLabel(widgetBk);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        sizePolicy1.setHeightForWidth(label_6->sizePolicy().hasHeightForWidth());
        label_6->setSizePolicy(sizePolicy1);
        label_6->setMaximumSize(QSize(100, 16777215));

        horizontalLayout_8->addWidget(label_6);

        lineEditAautor = new QLineEdit(widgetBk);
        lineEditAautor->setObjectName(QString::fromUtf8("lineEditAautor"));

        horizontalLayout_8->addWidget(lineEditAautor);


        verticalLayout_7->addLayout(horizontalLayout_8);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label_8 = new QLabel(widgetBk);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        sizePolicy1.setHeightForWidth(label_8->sizePolicy().hasHeightForWidth());
        label_8->setSizePolicy(sizePolicy1);

        verticalLayout->addWidget(label_8);

        textBrowserBetaka = new QTextEdit(widgetBk);
        textBrowserBetaka->setObjectName(QString::fromUtf8("textBrowserBetaka"));
        textBrowserBetaka->setMaximumSize(QSize(16777215, 200));

        verticalLayout->addWidget(textBrowserBetaka);


        verticalLayout_7->addLayout(verticalLayout);

        toolButtonUpdatBk = new QToolButton(widgetBk);
        toolButtonUpdatBk->setObjectName(QString::fromUtf8("toolButtonUpdatBk"));
        toolButtonUpdatBk->setEnabled(false);

        verticalLayout_7->addWidget(toolButtonUpdatBk);

        splitter->addWidget(widgetBk);

        verticalLayout_9->addWidget(splitter);

        line_2 = new QFrame(DialogConfigBooks);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout_9->addWidget(line_2);

        buttonBox = new QDialogButtonBox(DialogConfigBooks);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout_9->addWidget(buttonBox);


        retranslateUi(DialogConfigBooks);
        QObject::connect(buttonBox, SIGNAL(accepted()), DialogConfigBooks, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), DialogConfigBooks, SLOT(reject()));

        QMetaObject::connectSlotsByName(DialogConfigBooks);
    } // setupUi

    void retranslateUi(QDialog *DialogConfigBooks)
    {
        DialogConfigBooks->setWindowTitle(QCoreApplication::translate("DialogConfigBooks", "\331\204\331\210\330\255\330\251 \330\252\330\255\331\203\331\205 \330\247\331\204\331\203\330\252\330\250", nullptr));
        label_7->setText(QCoreApplication::translate("DialogConfigBooks", "\330\255\330\257\330\257 \331\202\330\263\331\205\330\247 \331\205\331\206 \330\247\331\204\331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\205\331\206\330\263\330\257\331\204\330\251", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonSectionAdd->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\266\330\247\331\201\330\251 \331\202\330\263\331\205 \330\254\330\257\331\212\330\257", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        toolButtonSectionAdd->setStatusTip(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\266\330\247\331\201\330\251 \331\202\330\263\331\205 \330\254\330\257\331\212\330\257", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(whatsthis)
        toolButtonSectionAdd->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\266\330\247\331\201\330\251 \331\202\330\263\331\205 \330\254\330\257\331\212\330\257", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonSectionAdd->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonSectionRname->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\271\330\247\330\257\330\251 \330\252\330\263\331\205\331\212\330\251 \330\247\331\204\331\202\330\263\331\205", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonSectionRname->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\271\330\247\330\257\330\251 \330\252\330\263\331\205\331\212\330\251 \330\247\331\204\331\202\330\263\331\205", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonSectionRname->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonSectionRemove->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\255\330\260\331\201 \330\247\331\204\331\202\330\263\331\205 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonSectionRemove->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\255\330\260\331\201 \330\247\331\204\331\202\330\263\331\205 \330\247\331\204\331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonSectionRemove->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
        label_3->setText(QCoreApplication::translate("DialogConfigBooks", "\331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\205\330\254\331\205\331\210\330\272\330\247\330\252", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonGroupAdd->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\266\330\247\331\201\330\251 \331\205\330\254\331\205\331\210\330\271\330\251 \330\254\330\257\331\212\330\257\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonGroupAdd->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\266\330\247\331\201\330\251 \331\205\330\254\331\205\331\210\330\271\330\251 \330\254\330\257\331\212\330\257\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonGroupAdd->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonGrouprename->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\271\330\247\330\257\330\251 \330\252\330\263\331\205\331\212\330\251 \330\247\331\204\330\255\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\205\330\255\330\257\330\257\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonGrouprename->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\271\330\247\330\257\330\251 \330\252\330\263\331\205\331\212\330\251 \330\247\331\204\330\255\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\205\330\255\330\257\330\257\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonGrouprename->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonGroupRemove->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\255\330\260\331\201 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\205\330\255\330\257\330\257\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonGroupRemove->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\255\330\260\331\201 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\205\330\255\330\257\330\257\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonGroupRemove->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonGroupTosection->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\331\206\331\202\331\204 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\211 \331\202\330\263\331\205 \331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonGroupTosection->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\331\206\331\202\331\204 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\211 \331\202\330\263\331\205 \331\205\330\255\330\257\330\257", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonGroupTosection->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
        label_2->setText(QCoreApplication::translate("DialogConfigBooks", "\331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonRemoveBooks->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\255\330\260\331\201 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\255\330\257\330\257\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonRemoveBooks->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\255\330\260\331\201 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\255\330\257\330\257\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonRemoveBooks->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonBookToGroup->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\331\206\331\202\331\204 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\255\330\257\330\257\330\251 \330\247\331\204\331\211 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\205\330\255\330\257\330\257\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonBookToGroup->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\331\206\331\202\331\204 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\255\330\257\330\257\330\251 \330\247\331\204\331\211 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251 \330\247\331\204\331\205\330\255\330\257\330\257\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonBookToGroup->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
        label_4->setText(QCoreApplication::translate("DialogConfigBooks", "\330\255\330\257\330\257 \331\203\330\252\330\247\330\250\330\247 \331\204\330\252\330\252\331\205\331\203\331\206 \331\205\331\206 \331\206\330\255\330\261\331\212\330\261 \330\250\331\212\330\247\331\206\330\247\330\252\331\207", nullptr));
        label->setText(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\260\330\247 \331\203\330\247\331\206 \331\204\330\257\331\212\331\203 \330\257\331\212\331\204 \331\212\330\255\330\252\331\210\331\212 \330\271\331\204\331\211 \331\203\330\252\330\250 \331\204\330\247 \330\252\331\210\330\254\330\257 \331\204\331\207\330\247 \331\202\330\247\330\246\331\205\330\251 \330\247\331\210 \331\201\331\202\330\257\330\252 \330\247\331\204\331\202\330\247\330\246\331\205\330\251 \331\212\331\205\331\203\331\206\331\203 \330\247\331\206\330\264\330\247\330\241 \331\202\330\247\330\246\331\205\330\251 \331\204\331\204\331\203\330\252\330\250 \330\250\330\247\331\204\331\206\331\202\330\261 \330\271\331\204\331\211 \330\247\331\204\330\262\330\261 \330\250\330\255\331\212\330\253 \330\263\331\212\331\202\331\210\331\205 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254 \330\250\330\247\331\204\330\250\330\255\330\253 \331\210\330\247\331\204\330\252\330\265\331\206\331\212\331\201 \330\252\331\204\331\202\330\247\330\246\331\212\330\247 \330\253\331\205 \331\212"
                        "\331\205\331\203\331\206\331\203 \330\252\330\271\330\257\331\212\331\204\331\207\330\247 \330\250\330\271\330\257 \330\260\331\204\331\203 \330\247\331\205\330\247 \330\247\330\260\330\247 \331\203\330\247\331\206\330\252 \330\247\331\204\331\206\330\252\330\247\330\246\330\254 \330\272\331\212\330\261 \331\205\330\261\330\266\331\212\330\251 \331\201\331\212\331\205\331\203\331\206\331\203 \330\247\330\263\330\252\330\271\330\247\330\257\330\251 \330\247\331\204\330\247\330\271\330\257\330\247\330\257\330\247\330\252 \330\247\331\204\330\263\330\247\330\250\331\202\330\251 \331\205\331\206 \330\247\331\204\330\262\330\261 \330\252\330\255\330\257\331\212\330\253", nullptr));
        toolButtonFindBKOld->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
        toolButtonReloadAll->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
        label_9->setText(QCoreApplication::translate("DialogConfigBooks", "\331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonBkPath->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\252\330\272\331\212\331\212\330\261 \331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonBkPath->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\252\330\272\331\212\331\212\330\261 \331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonBkPath->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
        label_10->setText(QCoreApplication::translate("DialogConfigBooks", "\331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonOPenGroup->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\252\330\272\331\212\331\212\330\261 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\263\330\252\330\256\330\257\331\205\330\251 \330\255\330\247\331\204\331\212\330\247", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonOPenGroup->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\252\330\272\331\212\331\212\330\261 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\263\330\252\330\256\330\257\331\205\330\251 \330\255\330\247\331\204\331\212\330\247", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonOPenGroup->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonGroupUpdat->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\263\330\252\330\271\330\247\330\257\330\251 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\263\330\247\330\250\331\202\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonGroupUpdat->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\263\330\252\330\271\330\247\330\257\330\251 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\263\330\247\330\250\331\202\330\251", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonGroupUpdat->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
        label_12->setText(QCoreApplication::translate("DialogConfigBooks", "\330\257\331\204\331\212\331\204 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonRenBkPath->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\252\330\272\331\212\331\212\330\261 \330\247\330\263\331\205 \330\257\331\204\331\212\331\204 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonRenBkPath->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\252\330\272\331\212\331\212\330\261 \330\247\330\263\331\205 \330\257\331\204\331\212\331\204 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonRenBkPath->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
        label_11->setText(QCoreApplication::translate("DialogConfigBooks", "\330\265\331\210\330\261\330\251 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#if QT_CONFIG(tooltip)
        pushButtonImg->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\256\330\252\331\212\330\247\330\261 \330\265\331\210\330\261\330\251 \331\204\331\204\331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        pushButtonImg->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\247\331\206\331\202\330\261 \331\207\331\206\330\247 \331\204\330\247\330\256\330\252\331\212\330\247\330\261 \330\265\331\210\330\261\330\251 \331\205\330\256\330\265\330\265\330\251 \331\204\331\204\331\203\330\252\330\247\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
        pushButtonImg->setText(QString());
        label_5->setText(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\263\331\205 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
        label_6->setText(QCoreApplication::translate("DialogConfigBooks", "\330\247\330\263\331\205 \330\247\331\204\331\205\330\244\331\204\331\201", nullptr));
        label_8->setText(QCoreApplication::translate("DialogConfigBooks", "\330\250\330\267\330\247\331\202\330\251 \330\247\331\204\331\203\330\252\330\247\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonUpdatBk->setToolTip(QCoreApplication::translate("DialogConfigBooks", "\330\252\330\255\330\257\331\212\330\253 \330\250\331\212\330\247\331\206\330\247\330\252 \330\247\331\204\331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonUpdatBk->setWhatsThis(QCoreApplication::translate("DialogConfigBooks", "\330\252\330\255\330\257\331\212\330\253 \330\250\331\212\330\247\331\206\330\247\330\252 \330\247\331\204\331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonUpdatBk->setText(QCoreApplication::translate("DialogConfigBooks", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DialogConfigBooks: public Ui_DialogConfigBooks {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGCONFIGBOOKS_H
