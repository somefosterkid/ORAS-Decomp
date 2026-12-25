#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000E9870_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000E9870_H

#include "types.h"
#include "DllField/Unk_DllField_0000D6E8_0000D7DC.h"

// objects of DllField:0x000E9870 (names are guesses, offsets are the game's)
struct Unk_DllField_000E9870_Item {
    u8 unk_0[0x10];
};
struct Unk_DllField_000E9870_List {
    Unk_DllField_0000D6E8_0000D7DC *m_0;
    u8 unk_4[0x1C];
    u32 m_20;  // entries of m_28
    u8 unk_24[4];
    Unk_DllField_000E9870_Item m_28[1];
};
struct Unk_DllField_000E9870_Base {
    u32 m_0;
};
struct Unk_DllField_000E9870_Second {
    u32 m_0;
};
struct Unk_DllField_000E9870_Self : Unk_DllField_000E9870_Base, Unk_DllField_000E9870_Second {
    u8 unk_8[0x1C];
    Unk_DllField_000E9870_List *m_20;
};

#endif
