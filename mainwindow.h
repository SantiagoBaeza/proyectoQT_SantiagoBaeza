#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>// Incluye la clase base QMainWindow, que permite crear ventanas con menú, barra de herramientas, etc.

QT_BEGIN_NAMESPACE // Qt usa namespaces para organizar el código generado por el diseñador de interfaces
namespace Ui {
class MainWindow; // Esta clase se genera automáticamente desde el archivo .ui
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow // Clase principal de la ventana. Hereda de QMainWindow para tener acceso a funcionalidades gráficas
{
    Q_OBJECT // Macro necesaria para habilitar el sistema de señales y slots de Qt

public:
    MainWindow(QWidget *parent = nullptr); // Constructor: se ejecuta al crear la ventana
    ~MainWindow(); // Destructor: se ejecuta al cerrar la ventana, libera memoria

private slots: // Funciones que se ejecutan cuando se presionan los botones "Iniciar" y "Detener" (la primer cosa que pusim)
    void onIniciarClicked();
    void onDetenerClicked();
    void actualizarRangoDial1();
    void actualizarRangoDial2();
    void actualizarRangoDial3();
    void actualizarRangoDial4();
private:
    Ui::MainWindow *ui; // Puntero a la interfaz gráfica generada por Qt Designer
};
#endif // MAINWINDOW_H


