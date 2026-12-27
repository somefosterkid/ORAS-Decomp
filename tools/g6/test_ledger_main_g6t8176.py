"""ledger.canon_where: "main:0x.." is the main module (code.bin), the same place as "0x..": no other module changes."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import ledger

assert ledger.canon_where("main:0x0043E8EC") == ledger.canon_where("0x0043E8EC") == ledger.canon_where("code.bin:0x43E8EC") == "0x0043E8EC"
assert ledger.canon_where("DllBag:0x00001000") == "DllBag:0x00001000" != ledger.canon_where("0x00001000")
assert ledger.canon_where("mainDll:0x10") == "mainDll:0x00000010"
print("ok")
