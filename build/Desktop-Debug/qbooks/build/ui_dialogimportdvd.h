/********************************************************************************
** Form generated from reading UI file 'dialogimportdvd.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGIMPORTDVD_H
#define UI_DIALOGIMPORTDVD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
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

class Ui_DialogImportDvd
{
public:
    QVBoxLayout *verticalLayout_3;
    QLabel *label;
    QHBoxLayout *horizontalLayout_3;
    QLineEdit *lineEditDvdPath;
    QToolButton *toolButton;
    QFrame *line;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QLabel *labelBooksPath;
    QLineEdit *lineEditBooksPath;
    QToolButton *toolButtonBooksPath;
    QCheckBox *checkBoxGroup;
    QLabel *label_2;
    QTreeWidget *treeWidget;
    QLabel *label_3;
    QWidget *page_2;
    QVBoxLayout *verticalLayout_2;
    QTextEdit *textEditConsole;
    QLabel *label_4;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *DialogImportDvd)
    {
        if (DialogImportDvd->objectName().isEmpty())
            DialogImportDvd->setObjectName(QString::fromUtf8("DialogImportDvd"));
        DialogImportDvd->resize(450, 431);
        verticalLayout_3 = new QVBoxLayout(DialogImportDvd);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        label = new QLabel(DialogImportDvd);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout_3->addWidget(label);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        lineEditDvdPath = new QLineEdit(DialogImportDvd);
        lineEditDvdPath->setObjectName(QString::fromUtf8("lineEditDvdPath"));

        horizontalLayout_3->addWidget(lineEditDvdPath);

        toolButton = new QToolButton(DialogImportDvd);
        toolButton->setObjectName(QString::fromUtf8("toolButton"));

        horizontalLayout_3->addWidget(toolButton);


        verticalLayout_3->addLayout(horizontalLayout_3);

        line = new QFrame(DialogImportDvd);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_3->addWidget(line);

        stackedWidget = new QStackedWidget(DialogImportDvd);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        page = new QWidget();
        page->setObjectName(QString::fromUtf8("page"));
        verticalLayout = new QVBoxLayout(page);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        labelBooksPath = new QLabel(page);
        labelBooksPath->setObjectName(QString::fromUtf8("labelBooksPath"));

        horizontalLayout_2->addWidget(labelBooksPath);

        lineEditBooksPath = new QLineEdit(page);
        lineEditBooksPath->setObjectName(QString::fromUtf8("lineEditBooksPath"));

        horizontalLayout_2->addWidget(lineEditBooksPath);

        toolButtonBooksPath = new QToolButton(page);
        toolButtonBooksPath->setObjectName(QString::fromUtf8("toolButtonBooksPath"));

        horizontalLayout_2->addWidget(toolButtonBooksPath);


        verticalLayout->addLayout(horizontalLayout_2);

        checkBoxGroup = new QCheckBox(page);
        checkBoxGroup->setObjectName(QString::fromUtf8("checkBoxGroup"));
        checkBoxGroup->setChecked(false);

        verticalLayout->addWidget(checkBoxGroup);

        label_2 = new QLabel(page);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout->addWidget(label_2);

        treeWidget = new QTreeWidget(page);
        treeWidget->setObjectName(QString::fromUtf8("treeWidget"));

        verticalLayout->addWidget(treeWidget);

        label_3 = new QLabel(page);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        verticalLayout->addWidget(label_3);

        stackedWidget->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        verticalLayout_2 = new QVBoxLayout(page_2);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        textEditConsole = new QTextEdit(page_2);
        textEditConsole->setObjectName(QString::fromUtf8("textEditConsole"));

        verticalLayout_2->addWidget(textEditConsole);

        label_4 = new QLabel(page_2);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        verticalLayout_2->addWidget(label_4);

        stackedWidget->addWidget(page_2);

        verticalLayout_3->addWidget(stackedWidget);

        buttonBox = new QDialogButtonBox(DialogImportDvd);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout_3->addWidget(buttonBox);


        retranslateUi(DialogImportDvd);
        QObject::connect(buttonBox, SIGNAL(rejected()), DialogImportDvd, SLOT(reject()));

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(DialogImportDvd);
    } // setupUi

    void retranslateUi(QDialog *DialogImportDvd)
    {
        DialogImportDvd->setWindowTitle(QCoreApplication::translate("DialogImportDvd", "\330\247\330\266\330\247\331\201\330\251 \331\203\330\252\330\250 \331\202\330\261\330\265 \331\205\330\266\330\272\331\210\330\267", nullptr));
#if QT_CONFIG(tooltip)
        label->setToolTip(QCoreApplication::translate("DialogImportDvd", "\330\255\330\257\330\257 \330\247\331\204\331\205\330\254\331\204\330\257 \330\247\331\204\330\260\331\212 \331\212\330\255\330\252\331\210\331\212 \330\271\331\204\331\211 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\266\330\272\331\210\330\267\330\251 \330\263\331\210\330\247\330\241 \331\201\331\212 \330\247\331\204\331\202\330\261\330\265 \330\247\331\204\331\205\330\266\330\272\331\210\330\267 \330\247\331\210 \331\201\331\212 \330\247\331\212 \331\202\330\263\331\205 \330\252\331\205 \331\206\330\263\330\256\331\207\330\247 \330\247\331\204\331\212\331\207", nullptr));
#endif // QT_CONFIG(tooltip)
        label->setText(QCoreApplication::translate("DialogImportDvd", "\330\255\330\257\330\257 \330\247\331\204\331\205\330\254\331\204\330\257 \330\247\331\204\330\260\331\212 \331\212\330\255\330\252\331\210\331\212 \330\271\331\204\331\211 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\266\330\272\331\210\330\267\330\251 ", nullptr));
#if QT_CONFIG(tooltip)
        lineEditDvdPath->setToolTip(QCoreApplication::translate("DialogImportDvd", "\330\255\330\257\330\257 \330\247\331\204\331\205\330\254\331\204\330\257 \330\247\331\204\330\260\331\212 \331\212\330\255\330\252\331\210\331\212 \330\271\331\204\331\211 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\266\330\272\331\210\330\267\330\251 \330\263\331\210\330\247\330\241 \331\201\331\212 \330\247\331\204\331\202\330\261\330\265 \330\247\331\204\331\205\330\266\330\272\331\210\330\267 \330\247\331\210 \331\201\331\212 \330\247\331\212 \331\202\330\263\331\205 \330\252\331\205 \331\206\330\263\330\256\331\207\330\247 \330\247\331\204\331\212\331\207", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        toolButton->setToolTip(QCoreApplication::translate("DialogImportDvd", "\331\202\331\205 \330\250\330\252\330\255\330\257\331\212\330\257 \330\247\331\204\331\205\330\254\331\204\330\257 \330\247\331\204\330\260\331\212 \331\212\330\255\330\252\331\210\331\212 \330\271\331\204\331\211 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\331\205\330\266\330\272\331\210\330\267\330\251 \330\263\331\210\330\247\330\241 \331\201\331\212 \330\247\331\204\331\202\330\261\330\265 \330\247\331\204\331\205\330\266\330\272\331\210\330\267 \330\247\331\210 \331\201\331\212 \330\247\331\212 \331\202\330\263\331\205 \331\202\331\205\330\252 \330\250\331\206\330\263\330\256\331\207\330\247 \330\247\331\204\331\212\331\207", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButton->setText(QCoreApplication::translate("DialogImportDvd", "...", nullptr));
#if QT_CONFIG(tooltip)
        labelBooksPath->setToolTip(QCoreApplication::translate("DialogImportDvd", "\330\255\330\257\330\257 \331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\252\330\260\331\212 \330\263\331\212\330\252\331\205 \330\247\330\262\330\247\331\204\330\251 \330\247\331\204\330\266\330\272\330\267 \331\201\331\212\331\207", nullptr));
#endif // QT_CONFIG(tooltip)
        labelBooksPath->setText(QCoreApplication::translate("DialogImportDvd", "\331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonBooksPath->setToolTip(QCoreApplication::translate("DialogImportDvd", "\330\255\330\257\330\257 \331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\252\330\260\331\212 \330\263\331\212\330\252\331\205 \330\247\330\262\330\247\331\204\330\251 \330\247\331\204\330\266\330\272\330\267 \331\201\331\212\331\207", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonBooksPath->setText(QCoreApplication::translate("DialogImportDvd", "...", nullptr));
        checkBoxGroup->setText(QCoreApplication::translate("DialogImportDvd", "\331\206\330\263\330\256 \331\202\330\247\330\246\331\205\330\251 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\254\330\257\331\212\330\257\330\251", nullptr));
        label_2->setText(QCoreApplication::translate("DialogImportDvd", "\330\255\330\257\330\257 \330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\247\330\252 \330\247\331\210 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\252\331\212 \330\252\330\261\331\212\330\257 \330\247\330\262\330\247\331\204\330\251 \330\247\331\204\330\266\330\272\330\267 \330\271\331\206\331\207\330\247 \331\210\330\247\330\266\330\247\331\201\330\252\331\207\330\247 \330\247\331\204\331\211 \331\205\330\263\330\247\330\261 \330\247\331\204\331\203\330\252\330\250", nullptr));
        QTreeWidgetItem *___qtreewidgetitem = treeWidget->headerItem();
        ___qtreewidgetitem->setText(0, QCoreApplication::translate("DialogImportDvd", "\330\247\331\204\331\205\330\254\331\205\331\210\330\271\330\251", nullptr));
        label_3->setText(QCoreApplication::translate("DialogImportDvd", "\331\205\331\204\330\247\330\255\330\270\330\251 : \330\252\330\255\330\257\331\212\330\257 \331\205\330\254\331\205\331\210\330\271\330\251 \331\205\330\254\331\205\331\210\330\271\330\251  \330\247\331\201\330\266\331\204 \331\210\330\247\330\263\330\261\330\271 \331\205\331\206 \330\252\330\255\330\257\331\212\330\257 \331\203\330\252\330\247\330\250 \331\203\330\252\330\247\330\250", nullptr));
        label_4->setText(QCoreApplication::translate("DialogImportDvd", "\330\247\331\204\330\261\330\254\330\247\330\241 \330\247\331\204\330\247\331\206\330\252\330\270\330\247\330\261 \330\261\331\212\330\253\331\205\330\247 \331\212\331\206\330\252\331\207\331\212 \330\247\331\204\331\205\330\271\330\247\331\204\330\254 \331\205\331\206 \330\247\330\263\330\252\330\256\330\261\330\247\330\254 \330\247\331\204\331\205\331\204\331\201\330\247\330\252", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DialogImportDvd: public Ui_DialogImportDvd {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGIMPORTDVD_H
