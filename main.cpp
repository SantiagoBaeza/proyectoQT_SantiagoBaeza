#include "mainwindow.h"   //Incluye la definición de la ventana principal

#include <QApplication>   //Necesario para crear la aplicación Qt
#include <QLocale>        //Permite detectar el idioma del sistema
#include <QTranslator>    //Permite cargar archivos de traducción (.qm)

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);  //Crea la aplicación Qt (maneja eventos, interfaz, etc.)


    //Configuración de traducciones según el idioma del sistema
    QTranslator translator;   // Crea un traductor
    const QStringList uiLanguages = QLocale::system().uiLanguages();  //Obtiene los idiomas preferidos del sistema

    for (const QString &locale : uiLanguages) {   // Recorre los idiomas disponibles
        const QString baseName = "TP_Santiago_Baeza_" + QLocale(locale).name();   //Arma el nombre del archivo de traducción
        if (translator.load(":/i18n/" + baseName)) {   //Intenta cargar el archivo .qm desde recursos
            a.installTranslator(&translator);   //Si lo encuentra, instala el traductor en la app

            break;   //Sale del bucle al encontrar una coincidencia
        }
    }
    MainWindow w;   //Crea la ventana principal
    w.show();  //Muestra la ventana en pantalla

    return a.exec();  //Inicia el bucle de eventos de Qt (espera interacciones del usuario)
}
