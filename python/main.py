import sys
from pathlib import Path

from PySide6.QtGui import QGuiApplication
from PySide6.QtQml import QQmlApplicationEngine

if __name__ == "__main__":
    app = QGuiApplication(sys.argv)

    BASE_DIR = Path(__file__).resolve().parent
    UI_DIR = BASE_DIR / "UI"

    engine = QQmlApplicationEngine()
    engine.addImportPath(str(UI_DIR))
    print("Loading MusicJournal.Main...", flush=True)
    engine.loadFromModule("MusicJournal", "Main")

    print("Loaded root objects:", engine.rootObjects(), flush=True)

    if not engine.rootObjects():
        sys.exit(-1)

    sys.exit(app.exec())