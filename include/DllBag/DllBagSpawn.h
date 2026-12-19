#ifndef INCLUDE_DLLBAG_DLLBAGSPAWN_H
#define INCLUDE_DLLBAG_DLLBAGSPAWN_H

#include "types.h"

// record handed by value to the Bag object constructor (sub_DllBag_00000198)
struct DllBagSpawnArgs {
    f32 m_f;
    s32 m_b;
    s32 m_w0, m_w1, m_w2, m_w3, m_w4, m_w5, m_w6;
};

// 28-byte placement record copied from the Bag data table (+0x1bc)
struct DllBagPlaceRec {
    s32 m_w0;
    s16 m_h4, m_x, m_y, m_h10;
    s32 m_w3, m_w4, m_w5, m_w6;
};

struct DllBagDataTable {
    u8 pad_0[0x1bc];
    DllBagPlaceRec m_rec;
};

struct DllBagResource {
    s32 m_0;
    f32 m_4;
    s32 m_8;
};

struct DllBagCtx {
    DllBagResource *m_0;
    s32 *m_4;
    u8 pad_8[0x18];
    s32 m_20;
    s32 m_24;
};

struct DllBagObj {
    u8 pad_0[0x58];
    DllBagCtx *m_58;
    u8 pad_5c[4];
    s32 m_60;
    s32 m_64;
};

#endif
