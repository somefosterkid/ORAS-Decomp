#ifndef UNK_REC12_003F6DDC_H
#define UNK_REC12_003F6DDC_H

#include "types.h"

// One 12-byte record of the list of the object of sub_main_003F6DDC. The constructor writes the empty record
// the function puts into freed places.
struct Unk_Rec12_003F6DDC {
    s8 m_0;
    s8 m_1;
    s8 m_2;
    s8 m_3;
    s16 m_4;
    s16 m_6;
    void *m_8;   // +0x8: not 0 while the record owns something (sub_main_00123274 releases it)

    Unk_Rec12_003F6DDC() : m_0(-1), m_1(-1), m_2(-1), m_3(0), m_4(-1), m_6(-1), m_8(0) {}
};

struct Unk_Owner_003F6DDC {
    u8 unk_0[0x3b2c];
    u32 m_3b2c;                      // +0x3b2c: records in use
    Unk_Rec12_003F6DDC m_3b30[1];    // +0x3b30: the records; their number is unknown
};

#endif
