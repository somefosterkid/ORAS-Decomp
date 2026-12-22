//! 0x003F3FEC sub_main_003F3FEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_main_003F3FEC(int p)
{
 if (p == 0) return 0x7d;
 if (p == 0x11 || p == 0x17) return 0x7e;
 if (p == 0x13 || p == 0x19) return 0x7f;
 if (p == 0x20 || p == 0x1e) return 0x85;
 switch (p) {
 case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: return 0x7f;
 case 0x38: case 0x3f: return 0x7d;
 case 0x40: return 0x85;
 default: return p;
 }
}
