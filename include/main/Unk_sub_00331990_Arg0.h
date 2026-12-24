// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_00331990_ARG0_H
#define INCLUDE_UNK_SUB_00331990_ARG0_H

#include "types.h"

// an entry of the object's list: the node follows the vtable pointer
struct Unk_main_Node_003319BC {
    Unk_main_Node_003319BC *m_next;
};
struct Unk_main_ElemBase_003319BC {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_main_Elem_003319BC : Unk_main_ElemBase_003319BC, Unk_main_Node_003319BC {};

struct Unk_sub_00331990_Arg0 {
    u8 pad_0[0x1cc];
    s32 m_1cc;
    u8 pad_1D0[0x10];
    Unk_main_Node_003319BC m_1e0;   // end node of the list of entries
    u8 pad_1E4[0x10];
    u8 m_1f4;
    u8 pad_1F5[2];
    u8 m_1f7;
};

#endif
