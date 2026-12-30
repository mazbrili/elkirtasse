/********************************************************************************
** Form generated from reading UI file 'dialogactions.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGACTIONS_H
#define UI_DIALOGACTIONS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DialogActions
{
public:
    QGridLayout *gridLayout_2;
    QLabel *label;
    QLabel *label_2;
    QTreeWidget *treeWidgetOrig;
    QWidget *widget;
    QGridLayout *gridLayout;
    QToolButton *toolButtonUp;
    QToolButton *toolButtonRemove;
    QToolButton *toolButtonAdd;
    QToolButton *toolButtonDown;
    QTreeWidget *treeWidgetDest;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *DialogActions)
    {
        if (DialogActions->objectName().isEmpty())
            DialogActions->setObjectName(QString::fromUtf8("DialogActions"));
        DialogActions->resize(620, 321);
        gridLayout_2 = new QGridLayout(DialogActions);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label = new QLabel(DialogActions);
        label->setObjectName(QString::fromUtf8("label"));

        gridLayout_2->addWidget(label, 0, 0, 1, 1);

        label_2 = new QLabel(DialogActions);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        gridLayout_2->addWidget(label_2, 0, 2, 1, 1);

        treeWidgetOrig = new QTreeWidget(DialogActions);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem();
        __qtreewidgetitem->setText(0, QString::fromUtf8("1"));
        treeWidgetOrig->setHeaderItem(__qtreewidgetitem);
        treeWidgetOrig->setObjectName(QString::fromUtf8("treeWidgetOrig"));
        treeWidgetOrig->header()->setVisible(false);

        gridLayout_2->addWidget(treeWidgetOrig, 1, 0, 1, 1);

        widget = new QWidget(DialogActions);
        widget->setObjectName(QString::fromUtf8("widget"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(widget->sizePolicy().hasHeightForWidth());
        widget->setSizePolicy(sizePolicy);
        gridLayout = new QGridLayout(widget);
        gridLayout->setSpacing(3);
        gridLayout->setContentsMargins(3, 3, 3, 3);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        toolButtonUp = new QToolButton(widget);
        toolButtonUp->setObjectName(QString::fromUtf8("toolButtonUp"));
        toolButtonUp->setEnabled(false);
        toolButtonUp->setArrowType(Qt::UpArrow);

        gridLayout->addWidget(toolButtonUp, 0, 1, 1, 1);

        toolButtonRemove = new QToolButton(widget);
        toolButtonRemove->setObjectName(QString::fromUtf8("toolButtonRemove"));
        toolButtonRemove->setEnabled(false);
        toolButtonRemove->setArrowType(Qt::LeftArrow);

        gridLayout->addWidget(toolButtonRemove, 1, 0, 1, 1);

        toolButtonAdd = new QToolButton(widget);
        toolButtonAdd->setObjectName(QString::fromUtf8("toolButtonAdd"));
        toolButtonAdd->setEnabled(false);
        toolButtonAdd->setArrowType(Qt::RightArrow);

        gridLayout->addWidget(toolButtonAdd, 1, 2, 1, 1);

        toolButtonDown = new QToolButton(widget);
        toolButtonDown->setObjectName(QString::fromUtf8("toolButtonDown"));
        toolButtonDown->setEnabled(false);
        toolButtonDown->setArrowType(Qt::DownArrow);

        gridLayout->addWidget(toolButtonDown, 2, 1, 1, 1);


        gridLayout_2->addWidget(widget, 1, 1, 1, 1);

        treeWidgetDest = new QTreeWidget(DialogActions);
        QTreeWidgetItem *__qtreewidgetitem1 = new QTreeWidgetItem();
        __qtreewidgetitem1->setText(0, QString::fromUtf8("1"));
        treeWidgetDest->setHeaderItem(__qtreewidgetitem1);
        treeWidgetDest->setObjectName(QString::fromUtf8("treeWidgetDest"));
        treeWidgetDest->header()->setVisible(false);

        gridLayout_2->addWidget(treeWidgetDest, 1, 2, 1, 1);

        buttonBox = new QDialogButtonBox(DialogActions);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        gridLayout_2->addWidget(buttonBox, 2, 0, 1, 3);


        retranslateUi(DialogActions);
        QObject::connect(buttonBox, SIGNAL(accepted()), DialogActions, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), DialogActions, SLOT(reject()));

        QMetaObject::connectSlotsByName(DialogActions);
    } // setupUi

    void retranslateUi(QDialog *DialogActions)
    {
        DialogActions->setWindowTitle(QCoreApplication::translate("DialogActions", "\330\266\330\250\330\267 \330\264\330\261\331\212\330\267 \330\247\331\204\330\243\330\257\331\210\330\247\330\252", nullptr));
        label->setText(QCoreApplication::translate("DialogActions", "\330\247\331\204\330\243\331\210\330\247\331\205\330\261 \330\247\331\204\331\205\330\252\330\247\330\255\330\251", nullptr));
        label_2->setText(QCoreApplication::translate("DialogActions", "\330\247\331\204\330\243\331\210\330\247\331\205\330\261 \330\247\331\204\330\255\330\247\331\204\331\212\330\251", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonUp->setToolTip(QCoreApplication::translate("DialogActions", "\331\204\331\204\330\247\330\271\331\204\331\211", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonUp->setText(QCoreApplication::translate("DialogActions", "\331\204\331\204\330\247\330\271\331\204\331\211", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonRemove->setToolTip(QCoreApplication::translate("DialogActions", "\330\255\330\260\331\201", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonRemove->setText(QCoreApplication::translate("DialogActions", "\330\255\330\260\331\201", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonAdd->setToolTip(QCoreApplication::translate("DialogActions", "\330\247\330\266\330\247\331\201\330\251", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonAdd->setText(QCoreApplication::translate("DialogActions", "\330\247\330\266\330\247\331\201\330\251", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonDown->setToolTip(QCoreApplication::translate("DialogActions", "\331\204\331\204\330\247\330\263\331\201\331\204", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonDown->setText(QCoreApplication::translate("DialogActions", "\331\204\331\204\330\247\330\263\331\201\331\204", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DialogActions: public Ui_DialogActions {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGACTIONS_H
