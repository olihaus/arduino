# Arduino Cockpit-Kurs

Interaktiver Lernkurs für den Arduino Uno: zwei Grundlagen-Kapitel zu Strom und Code, danach zehn Projekte vom Beacon bis zu Auto-Callouts.

## Aufbau

| Ordner | Inhalt |
| --- | --- |
| `docs/` | Fertige Website, wird von GitHub Pages ausgeliefert |
| `sketches/` | Die zehn Programme, direkt in der Arduino IDE zu öffnen |
| `quelle/` | Seitenvorlage, Erklärtexte (`lehre.js`) und Bilder |
| `build.py` | Baut `docs/index.html` neu |

## Ändern

1. Texte in `quelle/` oder Code in `sketches/` anpassen.
2. `python3 build.py` ausführen.
3. Alles committen, auch `docs/index.html`, und pushen.

GitHub Pages liefert den Ordner `docs/` vom Branch `main` aus: <https://olihaus.github.io/arduino/>

## Bildnachweis

Die Bilder in `quelle/bilder/` stammen aus der [Arduino Documentation](https://github.com/arduino/docs-content), lizenziert unter [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/), teils verkleinert und zugeschnitten.

Die Projekte sind Lernspielzeug und nicht für den Einsatz in Luftfahrzeugen gedacht.
