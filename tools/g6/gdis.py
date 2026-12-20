"""g6t501: gdis.py WHERE [bytes]: disassemble the game's code at WHERE (main 0xADDR or Module:0xOFF)."""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import match, farclass  # noqa
where = sys.argv[1]
n = int(sys.argv[2], 0) if len(sys.argv) > 2 else 0x60
image, addr, main = match.locate(where)
for a in farclass.items(match.disasm(image.bytes(addr, n), addr, False), addr, False):
    print(a[0] if len(a) > 2 else "", a[1])
