#ifndef DLLFIELD_UNK_FIELDPARTSET_H
#define DLLFIELD_UNK_FIELDPARTSET_H

#include "types.h"

class Unk_FieldPart {
public:
    virtual ~Unk_FieldPart();
};

struct Unk_FieldPartSys {
    u8 pad_0[0x34];
    void *m_34;
};

// three tables of owned parts with their element counts
class Unk_FieldPartSet {
public:
    void f_DllField_0009F620();

    u8 pad_0[0x34];
    void *m_34;
    Unk_FieldPart *m_38[4];
    Unk_FieldPart *m_48[2];
    u32 m_50[2];
    u32 m_58;
    u8 pad_5c[4];
    Unk_FieldPart *m_60[4];
    u8 pad_70[0x14];
    s32 m_84;
    s32 m_88;
    s32 m_8c;
};

#endif
