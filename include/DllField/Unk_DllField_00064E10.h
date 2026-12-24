#ifndef UNK_DLLFIELD_00064E10_H
#define UNK_DLLFIELD_00064E10_H
#include "types.h"
#include "Vec3.h"

struct FieldMoveActor;

// Layouts as sub_DllField_00064E10 reads them; the meanings are unknown.
struct Unk_DllField_00064E10_Self {
    u8 pad_0[0xC];
    FieldMoveActor *m_C;
    u8 pad_10[4];
    u8 m_14;
    u8 pad_15[3];
    u16 m_18;
    u8 pad_1A[2];
    u16 m_1C;
    u8 pad_1E[0x36];
    s32 m_54;
};

struct Unk_DllField_00064E10_Rec {
    u8 m_0;
    u8 pad_1;
    u8 m_2;
    u8 pad_3[5];
    Vec3 m_8;
    f32 m_14;
};
#endif
