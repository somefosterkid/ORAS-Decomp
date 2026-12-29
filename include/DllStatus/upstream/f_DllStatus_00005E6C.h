#ifndef INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_00005E6C_H
#define INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_00005E6C_H

// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_00005E6C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllStatus_ListPoint_f_DllStatus_00005E6C {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllStatus_MoveList_f_DllStatus_00005E6C {
    u8 pad_0[0x1c];
    void* m_order;
    Unk_DllStatus_ListPoint_f_DllStatus_00005E6C m_home[4];
    Unk_DllStatus_ListPoint_f_DllStatus_00005E6C m_place[4];
    u16 m_moves[4];
    typedef void (Unk_DllStatus_MoveList_f_DllStatus_00005E6C::*Step)();
    Step m_step;
    s32 m_touchY;
    f32 m_startY;
    u32 unk_98;
    bool unk_9C;
};

struct Unk_DllStatus_MoveButtons_f_DllStatus_00005E6C {
    u32 m_first;
    u32 m_second;
    u32 m_third;
    u32 m_fourth;
};

#endif
