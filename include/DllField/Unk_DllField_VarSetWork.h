#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_VARSETWORK_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_VARSETWORK_H

#include "types.h"

// Work of a field step that ends by writing script variables (DllField:00096BA8). Names by role.
struct Unk_DllField_VarWork;
struct Unk_DllField_MsgTarget_00096BA8;

struct Unk_DllField_Record_00096BA8 {
    u8 m_0;
    u8 unk_1[7];
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
};

struct Unk_DllField_Work_00096BA8 {
    u8 unk_0[4];
    Unk_DllField_Record_00096BA8 *m_4;
    u8 unk_8[4];
    u16 m_c;
    u16 m_e;
    u16 m_10;
};

struct Unk_DllField_Env_00096BA8 {
    u8 unk_0[0x64];
    Unk_DllField_MsgTarget_00096BA8 *m_64;
};

#endif
