import sys
from pathlib import Path

# possibly resolve in the future by just moving the pyd file to the python folder, or just have it build straight into here. for now this
# is acceptable
PROJECT_ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(PROJECT_ROOT / "build"))
import music_journal

artist = music_journal.Artist()

artist.add_name("Name")
artist.add_description("Buddy")

print(artist.get_name())