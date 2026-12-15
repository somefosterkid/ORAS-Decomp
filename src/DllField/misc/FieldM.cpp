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
    return data_DllField_000F1E24[idx].m_0e[0];
}

// D9C58 (cross product of the vectors at +0x20/+0x2c): vmls schedule differs in 4 source forms; not reproduced

//! DllField:0x000D97F0 f_DllField_000D97F0
u32 f_DllField_000D97F0(FieldTblUser* u)
{
    u32 i = f_DllField_0008D428(u);
    if (i != 0xFFFFFFFFu) {
        if (i < 0x5a) {
            u8* p = u->m_00 + i;
            if (p)
                return (*p & 4) >> 2;
        } else {
            sub_0014EA9C(0, 0, 0);
        }
    }
    return 0;
}

//! DllField:0x000D9840 f_DllField_000D9840
u32 f_DllField_000D9840(FieldTblUser* u)
{
    u32 i = f_DllField_0008D428(u);
    if (i != 0xFFFFFFFFu) {
        if (i < 0x5a) {
            u8* p = u->m_00 + i;
            if (p)
                return (*p & 2) >> 1;
        } else {
            sub_0014EA9C(0, 0, 0);
        }
    }
    return 0;
}

//! DllField:0x000D9C04 f_DllField_000D9C04
u32 f_DllField_000D9C04(FieldTblUser* u)
{
    u32 i = f_DllField_0008D428(u);
    if (i != 0xFFFFFFFFu) {
        if (i < 0x5a) {
            u8* p = u->m_00 + i;
            if (p)
                return (*p & 1);
        } else {
            sub_0014EA9C(0, 0, 0);
        }
    }
    return 0;
}

//! DllField:0x000D9890 f_DllField_000D9890
u16 f_DllField_000D9890(FieldTblUser* u, int, u32 sel)
{
    int i = f_DllField_0008D428(u);
    if (i == -1) {
        sub_0014EA9C(0, 0, 0);
        i = 0;
    }
    switch (sel) {
    case 0:
        return data_DllField_000F1E24[i].m_08;
    case 1:
        return data_DllField_000F1E24[i].m_0a;
    case 2:
        return data_DllField_000F1E24[i].m_0c;
    default:
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
}

// D9960 (entry word picked by a lookup, 9 = special): r4/r5 swapped against the game in 5 source forms; not reproduced

// D9A1C (entry word chosen by bits 3-6 of the flag byte): the game shifts left/right (lsl 25, lsr 28), we mask; reg order also differs; not reproduced
