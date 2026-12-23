#ifndef INCLUDE_UNK_DLLFIELD_00036654_H
#define INCLUDE_UNK_DLLFIELD_00036654_H
#include "types.h"
#include "Vec3.h"
// Used members only. Names are by offset.
struct Unk_DllField_Model_00036654 {
    u8 pad_0[0x94];
    Unk_DllField_Model_00036654 *m_94;
};
struct Unk_DllField_Work_00036654 {
    u8 pad_0[0xAA4];
    Unk_DllField_Model_00036654 *m_AA4;
};
struct Unk_DllField_World_00036654 {
    u8 pad_0[0x100];
    Unk_DllField_Work_00036654 *m_100;
};
struct Unk_DllField_Obj_00036654 {
    Unk_DllField_World_00036654 *m_0;
    u8 pad_4[0x24];
    s16 m_28;
    u16 m_2A;
    u8 pad_2C[4];
    u16 m_30;
    u8 pad_32[6];
    u32 m_38;
    u32 m_3C;
};
struct Unk_DllField_Entry_000F31A0 {
    u8 m_0[0x14];
};
// a position in a 16-byte stack slot
struct Unk_DllField_Pos_00036654 : public Vec3 {
    f32 m_C;
};
#endif
