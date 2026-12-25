#ifndef DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_VTABLE_00030B40_H
#define DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_VTABLE_00030B40_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_ZukanScreenHost.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ScreenArg.h"
#include "DllSangoZukan/Unk_DllSangoZukan_WaitFlow.h"
#include "DllSangoZukan/Unk_ZukanSearchOption.h"
#include "Vec3.h"

class Unk_DllSangoZukan_vtable_00030D00;
class Unk_DllSangoZukan_vtable_00030E7C;
class Unk_DllSangoZukan_vtable_00030EA4;
class Unk_DllSangoZukan_vtable_000312B8;
struct Unk_DllSangoZukan_flow_0000AC48_A0;

// The class and its names are guesses: only the offsets are the game's.
// A large Zukan (Pokedex-like) list screen: 17 slots, the object is at least 0x2510 bytes (init stores the
// address of a table at +0x250E into the shared context). Slot 8 (0x8520) is the init, slot 4 (0x6A90)
// the list update (scroll count in m_196c, current in m_196e), slot 0/1 the destructors (0x94C4/0x9488).

struct Unk_ZukanObj284 {  // +0x284: only the target and its float are read
    u8 unk_00[0x18];
    void* m_18;
    u8 unk_1C[0x10];
    f32 m_2c;
};
struct Unk_ZukanObj44 {  // a layout pane: list link at +0xC, position at +0x28, flag byte at +0xB7
    u8 unk_00[0xc];
    Unk_ZukanObj44* m_c;
    u8 unk_10[0x18];
    Vec3 m_28;
    u8 unk_34[0x83];
    u8 m_b7;
    const Vec3& GetTranslate() const { return m_28; }
    void SetTranslate(const Vec3& pos) {
        m_28 = pos;
        m_b7 &= ~0x30;
    }
    void SetTranslate(f32 x, f32 y, f32 z) {
        m_28.x = x;
        m_28.y = y;
        m_28.z = z;
        m_b7 = m_b7 & 0xcf;
    }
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
    u8 unk_00[4];
    u32 m_4;
    u32 m_8;
    u32 m_c;  // +0xC: message shown while the row is chosen (0x1875C)
    u32 m_10;
    u32 m_14;
    u32 m_18;
};
struct Unk_ZukanKinds {  // six words set up once on first use
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};
struct Unk_ZukanFlowSetup {  // stack block handed to the constructor of the 000312B8 object
    Unk_main_Heap* m_heap;
    Unk_main_Heap* m_heap2;
    u32 m_a;
    void* m_b;
    u8 m_flag;
    u32 m_src20;
    Unk_ZukanObj44* m_pane;
};
struct Unk_DllSangoZukan_Cursor {   // +0x21C: 0x14 bytes
    void* m_vptr;
    Unk_ZukanLink* m_ctx;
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
struct Unk_ZukanChoiceRow {  // +0x7C: one per search row; 0x52E8 lists m_first..m_last behind m_none
    s32 m_none;   // the choice that means "not set", first in the list of every row but 0
    s32 m_start;  // the choice a reset puts back (state 1 of 0x5820)
    s32 m_first;
    s32 m_last;
};
typedef Unk_main_Heap Unk_DllSangoZukan_Heap;

// RTTI: (template or long name); base zk_util::WaitFlowBase at +0x0
class Unk_DllSangoZukan_vtable_00030B40 : public Unk_DllSangoZukan_WaitFlow {
public:
    Unk_DllSangoZukan_vtable_00030B40(const Unk_DllSangoZukan_ScreenArg& arg);  // 0x92C4, object size 0x2AC4
    virtual ~Unk_DllSangoZukan_vtable_00030B40();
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

