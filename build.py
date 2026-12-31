#!/usr/bin/env python3
"""Baut docs/index.html aus quelle/ und sketches/. Braucht nur Python 3."""
import base64, json
from pathlib import Path

R = Path(__file__).parent
Q = R / "quelle"


def bild(name):
    daten = base64.b64encode((Q / "bilder" / name).read_bytes()).decode()
    return "data:image/jpeg;base64," + daten


codes = {
    int(p.name.split("_")[1]): next(p.glob("*.ino")).read_text("utf-8")
    for p in sorted((R / "sketches").glob("lektion_*"))
}
seite = (Q / "vorlage.html").read_text("utf-8")
for marke, wert in {
    "LEHREJS": (Q / "lehre.js").read_text("utf-8"),
    "UNOPHOTO": bild("uno.jpg"),
    "IDESHOT": bild("ide.jpg"),
    "REALSETUP": bild("aufbau.jpg"),
    "CODEJSON": json.dumps(codes, ensure_ascii=False).replace("<", "\\u003c"),
}.items():
    assert marke in seite, marke
    seite = seite.replace(marke, wert)
(R / "docs").mkdir(exist_ok=True)
(R / "docs" / "index.html").write_text(seite, "utf-8")
print(f"docs/index.html: {len(seite) // 1024} KB, {len(codes)} Sketches")
