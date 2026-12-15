#ifndef DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_VTABLE_00030B40_H
#define DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_VTABLE_00030B40_H

#include "types.h"

// The class and its names are guesses: only the offsets are the game's.
// A large Zukan (Pokedex-like) list screen: 17 slots, the object is at least 0x2510 bytes (init stores the
// address of a table at +0x250E into the shared context). Slot 8 (0x8520) is the init, slot 4 (0x6A90)
// the list update (scroll count in m_196c, current in m_196e), slot 0/1 the destructors (0x94C4/0x9488).

struct Unk_DllSangoZukan_Context;   // +0x18: shared screen context (+0x1C and +0x34 sub-objects, +0xBD4.. words)
struct Unk_DllSangoZukan_Cursor {   // +0x21C: 0x14 bytes
    void* m_vptr;
    Unk_DllSangoZukan_Context* m_ctx;
    u32* m_a;   // -> +0x20C
    u32* m_b;   // -> +0x210
    u32* m_c;   // -> +0x214
};
struct Unk_DllSangoZukan_ListObj {  // +0x19A0: 0x80 bytes
    u8 unk_00[0x2C];
    u16* m_2c;  // -> +0x19A4
    u16* m_30;  // -> +0x19A6
};
struct Unk_DllSangoZukan_Heap {
    virtual ~Unk_DllSangoZukan_Heap();
};

class Unk_DllSangoZukan_vtable_00030B40 {
public:
    virtual ~Unk_DllSangoZukan_vtable_00030B40();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();

    u8 m_started;                              // +0x04: the destructor ends the step when set
    u8 unk_05[3];
    Unk_DllSangoZukan_Heap* m_heap;            // +0x08 (virtual slot 13 called by init)
    void* m_unk0c;
    u32 m_unk10;
    void* m_unk14;
    Unk_DllSangoZukan_Context* m_ctx;          // +0x18
    void* m_unk1c;
    void* m_unk20;
    void* m_unk24;
    void* m_unk28;
    void* m_unk2c;
    void* m_unk30;
    void* m_unk34;
    void* m_unk38;
    void* m_unk3c;
    void* m_unk40;
    void* m_unk44;
    u8 unk_48[0x5C - 0x48];
    u32 m_copy5c[8];                           // +0x5C..+0x78: eight words copied from ctx +0xBD4..+0xBF0
    u8 unk_7C[0x200 - 0x7C - 4];
    u32 m_unk1fc;
    u32 m_unk200;
    u32 m_unk204;
    u32 m_unk208;
    u32 m_unk20c;
    u32 m_unk210;
    u32 m_unk214;
    u32 m_unk218;
    Unk_DllSangoZukan_Cursor* m_cursor;        // +0x21C
    u32 m_unk220;
    u8 unk_224[0x284 - 0x224];
    s32 m_unk284;
    s16 m_entries288[1];                       // +0x288: s16 table
    u8 unk_28A[0xDF4 - 0x28A];
    Unk_DllSangoZukan_Heap* m_unkdf4;          // +0xDF4 polymorphic object (slot 2 updates it)
    u8 unk_DF8[0x1960 - 0xDF8];
    s32 m_1960;
    s32 m_1964;
    s32 m_1968;
    s16 m_196c;                               // +0x196C list length
    s16 m_196e;                                // +0x196E current index
    u8 unk_1970[0x1994 - 0x1970];
    u32 m_1994;
    u8 unk_1998[0x19A0 - 0x1998];
    Unk_DllSangoZukan_ListObj* m_list;         // +0x19A0
    u16 m_19a4;
    u16 m_19a6;
};

#endif
