#ifndef DLLCONFIG_CONFIGITEMLISTS_H
#define DLLCONFIG_CONFIGITEMLISTS_H
#include "types.h"

// 0x30-byte list object; only the calls made on it are known
struct ConfigItemList {
    u8 unk_0[0x30];
};

// one line of a list: rodata of DllConfig (0x4144 for the first list, 0x425C for the second)
struct ConfigItemDesc {
    s32 m_name;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
};

// the object DllConfig 0x00001898 fills; only the offsets are the game's
struct ConfigItemScreen {
    u8 unk_0[0x30];
    ConfigItemList *m_30[2];
};
#endif
