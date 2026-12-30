/********************************************************************************
** Form generated from reading UI file 'dialognet.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGNET_H
#define UI_DIALOGNET_H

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
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dialognet
{
public:
    QVBoxLayout *verticalLayout_2;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QComboBox *comboBoxUrls;
    QToolButton *toolButtonGetList;
    QFrame *line;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *lineEdit_2;
    QToolButton *toolButtonExpande;
    QToolButton *toolButtonColapce;
    QTreeWidget *treeWidget;
    QWidget *page_2;
    QVBoxLayout *verticalLayout_3;
    QTextEdit *textEditCmd;
    QFrame *line_2;
    QLineEdit *lineEditUrl;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *Dialognet)
    {
        if (Dialognet->objectName().isEmpty())
            Dialognet->setObjectName(QString::fromUtf8("Dialognet"));
        Dialognet->resize(573, 401);
        Dialognet->setLayoutDirection(Qt::RightToLeft);
        verticalLayout_2 = new QVBoxLayout(Dialognet);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        stackedWidget = new QStackedWidget(Dialognet);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        page = new QWidget();
        page->setObjectName(QString::fromUtf8("page"));
        verticalLayout = new QVBoxLayout(page);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_2 = new QLabel(page);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label_2->sizePolicy().hasHeightForWidth());
        label_2->setSizePolicy(sizePolicy);

        horizontalLayout_2->addWidget(label_2);

        comboBoxUrls = new QComboBox(page);
        comboBoxUrls->setObjectName(QString::fromUtf8("comboBoxUrls"));
        comboBoxUrls->setEditable(true);

        horizontalLayout_2->addWidget(comboBoxUrls);

        toolButtonGetList = new QToolButton(page);
        toolButtonGetList->setObjectName(QString::fromUtf8("toolButtonGetList"));

        horizontalLayout_2->addWidget(toolButtonGetList);


        verticalLayout->addLayout(horizontalLayout_2);

        line = new QFrame(page);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label = new QLabel(page);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout->addWidget(label);

        lineEdit_2 = new QLineEdit(page);
        lineEdit_2->setObjectName(QString::fromUtf8("lineEdit_2"));

        horizontalLayout->addWidget(lineEdit_2);

        toolButtonExpande = new QToolButton(page);
        toolButtonExpande->setObjectName(QString::fromUtf8("toolButtonExpande"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/image/btnfolder.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonExpande->setIcon(icon);

        horizontalLayout->addWidget(toolButtonExpande);

        toolButtonColapce = new QToolButton(page);
        toolButtonColapce->setObjectName(QString::fromUtf8("toolButtonColapce"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/images/image/colapse.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonColapce->setIcon(icon1);

        horizontalLayout->addWidget(toolButtonColapce);


        verticalLayout->addLayout(horizontalLayout);

        treeWidget = new QTreeWidget(page);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem();
        __qtreewidgetitem->setText(0, QString::fromUtf8("\330\247\331\204\331\203\330\252\330\247\330\250"));
        treeWidget->setHeaderItem(__qtreewidgetitem);
        treeWidget->setObjectName(QString::fromUtf8("treeWidget"));
        treeWidget->header()->setDefaultSectionSize(250);

        verticalLayout->addWidget(treeWidget);

        stackedWidget->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        verticalLayout_3 = new QVBoxLayout(page_2);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        textEditCmd = new QTextEdit(page_2);
        textEditCmd->setObjectName(QString::fromUtf8("textEditCmd"));

        verticalLayout_3->addWidget(textEditCmd);

        stackedWidget->addWidget(page_2);

        verticalLayout_2->addWidget(stackedWidget);

        line_2 = new QFrame(Dialognet);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(line_2);

        lineEditUrl = new QLineEdit(Dialognet);
        lineEditUrl->setObjectName(QString::fromUtf8("lineEditUrl"));
        QPalette palette;
        QBrush brush(QColor(255, 253, 211, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Base, brush);
        QBrush brush1(QColor(239, 232, 192, 255));
        brush1.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Inactive, QPalette::Base, brush1);
        QBrush brush2(QColor(236, 233, 216, 255));
        brush2.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Disabled, QPalette::Base, brush2);
        lineEditUrl->setPalette(palette);
        lineEditUrl->setFrame(false);
        lineEditUrl->setReadOnly(true);

        verticalLayout_2->addWidget(lineEditUrl);

        buttonBox = new QDialogButtonBox(Dialognet);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout_2->addWidget(buttonBox);


        retranslateUi(Dialognet);
        QObject::connect(buttonBox, SIGNAL(rejected()), Dialognet, SLOT(reject()));
        QObject::connect(toolButtonColapce, SIGNAL(clicked()), treeWidget, SLOT(collapseAll()));
        QObject::connect(toolButtonExpande, SIGNAL(clicked()), treeWidget, SLOT(expandAll()));

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Dialognet);
    } // setupUi

    void retranslateUi(QDialog *Dialognet)
    {
        Dialognet->setWindowTitle(QCoreApplication::translate("Dialognet", "\330\252\330\255\331\205\331\212\331\204 \331\203\330\252\330\2502", nullptr));
        label_2->setText(QCoreApplication::translate("Dialognet", "\330\261\330\247\330\250\330\267 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonGetList->setToolTip(QCoreApplication::translate("Dialognet", "\330\252\330\255\330\257\331\212\330\253 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
        toolButtonGetList->setWhatsThis(QCoreApplication::translate("Dialognet", "\330\252\330\255\330\257\331\212\330\253 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250 \330\247\331\206 \331\203\330\247\331\206 \331\207\331\206\330\247\331\203 \330\252\330\272\331\212\331\212\330\261 \331\201\331\212 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250", nullptr));
#endif // QT_CONFIG(whatsthis)
        toolButtonGetList->setText(QCoreApplication::translate("Dialognet", "\330\252\330\255\330\257\331\212\330\253", nullptr));
        label->setText(QCoreApplication::translate("Dialognet", "\330\247\330\250\330\255\330\253 \330\271\331\206 \331\203\330\252\330\247\330\250", nullptr));
        toolButtonExpande->setText(QCoreApplication::translate("Dialognet", "...", nullptr));
        toolButtonColapce->setText(QCoreApplication::translate("Dialognet", "...", nullptr));
        QTreeWidgetItem *___qtreewidgetitem = treeWidget->headerItem();
        ___qtreewidgetitem->setText(1, QCoreApplication::translate("Dialognet", "\330\247\331\204\331\205\330\244\331\204\331\201", nullptr));
        lineEditUrl->setText(QCoreApplication::translate("Dialognet", "\330\255\330\257\330\257 \331\203\330\252\330\247\330\250\330\247 \331\205\331\206 \330\247\331\204\331\202\330\247\330\246\331\205\330\251", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialognet: public Ui_Dialognet {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGNET_H
