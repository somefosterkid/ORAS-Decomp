// objects of the DllField functions of this batch that no class is known for (named by the function that reads them)
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_G6T5027_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_G6T5027_H

#include "types.h"

struct FieldAnimTarget;
struct FieldAnimPlayer;
struct Unk_main_Heap;
class Unk_main_Sheet0034CE9C;

// DllField:0x000D2F58
struct Unk_DllField_000D2F58_Owner {
    u8 unk_0[0x4];
    Unk_main_Heap *m_4;
};

struct Unk_DllField_000D2F58 {
    u8 unk_0[0x4];
    Unk_DllField_000D2F58_Owner *m_4;
    u8 unk_8[0x98];
    s32 m_a0;
    u8 unk_A4[0x78];
    void *m_11c;  // +0x11c, graphics device of the sheet
    u8 unk_120[0xa0];
    Unk_main_Sheet0034CE9C *m_1c0;
};

#endif
