# Arduino Cockpit-Kurs

Interaktiver Lernkurs für den Arduino Uno: zwei Grundlagen-Kapitel zu Strom und Code, danach zehn Projekte vom Beacon bis zu Auto-Callouts.

## Aufbau

| Ordner | Inhalt |
| --- | --- |
| `site/` | Fertige Website, wird von Netlify ausgeliefert |
| `sketches/` | Die zehn Programme, direkt in der Arduino IDE zu öffnen |
| `quelle/` | Seitenvorlage, Erklärtexte (`lehre.js`) und Bilder |
| `build.py` | Baut `site/index.html` neu |

## Ändern

1. Texte in `quelle/` oder Code in `sketches/` anpassen.
2. `python3 build.py` ausführen.
3. Alles committen, auch `site/index.html`, und pushen.

Netlify braucht keinen Build-Befehl, das Verzeichnis `site` steht in `netlify.toml`.

## Bildnachweis

Die Bilder in `quelle/bilder/` stammen aus der [Arduino Documentation](https://github.com/arduino/docs-content), lizenziert unter [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/), teils verkleinert und zugeschnitten.

Die Projekte sind Lernspielzeug und nicht für den Einsatz in Luftfahrzeugen gedacht.