    Unk_ZukanScreenHost* m_heap;               // +0x08 (virtual slot 13 called by init)
    Unk_main_Heap* m_c;
    u32 m_10;
    void* m_14;
    Unk_ZukanLink* m_ctx;          // +0x18
    void* m_1c;
    void* m_20;
    void* m_24;
    void* m_28;
    void* m_2c;
    void* m_30;
    Unk_ZukanObj44* m_34;
    void* m_38;
    Unk_ZukanObj44* m_3c;
    void* m_40;
    Unk_ZukanObj44* m_44;
    u32 m_48;  // +0x48: width from 2 function(s)
    u32 m_4c;  // +0x4C: step state
    u32 m_50;  // +0x50: width from 3 function(s)
    s32 m_54;                                  // +0x54: chosen row of data_DllSangoZukan_0002CB08, 8 and up = the buttons below
    u32 m_58;  // +0x58: width from 1 function(s)
    Unk_ZukanSearchOption m_copy5c;            // +0x5C: working copy of the link's choice at +0xBD4
    Unk_ZukanChoiceRow m_rows[8];              // +0x7C
    s32 m_items[60];                           // +0xFC: the choices of the open row, up to +0x1EC
    s32 m_itemCount;                           // +0x1EC
    s32 m_itemCursor;                          // +0x1F0: index of the current choice in m_items
    s32 m_itemTop;                             // +0x1F4: first item shown, -1: the list fits
    s32 m_1f8;                                 // +0x1F8: -1 with every new list
    s32 m_itemTopMax;                          // +0x1FC: last value of m_itemTop, -1: the list fits
    u32 m_200;
    u32 m_204;
    u32 m_208;
    u32 m_20c;
    u32 m_210;
    u32 m_214;
    void *m_218;                               // +0x218: the row buttons (0x5684)
    Unk_DllSangoZukan_vtable_00030E7C* m_cursor;  // +0x21C
    Unk_DllSangoZukan_vtable_00030EA4* m_220;
    u32 m_224;  // +0x224: width from 1 function(s)
    f32 m_228;  // +0x228: width from 1 function(s)
    f32 m_22c;  // +0x22c: width from 1 function(s)
    s32 m_230;                                 // +0x230: frames the touch has lasted
    f32 m_234;  // +0x234: width from 1 function(s)
    u16 m_238;                                 // +0x238: where the touch began
    u16 m_23a;
    u16 m_23c[2];                              // touch x, now and one frame before; cleared as pairs with m_240 by the constructor
    u16 m_240[2];                              // touch y
    u32 m_244;  // +0x244: width from 1 function(s)
    u32 m_248;  // +0x248: width from 1 function(s)
    u32 m_24c;  // +0x24c: width from 1 function(s)
    u32 m_250;  // +0x250: width from 1 function(s)
    f32 m_254;  // +0x254: width from 1 function(s)
    f32 m_258;  // +0x258: width from 1 function(s)
    u32 m_25c;  // +0x25c: width from 1 function(s)
    u32 m_260;  // +0x260: width from 1 function(s)
    f32 m_264;  // +0x264: width from 1 function(s)
    s16 m_268;
    s16 m_26a;
    u16 m_ring26c[5];                          // +0x26C: five-sample ring, cleared together with m_ring276
    u16 m_ring276[5];                          // +0x276: five-sample ring, newest index in m_260
    u8 unk_280[4];
    Unk_DllSangoZukan_flow_0000AC48_A0* m_284;
    s16 m_entryCount;                          // +0x288
    u8 unk_28a[0xDF4 - 0x28A];
    Unk_DllSangoZukan_vtable_000312B8* m_df4;  // +0xDF4 polymorphic object (slot 2 updates it)
    u8 unk_DF8[0x1960 - 0xDF8];
    s32 m_1960;
    s32 m_1964;
    s32 m_1968;
    s16 m_196c;                               // +0x196C list length
    s16 m_196e;                                // +0x196E current index
    Unk_ZukanSearchOption m_1970;              // +0x1970: the applied choice, copied from m_copy5c
    Unk_ZukanPlayer* m_1990;
    void* m_1994;
    u8 m_1998;
    u8 unk_1999[3];
    void* m_199c;
    Unk_DllSangoZukan_vtable_00030D00* m_list;  // +0x19A0
    u16 m_19a4;
    u16 m_19a6;
    u8 unk_19a8[0x250e - 0x19a8];
    Unk_ZukanDexFlags m_250e[0x2da];           // +0x250E: one word per dex entry, 0x5B4 bytes cleared by the constructor
};

#endif
