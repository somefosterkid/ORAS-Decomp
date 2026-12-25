#ifndef INCLUDE_UNK_DLLBAG_MAINSYSTEMVIEW_H
#define INCLUDE_UNK_DLLBAG_MAINSYSTEMVIEW_H

#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "main/Unk_main_PlainOwners.h"

class Unk_DllBag_vtable_00015CC8;
struct Unk_DllBag_MainSystemTask;
class Unk_main_Sheet0034CE9C;
class Unk_main_vtable_005DE8D4;
struct Unk_main_struct_0034AE08;

// The view side of app::bag::MainSystem (its +0x58, 119 reads in the module). Every member is at an
// offset and width the module's functions use on that pointer; names are offsets.

// +0x4: the lower screen's parts
struct Unk_DllBag_MainSystemPanels {
    void *m_0;  // the arc the sheets are read from
    u32 m_4;
    u8 unk_8[0x4];
    void *m_c;
    void *m_10;  // 9 reads, first argument of the list calls
    Unk_main_Sheet0034CE9C *m_14;
    Unk_main_struct_0034AE08 *m_18;
    Unk_main_Sheet0034CE9C *m_1c;
    u8 m_20;
    u8 unk_21[0x3];
    Unk_DllBag_vtable_00015CC8 *m_24;  // app::bag::TouchBar (its +0x88 is tested before the input is read)
};

// the shown item: copied as one block from the data the previous process left
struct Unk_DllBag_MainSystemItem {
    u16 m_0;  // item number, 35 reads
    u16 m_2;  // how many of it, 12 reads
    s32 m_4;
    u32 m_8;
};

// what the menu picked: 11 words cleared in a row, then the first bytes filled one by one
struct Unk_DllBag_MainSystemPick {
    union {
        u32 m_0;
        struct {
            u8 m_0;
            u8 m_1;
            u8 m_2;
        } m_0b;
    };
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;

    void Clear() {
        m_0 = 0;
        m_4 = 0;
        m_8 = 0;
        m_c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_28 = 0;
    }
};

// where the list stood when the previous process was started (DllBag:000104D4)
struct Unk_DllBag_MainSystemCursor {
    u8 unk_0[0x24];
    u8 m_24;  // party member, 0xff = none
    u8 unk_25[0x3];
    s32 m_28;
    f32 m_2c;
};

// a party member whose held item changes; copied as two words (DllBag:000104D4 moves [1] to [0])
struct Unk_DllBag_MainSystemSlot {
    void *m_0;  // the party member, 0 = none
    union {
        u32 m_4;
        struct {
            u16 m_4;
            u16 m_6;
        } m_4h;
    };

    void Clear() {
        m_0 = 0;
        m_4 = 0;
    }
};

// the party member the item goes to, as Unk_DllBag_MainSystemView keeps it at +0x58..+0x5f
struct Unk_DllBag_MainSystemTarget {
    Unk_main_vtable_005DE8D4 *m_0;
    u16 m_4;
    s8 m_6;
    u8 m_7;
};
struct Unk_DllBag_MainSystemView {
    Unk_DllBag_vtable_00015C88 *m_0;  // app::bag::GraphicWork (+0x8, +0x58, +0x6c read through it)
    Unk_DllBag_MainSystemPanels *m_4;
    u8 unk_8[0x8];
    void *m_10;  // 33 reads, first argument of the item data calls
    void *m_14;  // the item list
    void *m_18;
    u8 m_1c;
    u8 unk_1D[0x3];
    u32 m_20;
    void *m_24;  // the sort menu, first argument of the calls that run it and read the pick
    Unk_main_sub_0035E5D8 *m_28;  // the yes/no window while it is open
    u8 m_2c;  // set to 1 with every state change to 4
    u8 unk_2D[0x3];
    void *m_30;  // copy of the open pocket's items while they are being sorted
    u8 m_34;  // 1: the copy is there
    u8 unk_35[0x1];
    u16 m_36;  // touch x
    u16 m_38;  // touch y
    u8 m_3a;
    u8 unk_3B[0x1];
    u32 m_3c;
    f32 m_40;
    u8 m_44;
    u8 unk_45[0x3];
    u32 m_48;
    Unk_DllBag_MainSystemItem m_4c;
    union {
        Unk_DllBag_MainSystemTarget m_target;
        struct {
            Unk_main_vtable_005DE8D4 *m_58;  // the party member the item goes to
            u16 m_5c;
            s8 m_5e;  // which party member, 20 signed reads
            u8 m_5f;
        };
    };
    Unk_DllBag_MainSystemPick m_60;
    Unk_DllBag_MainSystemCursor m_8c;
    u8 unk_BC[0x4c];
    u8 m_108;
    u8 unk_109[0x3];
    s32 m_10c;
    u32 m_110;
    Unk_DllBag_MainSystemSlot m_114[2];
    u8 m_124[2];  // 1: m_114[i] waits to be written back
    u8 unk_126[0x2];
    s32 m_128;
    u8 unk_12C[0x4];
    Unk_DllBag_MainSystemTask *m_130;
    void *m_134;  // the name order handed to the item sort (DllBag:000051F0)
    void *m_138;  // the same for pocket 2
    u32 m_13c[400];  // as in DllBagSelectCtx
    s32 m_77c;  // frames to wait, 16.16 (0x60000 with every start of a message)
};

#endif
