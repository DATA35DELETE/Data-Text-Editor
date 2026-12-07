#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    configurer = new dataThemeConfigurer();
    configurer->setTheme(Themes::GreenDark);

    connectors();
}
void MainWindow::connectors()
{
    connect(ui->actionA, &QAction::triggered, this, &MainWindow::actionA_triggered);
    connect(ui->actionOlu_tur, &QAction::triggered, this, &MainWindow::actionOlu_tur_triggered);
    connect(new QShortcut(QKeySequence("Ctrl+O"), ui->files), &QShortcut::activated, this, &MainWindow::actionA_triggered);
    connect(configurer, &dataThemeConfigurer::initFinished, this, [=]()
    {
        configurer->setApplicationTheme(qApp, Themes::GreenDark);

        iconsUpdate();

        show();
    });

    /* Menubar */

    connect(ui->actionSiyah, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::Black);
                configurer->setTheme(Themes::Black);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "black");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionBeyaz, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::White);
                configurer->setTheme(Themes::White);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "white");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionGri_Karanl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::GrayDark);
                configurer->setTheme(Themes::GrayDark);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "grayDark");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionGri_Ayd_nl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::GrayLigth);
                configurer->setTheme(Themes::GrayLigth);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "grayLight");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionK_rm_z_Karanl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::RedDark);
                configurer->setTheme(Themes::RedDark);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "redDark");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionK_rm_z_Ayd_nl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::RedLight);
                configurer->setTheme(Themes::RedLight);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "redLight");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionYe_il_Karanl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::GreenDark);
                configurer->setTheme(Themes::GreenDark);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "greenDark");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionYe_il_Ayd_nl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::GreenLight);
                configurer->setTheme(Themes::GreenLight);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "greenLight");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionMavi_Ayd_nl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::BlueLight);
                configurer->setTheme(Themes::BlueLight);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "blueLight");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionMavi_Karanl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::BlueDark);
                configurer->setTheme(Themes::BlueDark);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "blueDark");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionCamg_be_i_Karanl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::CyanDark);
                configurer->setTheme(Themes::CyanLight);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "cyanDark");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionCamg_be_i_Ayd_nl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::CyanLight);
                configurer->setTheme(Themes::CyanLight);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "cyanLight");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionTuruncu_Karanl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::OrangeDark);
                configurer->setTheme(Themes::OrangeDark);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "orangeDark");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionTuruncu_Ayd_nl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::OrangeLight);
                configurer->setTheme(Themes::OrangeLight);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "orangeLight");


                settingsLoad();
                iconsUpdate();
            });
    connect(ui->actionSar_Karanl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::YellowDark);
                configurer->setTheme(Themes::YellowDark);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "yellowDark");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionSar_Ayd_nl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::YellowLight);
                configurer->setTheme(Themes::YellowLight);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "yellowLight");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionMor_Karanl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::PurpleDark);
                configurer->setTheme(Themes::PurpleDark);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "purpleDark");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionMor_Ayd_nl_k, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::PurpleLight);
                configurer->setTheme(Themes::PurpleLight);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "purpleLight");

                settingsLoad();

                iconsUpdate();
            });
    connect(ui->actionVarsay_lan, &QAction::triggered, this,
            [=](){
                configurer->setApplicationTheme(qApp, Themes::Default);
                configurer->setTheme(Themes::Default);

                QSettings settFile("./config.ini", QSettings::IniFormat);
                settFile.setValue("theme", "default");

                settingsLoad();

                iconsUpdate();
            });
}
void MainWindow::iconsUpdate()
{
    configurer->setIcon(this, QString::fromUtf8(":/assets/icons/text.svg"));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::actionA_triggered()
{
    QFileDialog *fd = new QFileDialog;
    configurer->setIcon(fd, QString::fromUtf8(":/assets/icons/text.svg"));
    fd->setFileMode(QFileDialog::FileMode::ExistingFile);

    fd->exec();

    if(!fd->selectedFiles().isEmpty())
    {
        if(fd->selectedFiles().contains(QDir().currentPath()))
        {
            QMessageBox(QMessageBox::Warning, "Dosya Seçilmedi", "Hiç bir dosyas seçilmedi.").exec();

            return;
        }

        QTextEdit *textEdit = new QTextEdit(ui->files);

        QFile file(fd->selectedFiles().at(0));
        if(file.open(QFile::OpenModeFlag::ReadOnly))
        {
            textEdit->setText(QTextStream(&file).readAll());
        }
        file.close();

        int *index = new int;
        *index = ui->files->tabBar()->count();

        connect(new QShortcut(QKeySequence("Ctrl+S"), textEdit) , &QShortcut::activated, this, [=](){
            QFile file(textEdit->documentTitle());
            if(file.open(QFile::OpenModeFlag::WriteOnly))
            {
                QTextStream(&file) << textEdit->toPlainText();
            }
            file.close();

            bool isPrimary = true;

            for (int i = 0; i < ui->files->tabBar()->count(); i++) {
                if(QFileInfo(fd->selectedFiles().at(0)).fileName().contains(QString(QFileInfo(ui->files->tabText(i).remove("*")).fileName())) && *index != i)
                {
                    isPrimary = false;

                    break;
                }
            }

            if(!isPrimary)
                ui->files->setTabText(*index, textEdit->documentTitle());
            else
                ui->files->setTabText(*index, QFileInfo(fd->selectedFiles().at(0)).fileName());
        });
        connect(textEdit, &QTextEdit::cursorPositionChanged, this, [=](){
            bool isPrimary = true;

            for (int i = 0; i < ui->files->tabBar()->count(); i++) {
                if(QFileInfo(fd->selectedFiles().at(0)).fileName().contains(QString(QFileInfo(ui->files->tabText(i).remove("*")).fileName())) && *index != i)
                {
                    isPrimary = false;

                    break;
                }
            }

            if(!isPrimary)
                ui->files->setTabText(*index, QString(textEdit->documentTitle()).append("*"));
            else
                ui->files->setTabText(*index, QString(QFileInfo(fd->selectedFiles().at(0)).fileName()).append("*"));
        });

        textEdit->setDocumentTitle(fd->selectedFiles().at(0));

        bool isPrimary = true;

        int clone = 0;

        for (int i = 0; i < ui->files->tabBar()->count(); i++) {
            if(QFileInfo(fd->selectedFiles().at(0)).fileName().contains(QString(QFileInfo(ui->files->tabText(i).remove("*")).fileName())) && *index != i)
            {
                isPrimary = false;

                clone = i;

                break;
            }
        }

        if(!isPrimary)
        {
            ui->files->setTabText(clone, static_cast<QTextEdit*>(ui->files->widget(clone))->documentTitle());

            ui->files->addTab(textEdit, textEdit->documentTitle());
        }
        else
            ui->files->addTab(textEdit, QFileInfo(fd->selectedFiles().at(0)).fileName());
    }
    else
    {
        QMessageBox(QMessageBox::Warning, "Dosya Seçilmedi", "Hiç bir dosyas seçilmedi.").exec();
    }
}

void MainWindow::fileOpen(QString path)
{
    QTextEdit *textEdit = new QTextEdit(ui->files);

    QFile file(path);
    if(file.open(QFile::OpenModeFlag::ReadOnly))
    {
        textEdit->setText(QTextStream(&file).readAll());
    }
    file.close();

    int *index = new int;
    *index = ui->files->tabBar()->count();

    connect(new QShortcut(QKeySequence("Ctrl+S"), textEdit) , &QShortcut::activated, this, [=](){
        QFile file(textEdit->documentTitle());
        if(file.open(QFile::OpenModeFlag::WriteOnly))
        {
            QTextStream(&file) << textEdit->toPlainText();
        }
        file.close();

        bool isPrimary = true;

        for (int i = 0; i < ui->files->tabBar()->count(); i++) {
            if(QFileInfo(path).fileName().contains(QString(QFileInfo(ui->files->tabText(i).remove("*")).fileName())) && *index != i)
            {
                isPrimary = false;

                break;
            }
        }

        if(!isPrimary)
            ui->files->setTabText(*index, textEdit->documentTitle());
        else
            ui->files->setTabText(*index, QFileInfo(path).fileName());
    });
    connect(textEdit, &QTextEdit::cursorPositionChanged, this, [=](){
        bool isPrimary = true;

        for (int i = 0; i < ui->files->tabBar()->count(); i++) {
            if(QFileInfo(path).fileName().contains(QString(QFileInfo(ui->files->tabText(i).remove("*")).fileName())) && *index != i)
            {
                isPrimary = false;

                break;
            }
        }

        if(!isPrimary)
            ui->files->setTabText(*index, QString(textEdit->documentTitle()).append("*"));
        else
            ui->files->setTabText(*index, QString(QFileInfo(path).fileName()).append("*"));
    });

    textEdit->setDocumentTitle(path);

    bool isPrimary = true;

    int clone = 0;

    for (int i = 0; i < ui->files->tabBar()->count(); i++) {
        if(QFileInfo(path).fileName().contains(QString(QFileInfo(ui->files->tabText(i).remove("*")).fileName())) && *index != i)
        {
            isPrimary = false;

            clone = i;

            break;
        }
    }

    if(!isPrimary)
    {
        ui->files->setTabText(clone, static_cast<QTextEdit*>(ui->files->widget(clone))->documentTitle());

        ui->files->addTab(textEdit, textEdit->documentTitle());
    }
    else
        ui->files->addTab(textEdit, QFileInfo(path).fileName());
}

void MainWindow::actionOlu_tur_triggered()
{
    QFileDialog fd;
    configurer->setIcon(&fd, QString::fromUtf8(":/assets/icons/text.svg"));
    fd.setAcceptMode(QFileDialog::AcceptMode::AcceptSave);

    fd.exec();

    if(!fd.selectedFiles().isEmpty())
    {
        if(fd.selectedFiles().contains(QDir().currentPath()))
        {
            QMessageBox(QMessageBox::Warning, "Dosya Seçilmedi", "Hiç bir dosyas seçilmedi.").exec();

            return;
        }

        fileOpen(fd.selectedFiles().at(0));
    }
    else
    {
        QMessageBox(QMessageBox::Warning, "Dosya Seçilmedi", "Hiç bir dosyas seçilmedi.").exec();
    }

}

void MainWindow::settingsLoad() {}
