#ifndef UNK_MAIN_005E1C5C_SLOT_H
#define UNK_MAIN_005E1C5C_SLOT_H
#include "types.h"
#include "Vec3.h"
#include "Unk_StructorLayouts.h"

class Unk_main_vtable_005DD6F8;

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
    s16 m_0;  // colour indices
    s16 m_2;
    s16 m_4[30];
};

// 4-byte colour copied byte by byte into a command
struct Unk_main_DressUpColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

// payload of command type 1 (queued by code.bin 0x004A0A34)
struct Unk_main_005E1C5C_CmdLoad {
    s32 m_0;  // +0xc of the command
    s32 m_4;  // +0x10
    u8 unk_8[0x44];
};

// payload of command type 4 (stores of code.bin 0x004A2018 / 0x0049B284)
struct Unk_main_005E1C5C_CmdPart {
    Unk_main_vtable_005DD6F8 *m_0;      // +0xc of the command
    s16 m_4;      // +0x10 of the command
    void **m_8;   // +0x14: the slot members that receive the results
    Unk_main_005E1C5C_Owned **m_c;
    Unk_main_005E1C5C_Owned **m_10;
    s16 m_14;     // +0x20
    void **m_18;  // +0x24
    Unk_main_005E1C5C_Owned **m_1c;
    Unk_main_005E1C5C_Owned **m_20;
    s16 m_24;     // +0x30
    void **m_28;  // +0x34
    Unk_main_005E1C5C_Owned **m_2c;
    Unk_main_005E1C5C_Owned **m_30;
    Unk_main_DressUpColor m_34;  // +0x40
    s32 m_38;     // +0x44
    Unk_main_DressUpColor m_3c;  // +0x48
    s16 m_40;     // +0x4c
    s16 m_42;     // +0x4e
    u32 m_44;     // +0x50
    u32 m_48;     // +0x54
};

// payload of command type 5 (queued by code.bin 0x0049B378)
struct Unk_main_005E1C5C_CmdTex {
    Unk_main_vtable_005DD6F8 *m_0;  // +0xc of the command
    s16 m_4;                        // +0x10
    void **m_8;                     // +0x14: three result slots of the object
    void **m_c;
    void **m_10;
    Unk_main_DressUpColor m_14;     // +0x20
    Unk_main_005E1C5C_Owned **m_18;  // +0x24
    Unk_main_005E1C5C_Owned **m_1c;  // +0x28
    s16 m_20;                       // +0x2c
    u32 m_24;                       // +0x30
    u32 m_28;                       // +0x34
};

// payload of command type 6 (queued by code.bin 0x0049B378)
struct Unk_main_005E1C5C_CmdModel {
    Unk_main_vtable_005DD6F8 *m_0;  // +0xc of the command
    s16 m_4;                        // +0x10
    void **m_8;                     // +0x14
    void **m_c;
    void **m_10;
    u32 unk_14;
    u32 m_18;                       // +0x24
    u32 m_1c;                       // +0x28
};

// one 0x58-byte entry of the 32-entry command ring; m_0 selects the handler (1..7) and the payload
struct Unk_main_005E1C5C_Command {
    s32 m_0;
    Unk_main_vtable_005DE60C *m_4;  // the request heaps (see Unk_main_vtable_005E1C5C::m_c)
    Unk_main_vtable_005DE60C *m_8;
    union {
        Unk_main_005E1C5C_CmdLoad load;
        Unk_main_005E1C5C_CmdPart part;
        Unk_main_005E1C5C_CmdTex tex;
        Unk_main_005E1C5C_CmdModel model;
    } m_c;
};

#endif
