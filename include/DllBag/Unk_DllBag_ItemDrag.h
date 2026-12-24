#ifndef INCLUDE_UNK_DLLBAG_ITEMDRAG_H
#define INCLUDE_UNK_DLLBAG_ITEMDRAG_H

#include "types.h"
#include "DllBag/Unk_DllBag_BagView.h"
#include "DllBag/Unk_DllBag_MainSystemWork.h"
#include "DllBag/Unk_DllBag_this_0000D9E8.h"

class Unk_main_flow_00340404_A1;
class Unk_main_vtable_005DE89C;

// The bag scene as DllBag:0x0000DB64 reads it: a held item is dragged with the stylus from one
// party member (or the list) to another. Offsets are the game's; names are guesses.
struct Unk_DllBag_DragInput {
    u8 unk_0[0x10];
    Unk_main_flow_00340404_A1 *m_10;  // the touch panel
    u8 unk_14[0x10];
    Unk_DllBag_BagViewListener *m_24;
};

struct Unk_DllBag_DragWork {
    Unk_DllBag_D9E8_Obj *m_0;
    Unk_DllBag_DragInput *m_4;
    u8 unk_8[0x8];
    void *m_10;
    void *m_14;  // the scrolling list
    u8 unk_18[0x1e];
    u16 m_36;  // last touch x
    u16 m_38;  // last touch y
    u8 unk_3A[0xa];
    u8 m_44;
    u8 unk_45[0x3];
    u32 m_48;  // party size
    u8 unk_4C[0xc];
    Unk_main_vtable_005DE89C *m_58;  // the member the item is taken from
    u16 m_5c;  // the dragged item
    s8 m_5e;   // the slot it is taken from
    u8 unk_5F[0xc5];
    u8 m_124;  // form of the giver changed
    u8 m_125;  // form of the taker changed
};

// the part of the scene that starts at +0x8
struct Unk_DllBag_DragEnv {
    Unk_DllBag_MainSystemWork *m_0;
    u8 unk_4[0xc];
    void *m_10;
    u8 unk_14[0x20];
    u32 m_34;  // open pocket
    u8 unk_38[0x4];
    s32 m_3c;  // next state
};

struct Unk_DllBag_DragScene {
    u8 unk_0[0x8];
    Unk_DllBag_DragEnv m_8;
    u8 unk_48[0x10];
    Unk_DllBag_DragWork *m_58;
    u8 unk_5C[0x4];
    void *m_60;  // heap
};

#endif
