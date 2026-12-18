#ifndef UNK_MAIN_005E1C5C_SLOT_H
#define UNK_MAIN_005E1C5C_SLOT_H
#include "types.h"
#include "Vec3.h"
#include "Unk_StructorLayouts.h"

// Shared by the twin classes Unk_main_vtable_005E1C5C (14 slots at +0x2c) and Unk_main_vtable_005E1BAC (13 slots at +0x2c):
// their teardowns (code.bin 0x004A0BD8 / 0x0049A010) walk the same 0x16c-byte slot layout.
// an owned polymorphic object: only the virtual destructor (slots 0,1) is known
class Unk_main_005E1C5C_Owned {
public:
    virtual ~Unk_main_005E1C5C_Owned();
};

// one of the 14 slots at +0x2c (0x16c bytes): heap blocks (freed by code.bin 0x00139DA4) and owned objects
struct Unk_main_005E1C5C_Slot {
    void *m_0;
    Unk_main_005E1C5C_Owned *m_4;
    void *m_8[4];
    Unk_main_005E1C5C_Owned *m_18[4];
    void *m_28[8];
    Unk_main_005E1C5C_Owned *m_48[8];
    Unk_main_005E1C5C_Owned *m_68[8];
    s16 m_88[8];
    s16 m_98[8];
    void *m_A8[8];
    Unk_main_005E1C5C_Owned *m_C8[8];
    Unk_main_005E1C5C_Owned *m_E8[8];
    void *m_108[8];
    Unk_main_005E1C5C_Owned *m_128[8];
    Unk_main_005E1C5C_Owned *m_148[8];
    s16 m_168;
    u8 pad_16A[2];
};

// one 0x58-byte entry of the 32-entry command ring (1C5C +0x145c, 1BAC +0x12f0); m_0 selects the handler (1..7)
// 0x40-byte request copied in by memcpy (code.bin 0x004A0A34): s16 part ids per kind slot from +4 (-1 none)
struct Unk_main_DressUpParam {
    u32 m_0;
    s16 m_4[30];
};

// 4-byte colour copied byte by byte into a command
struct Unk_main_DressUpColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

// layout as filled by the type-4 push (code.bin 0x004A2018 / 0x0049B284)
struct Unk_main_005E1C5C_Command {
    s32 m_0;    // handler type
    Unk_main_vtable_005DE60C *m_4;  // the request heaps (see Unk_main_vtable_005E1C5C::m_c)
    Unk_main_vtable_005DE60C *m_8;
    s32 m_c;
    s16 m_10;
    Vec3 m_14;
    s16 m_20;
    Vec3 m_24;
    s16 m_30;
    Vec3 m_34;
    Unk_main_DressUpColor m_40;
    f32 m_44;
    Unk_main_DressUpColor m_48;
    s16 m_4c;
    s16 m_4e;
    u32 m_50;
    u32 m_54;
};

#endif
