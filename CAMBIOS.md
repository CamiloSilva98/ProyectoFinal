# Informe final y diagramas para draw.io

## Archivos
- `Informe_final_Rambo.docx` / `.pdf`: informe final (38 páginas). Incluye las versiones finales del Momento I y II, la sección 6 con los cambios respecto de lo planeado, requerimientos, diseño, implementación, pruebas, guía de instalación, resultados, referencias y anexos.
- `diagramas/Rambo_diagrama_resumido.drawio`: solo clases y relaciones (herencia, composición, asociación, dependencia) con dirección y cardinalidad, separadas en capa lógica y capa gráfica.
- `diagramas/Rambo_diagrama_extendido.drawio`: todas las clases con atributos y métodos, enumeraciones, y un cuadro con las clases de Qt y la versión en la que funcionan (Qt 5.15; QMediaPlayer solo Qt 5).
- `diagramas/vista_previa_*.png`: imágenes de referencia de cómo deben verse.

## Cómo abrirlos
En draw.io (app.diagrams.net o la app de escritorio): Archivo > Abrir desde > Dispositivo y escoger el .drawio. Todo se puede mover y editar; las flechas siguen a las cajas.

## Qué incluye el diagrama que no estaba antes
GestorJuego con QMediaPlayer, QSoundEffect (x3) y QTimer, y Granada con consumirSonido().
El resumido omite algunas dependencias secundarias (crea/usa) para poder leerse; el extendido las tiene todas.

## Para revisar antes de entregar
- Sección 8 (metodología): quién hizo qué y las fechas de cada etapa no se pueden deducir del código; ajustar con lo que de verdad pasó.
- Origen de sprites, fondos y audio: los créditos están en la sección 17 de forma general; confirmar de dónde salió cada recurso.
- Las capturas del anexo B son de una versión anterior del mapa del Nivel 1; reemplazarlas con capturas del juego final.
- El informe anterior decía que el modo acechador hace a Rambo más lento: era un error, en el código es 25 % más rápido. Este informe ya lo tiene bien; no usar el informe anterior.
