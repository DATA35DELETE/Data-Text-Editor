#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QFileDialog>
#include <QMessageBox>
#include <QFileInfo>
#include <QTextEdit>
#include <QTextStream>
#include <QShortcut>
#include <QTabBar>
#include <QSettings>

#include "datathemeconfigurer.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

    void connectors();
    void iconsUpdate();
    void settingsLoad();

    void fileOpen(QString);

public slots:
    void actionA_triggered();
    void actionOlu_tur_triggered();

private:
    Ui::MainWindow *ui;
    dataThemeConfigurer *configurer;
};
#endif // MAINWINDOW_H
