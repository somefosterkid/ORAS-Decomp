#include "DllField/Unk_DllField_Misc3.h"

// not matched (arg setup order / evaluation order): DllField:0x000AC400 f_DllField_000AC400
bool Unk_DllField_CheckAC358::f_DllField_000AC400() {
    return !m_28 || sub_00366D34(m_28, sub_0010E060(m_10->m_08->m_14));
}

//! DllField:0x000CD108 f_DllField_000CD108
void Unk_DllField_CallCD060::f_DllField_000CD108() {
    if (!sub_004E6F00(sub_0012BA8C()) && m_48)
        f_DllField_0006A8D8(m_48);
}

// not matched (arg setup order / evaluation order): DllField:0x000AFC18 f_DllField_000AFC18
bool Unk_DllField_ScriptHostC0::f_DllField_000AFC18(int flag) {
    if (flag == 1) {
        sub_0034AF28(m_c0, 4, 1);
        f_DllField_0007412C(this, 0, 0x3b, 1);
    } else {
        sub_0034B07C(m_c0, 4, 1);
        f_DllField_0007412C(this, 0, 0x3b, 0);
    }
    return true;
}

// not matched (arg setup order / evaluation order): DllField:0x000AFD64 f_DllField_000AFD64
bool Unk_DllField_ScriptHostC0::f_DllField_000AFD64(int flag) {
    if (flag == 1) {
        sub_0034AF28(m_c0, 6, 1);
        f_DllField_0007412C(this, 0, 0x41, 1);
    } else {
        sub_0034B07C(m_c0, 6, 1);
        f_DllField_0007412C(this, 0, 0x41, 0);
    }
    return true;
}

//! DllField:0x000B1BB4 f_DllField_000B1BB4
void Unk_DllField_Field588::f_DllField_000B1BB4(Unk_DllField_Quad* q) {
    if (m_500.idle()) {
        if (sub_00151D10(m_500.m_88, q)) {
            m_500.m_d5 = 1;
            m_500.m_18 = *q;
            sub_004416DC(m_500.m_88, q);
        }
    }
}

//! DllField:0x000B1C18 f_DllField_000B1C18
void Unk_DllField_Field588::f_DllField_000B1C18(Unk_DllField_Quad* q) {
    if (m_500.idle()) {
        if (sub_00151D10(m_500.m_88, q) && !sub_004E7168()) {
            m_500.m_d4 = 1;
            m_500.m_18 = *q;
            sub_004416DC(m_500.m_88, q);
        }
    }
}

//! DllField:0x000ACC28 f_DllField_000ACC28
u32 Unk_DllField_Report24::f_DllField_000ACC28() {
    int s = sub_0034CC1C(m_24);
    if (s == 0 || s == 1)
        return s;
    if (s == 2)
        return 1;
    if (s != 3)
        return 0;
    int t = sub_004C5410(m_24);
    if (t == 3)
        m_04->vf0(0xd);
    else if (t == 0)
        m_04->vf0(0xe);
    else if (t == 1)
        m_04->vf0(0xf);
    else if (t == 2)
        m_04->vf0(0x10);
    else {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    return 1;
}

//! DllField:0x000AB5AC f_DllField_000AB5AC
bool Unk_DllField_Step3C::f_DllField_000AB5AC() {
    m_60 = 0;
    int s = sub_0034CC1C(m_3c);
    if (s == 0)
        m_40 = 3;
    else if (s == 1)
        return true;
    else if (s == 2)
        return true;
    else if (s == 3) {
        if (sub_004C5410(m_3c) == 2)
            m_04->vf0(0x12);
        else
            m_40 = sub_004C5410(m_3c);
        return true;
    }
    if (sub_004C79F8(sub_004C810C(sub_0010E080(m_10->m_08->m_14), 0)))
        m_60 = 1;
    return false;
}

// not matched (3 words: the game puts the 0x43/0x44 blocks after the 0x45 path): DllField:0x000CCC4C
u32 Unk_DllField_StateCmd::f_DllField_000CCC4C() {
    f_DllField_0006CF10(m_48, 1);
    switch (f_DllField_0006B910(&m_48->m_e0)) {
    case 0x45:
        f_DllField_0006A9EC(this);
        f_DllField_0006C308(this);
        if (sub_001256F4()) {
            if (sub_004E6F00(m_1c->m_60->m_24))
                return 0xf;
            f_DllField_0006A908(&m_48->m_e0);
            return 0x11;
        }
        f_DllField_0006C890(&m_48->m_e0, 1);
        return 2;
    case 0x43:
        f_DllField_0006A9EC(this);
        return 1;
    case 0x44:
        f_DllField_0006C3EC(&m_48->m_e0);
        return 0x10;
    default:
        return 3;
    }
}
