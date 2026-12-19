#ifndef DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_VTABLE_00030B40_H
#define DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_VTABLE_00030B40_H

#include "types.h"

// The class and its names are guesses: only the offsets are the game's.
// A large Zukan (Pokedex-like) list screen: 17 slots, the object is at least 0x2510 bytes (init stores the
// address of a table at +0x250E into the shared context). Slot 8 (0x8520) is the init, slot 4 (0x6A90)
// the list update (scroll count in m_196c, current in m_196e), slot 0/1 the destructors (0x94C4/0x9488).

struct Unk_ZukanCtx1C {  // ctx +0x1C: only a word at +0x50 is read
    u8 unk_00[0x50];
    u32 m_50;
    void* m_54;
};
struct Unk_ZukanCtx30 {  // ctx +0x30: only a word at +0x20 is read
    u8 unk_00[0x20];
    void *m_20;
};
struct Unk_ZukanCtx34 {  // ctx +0x34: a table of words at +0xC indexed by the byte at +0xE0
    u8 unk_00[0xC];
    u32 m_slots[53];
    u8 m_e0;
};
struct Unk_DllSangoZukan_Context {   // +0x18: shared screen context (+0x1C and +0x34 sub-objects, +0xBD4.. words)
    u32 m_0;  // +0x0
    u8 unk_04[4];
    void* m_host;  // +0x8
    u8 unk_0c[0x10];
    Unk_ZukanCtx1C* m_1c;  // +0x1C
    u8 unk_20[0x10];
    Unk_ZukanCtx30* m_30;  // +0x30
    Unk_ZukanCtx34* m_34;  // +0x34
};
struct Unk_ZukanObj284 {  // +0x284: only the target and its float are read
    u8 unk_00[0x18];
    void* m_18;
    u8 unk_1C[0x10];
    f32 m_2c;
};
struct Unk_ZukanObj44 {  // +0x44: only a flag byte is read
    u8 unk_00[0xb7];
    u8 m_b7;
};
struct Unk_ZukanPlayer {  // +0x1990: only slots 4 and 5 are called here
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a);
    virtual void vf5(void* host, u32 a);
};
struct Unk_ZukanRow1C {  // 0x1C-byte rows of the table at data_DllSangoZukan_0002CB08: only the word at +0x14 is read
    u8 unk_00[0x14];
    u32 m_14;
    u8 unk_18[4];
};
struct Unk_DllSangoZukan_Cursor {   // +0x21C: 0x14 bytes
    void* m_vptr;
    Unk_DllSangoZukan_Context* m_ctx;
    u32* m_a;   // -> +0x20C
    u32* m_b;   // -> +0x210
    u32* m_c;   // -> +0x214
};
struct Unk_DllSangoZukan_ListObj {  // +0x19A0: 0x80 bytes
    u32 m_0;  // +0x0: width from 3 function(s)
    u8 m_4;  // +0x4: width from 10 function(s)
    u8 unk_5[0x3];
    void* m_8;  // +0x8: width from 2 function(s)
    u32 m_c;  // +0xc: width from 2 function(s)
    u32 m_10;  // +0x10: width from 2 function(s)
    u32 m_14;  // +0x14: width from 2 function(s)
    void* m_18;  // +0x18: width from 5 function(s)
    u32 m_1c;  // +0x1c: width from 2 function(s)
    u32 m_20;  // +0x20: width from 1 function(s)
    u32 m_24;  // +0x24: width from 3 function(s)
    u32 m_28;  // +0x28: width from 3 function(s)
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
    void* m_c;
    u32 m_10;
    void* m_14;
    Unk_DllSangoZukan_Context* m_ctx;          // +0x18
    void* m_1c;
    void* m_20;
    void* m_24;
    void* m_28;
    void* m_2c;
    void* m_30;
    void* m_34;
    void* m_38;
    void* m_3c;
    void* m_40;
    Unk_ZukanObj44* m_44;
    u32 m_48;  // +0x48: width from 2 function(s)
    u32 m_4c;  // +0x4C: step state
    u32 m_50;  // +0x50: width from 3 function(s)
    u32 m_54;  // +0x54: width from 1 function(s)
    u32 m_58;  // +0x58: width from 1 function(s)
    u32 m_copy5c[8];                           // +0x5C..+0x78: eight words copied from ctx +0xBD4..+0xBF0
    u8 unk_7C[0x200 - 0x7C - 4];
    u32 m_1fc;
    u32 m_200;
    u32 m_204;
    u32 m_208;
    u32 m_20c;
    u32 m_210;
    u32 m_214;
    void *m_218;  // fieldinfer: was u32, 5 fn (asm)
    Unk_DllSangoZukan_Cursor* m_cursor;        // +0x21C
    u32 m_220;
    u32 m_224;  // +0x224: width from 1 function(s)
    f32 m_228;  // +0x228: width from 1 function(s)
    f32 m_22c;  // +0x22c: width from 1 function(s)
    u32 m_230;  // +0x230: width from 1 function(s)
    f32 m_234;  // +0x234: width from 1 function(s)
    u16 m_238;  // fieldinfer: +0x238, 1 fn (asm)
    u16 m_23a;  // fieldinfer: +0x23a, 1 fn (asm)
    u16 m_23c;  // fieldinfer: +0x23c, 1 fn (asm)
    u16 m_23e;  // fieldinfer: +0x23e, 1 fn (asm)
    u16 m_240;  // fieldinfer: +0x240, 1 fn (asm)
    u16 m_242;  // fieldinfer: +0x242, 1 fn (asm)
    u32 m_244;  // +0x244: width from 1 function(s)
    u32 m_248;  // +0x248: width from 1 function(s)
    u32 m_24c;  // +0x24c: width from 1 function(s)
    u32 m_250;  // +0x250: width from 1 function(s)
    f32 m_254;  // +0x254: width from 1 function(s)
    f32 m_258;  // +0x258: width from 1 function(s)
    u32 m_25c;  // +0x25c: width from 1 function(s)
    u32 m_260;  // +0x260: width from 1 function(s)
    f32 m_264;  // +0x264: width from 1 function(s)
    u16 m_268;  // fieldinfer: +0x268, 2 fn (asm)
    u16 m_26a;  // fieldinfer: +0x26a, 2 fn (asm)
    u16 m_26c;  // fieldinfer: +0x26c, 1 fn (asm)
    u16 m_26e;  // fieldinfer: +0x26e, 1 fn (asm)
    u16 m_270;  // fieldinfer: +0x270, 1 fn (asm)
    u16 m_272;  // fieldinfer: +0x272, 1 fn (asm)
    u16 m_274;  // fieldinfer: +0x274, 1 fn (asm)
    u16 m_ring276[5];                          // +0x276: five-sample ring, newest index in m_260
    u8 unk_280[4];
    Unk_ZukanObj284* m_284;
    s16 m_entries288[1];                       // +0x288: s16 table
    u8 unk_28A[0xDF4 - 0x28A];
    Unk_DllSangoZukan_Heap* m_df4;          // +0xDF4 polymorphic object (slot 2 updates it)
    u8 unk_DF8[0x1960 - 0xDF8];
    s32 m_1960;
    s32 m_1964;
    s32 m_1968;
    s16 m_196c;                               // +0x196C list length
    s16 m_196e;                                // +0x196E current index
    u8 unk_1970[0x1990 - 0x1970];
    Unk_ZukanPlayer* m_1990;
    void* m_1994;
    u8 m_1998;
    u8 unk_1999[3];
    void* m_199c;
    Unk_DllSangoZukan_ListObj* m_list;         // +0x19A0
    u16 m_19a4;
    u16 m_19a6;
};

#endif
