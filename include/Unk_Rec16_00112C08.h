#ifndef UNK_REC16_00112C08_H
#define UNK_REC16_00112C08_H

#include "types.h"

// g6t1161 (tools/g6/undeflocal.py): the 16-byte stack object sub_main_00112C08 fills through its pointer argument; the caller
// reads the fields after the call. Field types are the caller's; the name and the meanings are unknown.
struct Unk_Rec16_00112C08 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 **m_4;
    u32 m_8;
    s32 m_C;
};

#endif
