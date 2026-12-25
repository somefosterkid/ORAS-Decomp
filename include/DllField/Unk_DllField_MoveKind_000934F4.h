#ifndef DLLFIELD_UNK_DLLFIELD_MOVEKIND_000934F4_H
#define DLLFIELD_UNK_DLLFIELD_MOVEKIND_000934F4_H

#include "types.h"

// read by DllField 000934F4; names unknown
struct Unk_DllField_Result1E4 {
    s32 m_0;
    u8 m_4[0x14 - 0x4];
    u8 m_14;
    s8 m_15;
};

struct Unk_DllField_Owner_000934F4 {
    u8 m_00[4];
    struct FieldMoveWorld *m_4;
};

class Unk_DllField_Source_000934F4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6();
    u8 m_4[0x20 - 0x4];
    s8 m_20;
    u8 m_21[0x30 - 0x21];
    u8 m_30;
    u8 m_31[0x80 - 0x31];
    u8 m_80;
    u8 m_81[0x9D - 0x81];
    u8 m_9d;
};

#endif
