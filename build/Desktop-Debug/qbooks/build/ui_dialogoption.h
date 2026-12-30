/********************************************************************************
** Form generated from reading UI file 'dialogoption.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGOPTION_H
#define UI_DIALOGOPTION_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dialogoption
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QDialogButtonBox *buttonBox;
    QTabWidget *tabWidget;
    QWidget *tab_2;
    QVBoxLayout *verticalLayout_5;
    QHBoxLayout *horizontalLayout_9;
    QLabel *label_8;
    QSpacerItem *horizontalSpacer_9;
    QSpinBox *spinBox_3;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_11;
    QLineEdit *lineEdit_costmPath;
    QToolButton *toolButton_costmPath;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_7;
    QComboBox *comboBoxLng;
    QCheckBox *checkBoxLngLayou;
    QGroupBox *groupBox_2;
    QVBoxLayout *verticalLayout_3;
    QRadioButton *radioButtonStandardTool;
    QRadioButton *radioButtonRubon;
    QHBoxLayout *horizontalLayout_15;
    QCheckBox *checkBoxTxtUnderIcon;
    QSpacerItem *horizontalSpacer_6;
    QLabel *label_15;
    QSpinBox *spinBoxIconSize;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_10;
    QLabel *label_9;
    QSpacerItem *horizontalSpacer;
    QComboBox *comboBox;
    QHBoxLayout *horizontalLayout_16;
    QCheckBox *checkBoxStyleCostum;
    QLineEdit *lineEditStyleCostum;
    QToolButton *toolButtonStyleCostum;
    QHBoxLayout *horizontalLayout_3;
    QCheckBox *checkBoxCadre;
    QComboBox *comboBoxCadre;
    QSpacerItem *verticalSpacer;
    QWidget *tab;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label;
    QSpacerItem *horizontalSpacer_7;
    QLabel *label_font;
    QToolButton *toolButton;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_12;
    QSpacerItem *horizontalSpacer_8;
    QLabel *label_fontTitleSize;
    QLabel *label_fontTitle;
    QToolButton *toolButtonTitle;
    QHBoxLayout *horizontalLayout_13;
    QLabel *label_13;
    QSpacerItem *horizontalSpacer_10;
    QLabel *label_fontHachia;
    QToolButton *toolButtonHachia;
    QHBoxLayout *horizontalLayout_37;
    QLabel *label_35;
    QSpacerItem *horizontalSpacer_28;
    QLabel *label_fontKhasse;
    QToolButton *toolButtonkhass;
    QHBoxLayout *horizontalLayout_14;
    QLabel *label_14;
    QComboBox *comboBoxNumber;
    QSpacerItem *verticalSpacer_5;
    QWidget *tab_3;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_4;
    QSpacerItem *horizontalSpacer_4;
    QPushButton *pushButton_prefercolor;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_2;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *pushButton_fontcolor;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_3;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *pushButton_titlecolor;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_6;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *pushButton_findcolor;
    QHBoxLayout *horizontalLayout_36;
    QLabel *label_34;
    QSpacerItem *horizontalSpacer_27;
    QPushButton *pushButton_backcolor;
    QCheckBox *checkBoxPdfColor;
    QSpacerItem *verticalSpacer_4;

    void setupUi(QDialog *Dialogoption)
    {
        if (Dialogoption->objectName().isEmpty())
            Dialogoption->setObjectName(QString::fromUtf8("Dialogoption"));
        Dialogoption->resize(453, 463);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/image/groupb.png"), QSize(), QIcon::Normal, QIcon::Off);
        Dialogoption->setWindowIcon(icon);
        Dialogoption->setAutoFillBackground(false);
        gridLayout = new QGridLayout(Dialogoption);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        buttonBox = new QDialogButtonBox(Dialogoption);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        buttonBox->setCenterButtons(false);

        horizontalLayout->addWidget(buttonBox);


        gridLayout->addLayout(horizontalLayout, 1, 0, 1, 1);

        tabWidget = new QTabWidget(Dialogoption);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        verticalLayout_5 = new QVBoxLayout(tab_2);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        label_8 = new QLabel(tab_2);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        horizontalLayout_9->addWidget(label_8);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_9);

        spinBox_3 = new QSpinBox(tab_2);
        spinBox_3->setObjectName(QString::fromUtf8("spinBox_3"));
        spinBox_3->setMinimum(1);
        spinBox_3->setMaximum(15);
        spinBox_3->setValue(7);

        horizontalLayout_9->addWidget(spinBox_3);


        verticalLayout_5->addLayout(horizontalLayout_9);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        label_11 = new QLabel(tab_2);
        label_11->setObjectName(QString::fromUtf8("label_11"));

        horizontalLayout_11->addWidget(label_11);

        lineEdit_costmPath = new QLineEdit(tab_2);
        lineEdit_costmPath->setObjectName(QString::fromUtf8("lineEdit_costmPath"));
        lineEdit_costmPath->setLayoutDirection(Qt::LeftToRight);

        horizontalLayout_11->addWidget(lineEdit_costmPath);

        toolButton_costmPath = new QToolButton(tab_2);
        toolButton_costmPath->setObjectName(QString::fromUtf8("toolButton_costmPath"));

        horizontalLayout_11->addWidget(toolButton_costmPath);


        verticalLayout_5->addLayout(horizontalLayout_11);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        label_7 = new QLabel(tab_2);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label_7->sizePolicy().hasHeightForWidth());
        label_7->setSizePolicy(sizePolicy);

        horizontalLayout_8->addWidget(label_7);

        comboBoxLng = new QComboBox(tab_2);
        comboBoxLng->setObjectName(QString::fromUtf8("comboBoxLng"));

        horizontalLayout_8->addWidget(comboBoxLng);

        checkBoxLngLayou = new QCheckBox(tab_2);
        checkBoxLngLayou->setObjectName(QString::fromUtf8("checkBoxLngLayou"));

        horizontalLayout_8->addWidget(checkBoxLngLayou);


        verticalLayout_5->addLayout(horizontalLayout_8);

        groupBox_2 = new QGroupBox(tab_2);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        verticalLayout_3 = new QVBoxLayout(groupBox_2);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        radioButtonStandardTool = new QRadioButton(groupBox_2);
        radioButtonStandardTool->setObjectName(QString::fromUtf8("radioButtonStandardTool"));
        radioButtonStandardTool->setChecked(true);

        verticalLayout_3->addWidget(radioButtonStandardTool);

        radioButtonRubon = new QRadioButton(groupBox_2);
        radioButtonRubon->setObjectName(QString::fromUtf8("radioButtonRubon"));

        verticalLayout_3->addWidget(radioButtonRubon);

        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setObjectName(QString::fromUtf8("horizontalLayout_15"));
        checkBoxTxtUnderIcon = new QCheckBox(groupBox_2);
        checkBoxTxtUnderIcon->setObjectName(QString::fromUtf8("checkBoxTxtUnderIcon"));

        horizontalLayout_15->addWidget(checkBoxTxtUnderIcon);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_15->addItem(horizontalSpacer_6);

        label_15 = new QLabel(groupBox_2);
        label_15->setObjectName(QString::fromUtf8("label_15"));
        label_15->setEnabled(true);
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(label_15->sizePolicy().hasHeightForWidth());
        label_15->setSizePolicy(sizePolicy1);

        horizontalLayout_15->addWidget(label_15);

        spinBoxIconSize = new QSpinBox(groupBox_2);
        spinBoxIconSize->setObjectName(QString::fromUtf8("spinBoxIconSize"));
        spinBoxIconSize->setMinimum(16);
        spinBoxIconSize->setMaximum(48);
        spinBoxIconSize->setSingleStep(2);
        spinBoxIconSize->setValue(22);

        horizontalLayout_15->addWidget(spinBoxIconSize);


        verticalLayout_3->addLayout(horizontalLayout_15);


        verticalLayout_5->addWidget(groupBox_2);

        groupBox = new QGroupBox(tab_2);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        verticalLayout = new QVBoxLayout(groupBox);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        label_9 = new QLabel(groupBox);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setMaximumSize(QSize(100, 16777215));

        horizontalLayout_10->addWidget(label_9);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_10->addItem(horizontalSpacer);

        comboBox = new QComboBox(groupBox);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));

        horizontalLayout_10->addWidget(comboBox);


        verticalLayout->addLayout(horizontalLayout_10);

        horizontalLayout_16 = new QHBoxLayout();
        horizontalLayout_16->setObjectName(QString::fromUtf8("horizontalLayout_16"));
        checkBoxStyleCostum = new QCheckBox(groupBox);
        checkBoxStyleCostum->setObjectName(QString::fromUtf8("checkBoxStyleCostum"));

        horizontalLayout_16->addWidget(checkBoxStyleCostum);

        lineEditStyleCostum = new QLineEdit(groupBox);
        lineEditStyleCostum->setObjectName(QString::fromUtf8("lineEditStyleCostum"));
        lineEditStyleCostum->setEnabled(false);

        horizontalLayout_16->addWidget(lineEditStyleCostum);

        toolButtonStyleCostum = new QToolButton(groupBox);
        toolButtonStyleCostum->setObjectName(QString::fromUtf8("toolButtonStyleCostum"));
        toolButtonStyleCostum->setEnabled(false);

        horizontalLayout_16->addWidget(toolButtonStyleCostum);


        verticalLayout->addLayout(horizontalLayout_16);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        checkBoxCadre = new QCheckBox(groupBox);
        checkBoxCadre->setObjectName(QString::fromUtf8("checkBoxCadre"));
        checkBoxCadre->setChecked(false);

        horizontalLayout_3->addWidget(checkBoxCadre);

        comboBoxCadre = new QComboBox(groupBox);
        comboBoxCadre->setObjectName(QString::fromUtf8("comboBoxCadre"));
        comboBoxCadre->setIconSize(QSize(32, 32));

        horizontalLayout_3->addWidget(comboBoxCadre);


        verticalLayout->addLayout(horizontalLayout_3);


        verticalLayout_5->addWidget(groupBox);

        verticalSpacer = new QSpacerItem(20, 194, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_5->addItem(verticalSpacer);

        tabWidget->addTab(tab_2, QString());
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout_4 = new QVBoxLayout(tab);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label = new QLabel(tab);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_2->addWidget(label);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_7);

        label_font = new QLabel(tab);
        label_font->setObjectName(QString::fromUtf8("label_font"));

        horizontalLayout_2->addWidget(label_font);

        toolButton = new QToolButton(tab);
        toolButton->setObjectName(QString::fromUtf8("toolButton"));
        toolButton->setMinimumSize(QSize(46, 26));

        horizontalLayout_2->addWidget(toolButton);


        verticalLayout_4->addLayout(horizontalLayout_2);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName(QString::fromUtf8("horizontalLayout_12"));
        label_12 = new QLabel(tab);
        label_12->setObjectName(QString::fromUtf8("label_12"));

        horizontalLayout_12->addWidget(label_12);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_8);

        label_fontTitleSize = new QLabel(tab);
        label_fontTitleSize->setObjectName(QString::fromUtf8("label_fontTitleSize"));

        horizontalLayout_12->addWidget(label_fontTitleSize);

        label_fontTitle = new QLabel(tab);
        label_fontTitle->setObjectName(QString::fromUtf8("label_fontTitle"));

        horizontalLayout_12->addWidget(label_fontTitle);

        toolButtonTitle = new QToolButton(tab);
        toolButtonTitle->setObjectName(QString::fromUtf8("toolButtonTitle"));
        toolButtonTitle->setMinimumSize(QSize(46, 26));

        horizontalLayout_12->addWidget(toolButtonTitle);


        verticalLayout_4->addLayout(horizontalLayout_12);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setObjectName(QString::fromUtf8("horizontalLayout_13"));
        label_13 = new QLabel(tab);
        label_13->setObjectName(QString::fromUtf8("label_13"));

        horizontalLayout_13->addWidget(label_13);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_13->addItem(horizontalSpacer_10);

        label_fontHachia = new QLabel(tab);
        label_fontHachia->setObjectName(QString::fromUtf8("label_fontHachia"));

        horizontalLayout_13->addWidget(label_fontHachia);

        toolButtonHachia = new QToolButton(tab);
        toolButtonHachia->setObjectName(QString::fromUtf8("toolButtonHachia"));
        toolButtonHachia->setMinimumSize(QSize(46, 26));

        horizontalLayout_13->addWidget(toolButtonHachia);


        verticalLayout_4->addLayout(horizontalLayout_13);

        horizontalLayout_37 = new QHBoxLayout();
        horizontalLayout_37->setObjectName(QString::fromUtf8("horizontalLayout_37"));
        label_35 = new QLabel(tab);
        label_35->setObjectName(QString::fromUtf8("label_35"));

        horizontalLayout_37->addWidget(label_35);

        horizontalSpacer_28 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_37->addItem(horizontalSpacer_28);

        label_fontKhasse = new QLabel(tab);
        label_fontKhasse->setObjectName(QString::fromUtf8("label_fontKhasse"));

        horizontalLayout_37->addWidget(label_fontKhasse);

        toolButtonkhass = new QToolButton(tab);
        toolButtonkhass->setObjectName(QString::fromUtf8("toolButtonkhass"));
        toolButtonkhass->setMinimumSize(QSize(46, 26));

        horizontalLayout_37->addWidget(toolButtonkhass);


        verticalLayout_4->addLayout(horizontalLayout_37);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setObjectName(QString::fromUtf8("horizontalLayout_14"));
        label_14 = new QLabel(tab);
        label_14->setObjectName(QString::fromUtf8("label_14"));

        horizontalLayout_14->addWidget(label_14);

        comboBoxNumber = new QComboBox(tab);
        comboBoxNumber->setObjectName(QString::fromUtf8("comboBoxNumber"));
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(comboBoxNumber->sizePolicy().hasHeightForWidth());
        comboBoxNumber->setSizePolicy(sizePolicy2);

        horizontalLayout_14->addWidget(comboBoxNumber);


        verticalLayout_4->addLayout(horizontalLayout_14);

        verticalSpacer_5 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_4->addItem(verticalSpacer_5);

        tabWidget->addTab(tab, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName(QString::fromUtf8("tab_3"));
        verticalLayout_2 = new QVBoxLayout(tab_3);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        label_4 = new QLabel(tab_3);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        horizontalLayout_6->addWidget(label_4);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_4);

        pushButton_prefercolor = new QPushButton(tab_3);
        pushButton_prefercolor->setObjectName(QString::fromUtf8("pushButton_prefercolor"));

        horizontalLayout_6->addWidget(pushButton_prefercolor);


        verticalLayout_2->addLayout(horizontalLayout_6);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label_2 = new QLabel(tab_3);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_4->addWidget(label_2);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);

        pushButton_fontcolor = new QPushButton(tab_3);
        pushButton_fontcolor->setObjectName(QString::fromUtf8("pushButton_fontcolor"));
        pushButton_fontcolor->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_4->addWidget(pushButton_fontcolor);


        verticalLayout_2->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label_3 = new QLabel(tab_3);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        horizontalLayout_5->addWidget(label_3);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_3);

        pushButton_titlecolor = new QPushButton(tab_3);
        pushButton_titlecolor->setObjectName(QString::fromUtf8("pushButton_titlecolor"));

        horizontalLayout_5->addWidget(pushButton_titlecolor);


        verticalLayout_2->addLayout(horizontalLayout_5);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_6 = new QLabel(tab_3);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        horizontalLayout_7->addWidget(label_6);

        horizontalSpacer_5 = new QSpacerItem(341, 21, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_5);

        pushButton_findcolor = new QPushButton(tab_3);
        pushButton_findcolor->setObjectName(QString::fromUtf8("pushButton_findcolor"));

        horizontalLayout_7->addWidget(pushButton_findcolor);


        verticalLayout_2->addLayout(horizontalLayout_7);

        horizontalLayout_36 = new QHBoxLayout();
        horizontalLayout_36->setObjectName(QString::fromUtf8("horizontalLayout_36"));
        label_34 = new QLabel(tab_3);
        label_34->setObjectName(QString::fromUtf8("label_34"));

        horizontalLayout_36->addWidget(label_34);

        horizontalSpacer_27 = new QSpacerItem(97, 24, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_36->addItem(horizontalSpacer_27);

        pushButton_backcolor = new QPushButton(tab_3);
        pushButton_backcolor->setObjectName(QString::fromUtf8("pushButton_backcolor"));

        horizontalLayout_36->addWidget(pushButton_backcolor);


        verticalLayout_2->addLayout(horizontalLayout_36);

        checkBoxPdfColor = new QCheckBox(tab_3);
        checkBoxPdfColor->setObjectName(QString::fromUtf8("checkBoxPdfColor"));

        verticalLayout_2->addWidget(checkBoxPdfColor);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_4);

        tabWidget->addTab(tab_3, QString());

        gridLayout->addWidget(tabWidget, 0, 0, 1, 1);


        retranslateUi(Dialogoption);
        QObject::connect(buttonBox, SIGNAL(rejected()), Dialogoption, SLOT(reject()));
        QObject::connect(checkBoxCadre, SIGNAL(toggled(bool)), comboBoxCadre, SLOT(setEnabled(bool)));
        QObject::connect(checkBoxStyleCostum, SIGNAL(toggled(bool)), comboBox, SLOT(setDisabled(bool)));
        QObject::connect(checkBoxStyleCostum, SIGNAL(toggled(bool)), label_9, SLOT(setDisabled(bool)));
        QObject::connect(checkBoxStyleCostum, SIGNAL(toggled(bool)), lineEditStyleCostum, SLOT(setEnabled(bool)));
        QObject::connect(checkBoxStyleCostum, SIGNAL(toggled(bool)), toolButtonStyleCostum, SLOT(setEnabled(bool)));

        tabWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(Dialogoption);
    } // setupUi

    void retranslateUi(QDialog *Dialogoption)
    {
        Dialogoption->setWindowTitle(QCoreApplication::translate("Dialogoption", "\330\256\331\212\330\247\330\261\330\247\330\252", nullptr));
        label_8->setText(QCoreApplication::translate("Dialogoption", "\330\271\330\257\330\257 \330\247\331\204\331\203\330\252\330\250 \330\247\331\204\330\263\330\247\330\250\331\202\330\251 :", nullptr));
        label_11->setText(QCoreApplication::translate("Dialogoption", "\331\205\330\263\330\247\330\261\330\247\331\204\331\203\330\252\330\250 :", nullptr));
        toolButton_costmPath->setText(QCoreApplication::translate("Dialogoption", "...", nullptr));
        label_7->setText(QCoreApplication::translate("Dialogoption", "\330\247\331\204\331\204\330\272\330\251 :", nullptr));
        checkBoxLngLayou->setText(QCoreApplication::translate("Dialogoption", "\330\247\331\204\330\247\330\252\330\254\330\247\331\207 \331\205\331\206 \330\247\331\204\331\212\330\263\330\247\330\261 \330\247\331\204\331\211 \330\247\331\204\331\212\331\205\331\212\331\206", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("Dialogoption", "\330\247\331\204\330\243\331\212\331\202\331\210\331\206\330\247\330\252 \331\210\330\264\330\261\331\212\330\267 \330\247\331\204\330\243\330\257\331\210\330\247\330\252", nullptr));
#if QT_CONFIG(tooltip)
        radioButtonStandardTool->setToolTip(QCoreApplication::translate("Dialogoption", "\330\263\331\212\330\252\331\205 \330\252\330\267\330\250\331\212\331\202 \330\247\331\204\330\252\330\272\331\212\331\212\330\261 \330\250\330\271\330\257 \330\247\330\271\330\247\330\257\330\251 \330\252\330\264\330\272\331\212\331\204 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254", nullptr));
#endif // QT_CONFIG(tooltip)
        radioButtonStandardTool->setText(QCoreApplication::translate("Dialogoption", "\330\271\330\261\330\266 \330\247\331\204\331\202\330\247\330\246\331\205\330\251 \331\210\330\264\330\261\331\212\330\267 \330\247\331\204\330\247\330\257\331\210\330\247\330\252 \330\247\331\204\330\247\331\201\330\252\330\261\330\247\330\266\331\212", nullptr));
#if QT_CONFIG(tooltip)
        radioButtonRubon->setToolTip(QCoreApplication::translate("Dialogoption", "\330\263\331\212\330\252\331\205 \330\252\330\267\330\250\331\212\331\202 \330\247\331\204\330\252\330\272\331\212\331\212\330\261 \330\250\330\271\330\257 \330\247\330\271\330\247\330\257\330\251 \330\252\330\264\330\272\331\212\331\204 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254", nullptr));
#endif // QT_CONFIG(tooltip)
        radioButtonRubon->setText(QCoreApplication::translate("Dialogoption", "\330\264\330\261\331\212\330\267 \330\247\330\257\331\210\330\247\330\252 \331\205\330\257\331\205\330\254 \331\205\330\271 \330\247\331\204\331\202\330\247\330\246\331\205\330\251", nullptr));
        checkBoxTxtUnderIcon->setText(QCoreApplication::translate("Dialogoption", "\331\206\330\265 \330\252\330\255\330\252 \330\247\331\204\330\247\331\212\331\202\331\210\331\206\330\247\330\252", nullptr));
        label_15->setText(QCoreApplication::translate("Dialogoption", "\330\255\330\254\331\205 \330\247\331\204\330\247\331\212\331\202\331\210\331\206\330\251 :", nullptr));
        groupBox->setTitle(QCoreApplication::translate("Dialogoption", "\330\247\331\204\330\263\331\205\330\251", nullptr));
        label_9->setText(QCoreApplication::translate("Dialogoption", "\330\247\331\204\330\263\331\205\330\251 \330\247\331\204\330\271\330\247\331\205\330\251 :", nullptr));
        checkBoxStyleCostum->setText(QCoreApplication::translate("Dialogoption", "\330\263\331\205\330\251 \331\205\330\256\330\265\330\265\330\251", nullptr));
        toolButtonStyleCostum->setText(QCoreApplication::translate("Dialogoption", "...", nullptr));
        checkBoxCadre->setText(QCoreApplication::translate("Dialogoption", "\330\271\330\261\330\266 \330\245\330\267\330\247\330\261 \330\247\331\204\331\206\330\265", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("Dialogoption", "\330\256\331\212\330\247\330\261\330\247\330\252 \330\271\330\247\331\205\330\251", nullptr));
        label->setText(QCoreApplication::translate("Dialogoption", "\330\256\330\267 \330\247\331\204\330\265\331\201\330\255\330\251", nullptr));
        label_font->setText(QString());
        toolButton->setText(QCoreApplication::translate("Dialogoption", "...\330\247\330\256\330\252\330\261", nullptr));
        label_12->setText(QCoreApplication::translate("Dialogoption", "\330\256\330\267 \330\247\331\204\330\271\331\206\330\247\331\212\331\206", nullptr));
        label_fontTitleSize->setText(QString());
        label_fontTitle->setText(QString());
        toolButtonTitle->setText(QCoreApplication::translate("Dialogoption", "...\330\247\330\256\330\252\330\261", nullptr));
        label_13->setText(QCoreApplication::translate("Dialogoption", "\330\256\330\267 \330\247\331\204\330\255\330\247\330\264\331\212\330\251", nullptr));
        label_fontHachia->setText(QString());
        toolButtonHachia->setText(QCoreApplication::translate("Dialogoption", "...\330\247\330\256\330\252\330\261", nullptr));
        label_35->setText(QCoreApplication::translate("Dialogoption", "\330\256\330\267 \331\205\330\256\330\265\330\265", nullptr));
        label_fontKhasse->setText(QString());
        toolButtonkhass->setText(QCoreApplication::translate("Dialogoption", "...\330\247\330\256\330\252\330\261", nullptr));
        label_14->setText(QCoreApplication::translate("Dialogoption", "\330\247\330\263\330\252\330\256\330\257\331\205 \330\247\330\261\331\202\330\247\331\205\330\247", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("Dialogoption", " \330\247\331\204\330\256\330\267\331\210\330\267", nullptr));
        label_4->setText(QCoreApplication::translate("Dialogoption", "\330\247\331\204\330\247\331\204\331\210\330\247\331\206 \330\247\331\204\331\205\330\256\330\265\330\265\330\251", nullptr));
        pushButton_prefercolor->setText(QString());
        label_2->setText(QCoreApplication::translate("Dialogoption", "\331\204\331\210\331\206 \330\256\330\267 \330\247\331\204\330\265\331\201\330\255\330\251", nullptr));
        pushButton_fontcolor->setText(QString());
        label_3->setText(QCoreApplication::translate("Dialogoption", "\331\204\331\210\331\206 \330\247\331\204\330\271\331\206\330\247\331\210\331\212\331\206", nullptr));
        pushButton_titlecolor->setText(QString());
        label_6->setText(QCoreApplication::translate("Dialogoption", "\331\204\331\210\331\206 \330\252\331\205\331\212\331\212\330\262 \330\247\331\204\330\250\330\255\330\253", nullptr));
        pushButton_findcolor->setText(QString());
        label_34->setText(QCoreApplication::translate("Dialogoption", "\330\247\331\210\331\206 \330\247\331\204\330\256\331\204\331\201\331\212\330\251", nullptr));
        pushButton_backcolor->setText(QString());
        checkBoxPdfColor->setText(QCoreApplication::translate("Dialogoption", "\330\247\330\263\330\252\330\256\330\257\331\205 \331\204\331\210\331\206 \330\247\331\204\330\256\331\204\331\201\331\212\330\251 \331\204\331\205\331\204\331\201\330\247\330\252 pdf", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("Dialogoption", "\330\247\331\204\330\247\331\204\331\210\330\247\331\206", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialogoption: public Ui_Dialogoption {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGOPTION_H
