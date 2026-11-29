#ifndef GESTORJUEGO_H
#define GESTORJUEGO_H

#include <QObject>
#include <QGraphicsPixmapItem>
#include <QGraphicsScene>
#include <QGraphicsSimpleTextItem>
#include <QList>
#include <QMediaPlayer>
#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
#include <QAudioOutput>
#endif
#include <QSoundEffect>
#include <QPixmap>
#include <QSet>
#include <QTimer>
#include "nivel1.h"
#include "nivel2.h"
#include <QHash>
#include <QVector4D>
#include <QVector>
#include "entidad.h"


const int ANCHO_ESCENA = 1280;
const int ALTO_ESCENA = 720;

enum class Pantalla { Cinematica, Menu, JugandoNivel1, JugandoNivel2, Nivel1Completado, Derrota, FinJuego };

enum class FaseCinematica { Dialogo, Negro, Destello };

struct LineaCinematica
{
    int imagen;
    QString quien;
    QString texto;
};

class GestorJuego : public QObject
{
    Q_OBJECT

public:
    explicit GestorJuego(QGraphicsScene *escena, QObject *parent = nullptr);
    ~GestorJuego() override;

    void teclaPresionada(int tecla);
    void teclaSoltada(int tecla);
    void clic(QPointF punto, Qt::MouseButton boton);
    void soltarTeclas();

    // solo afecta al nivel 1; si se esta jugando, se reinicia con la nueva
    void setDificultad(Dificultad nueva);
    Dificultad getDificultad() const;
    static QString nombreDificultad(Dificultad dificultad);

private slots:
    void reiniciarMusica(QMediaPlayer::MediaStatus estado);

private:
    QGraphicsScene *escena;
    QTimer *timer;
    QMediaPlayer *musica;
#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
    QAudioOutput *salidaAudio;   // en Qt 6 el volumen ya no se pone en el reproductor
#endif
    QString pistaActual;
    QSoundEffect *sonidoFlecha;
    QSoundEffect *sonidoDisparo;
    QSoundEffect *sonidoGranada;
    Pantalla pantalla;
    int nivelActual;
    Dificultad dificultad;

    Nivel1 *nivel1;
    Nivel2 *nivel2;

    QSet<int> teclas;
    QList<QGraphicsItem*> movibles;
    QRectF botonNivel1;
    QRectF botonNivel2;
    QGraphicsSimpleTextItem *hud;

    QPixmap spritesRambo;
    QPixmap spriteEnergia;
    QPixmap spriteBala;
    QPixmap fondoMenu;
    QPixmap imagenesCine[3];
    QList<LineaCinematica> guionCine;
    FaseCinematica faseCine;
    int lineaCine;
    float tiempoCine;
    QPixmap fondoNivel1;
    QPixmap spriteCarroCampero;
    QPixmap spriteCarroSedan;
    QPixmap spriteMuroVertical;
    QPixmap spriteMuroHorizontal;
    QPixmap spriteExtintor;
    QPixmap spritesRamboNivel1;
    QPixmap spritesGuardia;
    QPixmap spriteAlerta;
    QPixmap spriteDuda;
    QPixmap cuerposGuardia[2];
    QPixmap spriteMunicion;
    QPixmap spriteTorreta;
    QPixmap spriteFusilero;
    QPixmap spriteGranada, spriteExplosion, spriteBalaTorreta;

    QVector<QPixmap> cuadrosCorrer, cuadrosLanzar, cuadrosMuerte;
    QVector<QPixmap> cargarCuadros(const QString &prefijo, int cantidad);
    void agregarImagen(const QPixmap &imagen, float escala, bool espejo, float x, float y);

    QList<QVector4D> muertes;                           // x, y, tiempo, espejo
    QHash<const entidad*, QVector4D> ultimosPolicias;   // x, y, mira a la derecha

    float direccion;
    float tiempoAnim;
    float tiempoHerido;
    float tiempoItems;
    int saludAnterior;
    float animRambo;
    float animGuardias;
    float tiempoApuntando;
    float anguloRambo;
    float camX;

    void ponerMusica(const QString &pista);
    QSoundEffect *crearEfecto(const QString &archivo, float volumen);
    void actualizar();
    void actualizarNivel1();
    void actualizarNivel2();
    void actualizarCinematica();

    void iniciarCinematica();
    void pasarCinematica();
    void avanzarCinematica();
    void dibujarDialogo();
    void dibujarNegro();
    void dibujarDestello();
    void mostrarMenu();
    void iniciarNivel1();
    void iniciarNivel2();
    void mostrarMensaje(const QString &titulo, const QString &detalle);
    void descartarNiveles();

    void limpiarEscena();
    void borrarMovibles();
    void agregarFijo(QGraphicsItem *item, float x, float y);
    QGraphicsItem *agregarMovil(QGraphicsItem *item, float x, float y);
    QGraphicsPixmapItem *crearImagen(const QPixmap &imagen);
    void agregarTexto(const QString &texto, float y, int tamano, const QColor &color);
    void agregarCaja(const QRectF &caja, const QString &texto, int tamano, const QColor &color);
    void crearHud();

    void dibujarMapaNivel1();
    void dibujarNivel1();
    void dibujarNivel2();
    int cuadroRambo() const;
    void activarCamara();
    void seguirConCamara();
    void restablecerCamara();
    void agregarCuadro(const QPixmap &tira, int cuadro, int cuadros,
                       float escala, bool espejo, float x, float y);
};

#endif // GESTORJUEGO_H
