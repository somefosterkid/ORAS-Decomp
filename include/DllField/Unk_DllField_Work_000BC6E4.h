#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_WORK_000BC6E4_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_WORK_000BC6E4_H
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"
struct Unk_Key16_0016BD7C;
struct Unk_004EAA0C;
// Object whose first virtual slot returns a 16-byte key.
struct Unk_DllField_KeySource_000BC6E4 {
    virtual Unk_Key16_0016BD7C vf0();
};
struct Unk_DllField_Data_000BC6E4 {
    u8 unk_0[0x129A0];
    u8 m_129A0[4];
};
struct Unk_DllField_Sys_000BC6E4 {
    Unk_DllField_Data_000BC6E4 *m_0;
    u8 unk_4[0x19C];
    Unk_DllField_KeySource_000BC6E4 *m_1A0;
};
struct Unk_DllField_Work_000BC6E4 {
    u8 unk_0[0x1C];
    Unk_DllField_Sys_000BC6E4 *m_1C;
    u8 unk_20[0x18];
    Unk_FieldUnitSet_00441A7C *m_38;
};
#endif
