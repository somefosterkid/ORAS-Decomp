#ifndef INCLUDE_DLLFIELD_UNK_SUB_DLLFIELD_00097D4C_H
#define INCLUDE_DLLFIELD_UNK_SUB_DLLFIELD_00097D4C_H
#include "types.h"
// per-function layouts: fields at the offsets the code touches, pads between
struct Unk_sub_DllField_00097D4C_Flags {
    u8 unk_0[0x38];
};
struct Unk_sub_DllField_00097D4C_Data {
    u8 unk_0[0x3418];
    Unk_sub_DllField_00097D4C_Flags m_3418;
};
struct Unk_sub_DllField_00097D4C_Context {
    Unk_sub_DllField_00097D4C_Data *m_0;
    u8 unk_4[0x24];
    void *m_28;
    u8 unk_2C[0x158];
    void *m_184;
};
struct Unk_sub_DllField_00097D4C_Work {
    u8 unk_0[0x1c];
    Unk_sub_DllField_00097D4C_Context *m_1c;
};
struct Unk_sub_DllField_00097D4C_Owner {
    u8 unk_0[0x60];
    Unk_sub_DllField_00097D4C_Work *m_60;
};
struct Unk_sub_DllField_00097D4C_Arg0 {
    Unk_sub_DllField_00097D4C_Owner *m_0;
};
#endif
