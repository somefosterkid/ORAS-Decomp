#ifndef DLLFIELD_FIELDANIMSTATERECORD_H
#define DLLFIELD_FIELDANIMSTATERECORD_H
#include "types.h"
#include "DllField/FieldAnimState.h"
// FieldAnimState seen with its +0x8..+0x34 members as the source record that fills them.
struct FieldAnimStateRecord {
    u32 m_0;
    u32 m_4;
    FieldAnimDesc m_desc;  // +0x8
    u8 m_34;
};
#endif
