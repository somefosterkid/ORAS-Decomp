#include "Unk_KeyMap.h"

//! 0x0038C1E4 _ZN10Unk_KeyMap6Touch1Ej
void Unk_KeyMap::Touch1(u32 key) {
    s32 index = -1;
    u8 flag = 0;
    Unk_KeyMapEntry* entry = FindEntry(key, &index, &flag);
    if (entry) {
        Apply(entry, flag, index);
    }
}

//! 0x0038FBC0 _ZN10Unk_KeyMap6Touch2Ej
void Unk_KeyMap::Touch2(u32 key) {
    s32 index = -1;
    u8 flag = 0;
    Unk_KeyMapEntry* entry = FindEntry(key, &index, &flag);
    if (entry) {
        Apply(entry, flag, index);
    }
}

// Store1/Store2 (0x0038EBB8, 0x0038FB10) and TryUpdate1/2 (0x00390370, 0x00391978) are the same
// C++ but differ in register allocation (this/key/value swapped): unmatched.
