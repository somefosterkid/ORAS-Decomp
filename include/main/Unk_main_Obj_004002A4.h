#ifndef INCLUDE_MAIN_UNK_MAIN_OBJ_004002A4_H
#define INCLUDE_MAIN_UNK_MAIN_OBJ_004002A4_H

#include "types.h"

class KgParam;

// Objects of unnamed classes; only the members the code reads.
struct Unk_main_Holder_004002A4 {
    KgParam *m_0;
};
struct Unk_main_Obj_004002A4 {
    u8 m_0[0x28];
    Unk_main_Holder_004002A4 *m_28;
    u8 m_2C[5];
    u8 m_31;
};
// 0x00407100: one halfword per id 0x4000..0x4177, from +0x4
struct Unk_main_Obj_00407100 {
    u8 m_0[4];
    u16 m_4[0x178];
};

#endif
