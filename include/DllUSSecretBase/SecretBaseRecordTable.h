#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASERECORDTABLE_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASERECORDTABLE_H

#include "types.h"

struct SBRecord {
    u8 unk_0[0x14];
    u8 m_14;
    u8 unk_15[0x23];
};
struct SBRecordTable {
    u32 unk_0;
    u32 m_4;
    SBRecord *m_8;
};

#endif
