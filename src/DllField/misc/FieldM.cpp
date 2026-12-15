#include "DllField/FieldK.h"

//! DllField:0x000D97A8 f_DllField_000D97A8
u16 f_DllField_000D97A8(FieldTblUser* u)
{
    int i = f_DllField_0008D428(u);
    if (i == -1) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    return data_DllField_000F1E24[i].m_02;
}

//! DllField:0x000D9920 f_DllField_000D9920
u16 f_DllField_000D9920(FieldTblUser* u)
{
    int i = f_DllField_0008D428(u);
    if (i == -1) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    return data_DllField_000F1E24[i].m_06;
}

//! DllField:0x000D9A98 f_DllField_000D9A98
u16 f_DllField_000D9A98(int, u32 idx)
{
    if (idx >= 0x4c) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    return data_DllField_000F1E24[idx].m_0e;
}

// D9C58 (cross product of the vectors at +0x20/+0x2c): vmls schedule differs in 4 source forms; not reproduced
