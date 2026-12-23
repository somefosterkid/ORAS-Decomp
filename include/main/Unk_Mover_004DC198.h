#ifndef UNK_MOVER_004DC198_H
#define UNK_MOVER_004DC198_H
#include "types.h"
#include "Vec3.h"
struct Unk_Mover_004DC198_Sys {
    u8 pad_0[0x7c];
    u32 m_7c;
};
// object of 0x004DC198; the size is a lower bound
struct Unk_Mover_004DC198 {
    u8 pad_0[8];
    u32 m_8;
    u8 pad_C[0x10];
    Vec3 m_1c;
    u8 pad_28[0x68];
    Vec3 m_90;
    u8 pad_9C[0x20];
    Vec3 m_bc;
    u8 pad_C8[0x7d8];
    Unk_Mover_004DC198_Sys *m_8a0;
};
#endif
