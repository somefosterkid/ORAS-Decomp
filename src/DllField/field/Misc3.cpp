#include "DllField/Unk_DllField_Misc3.h"

// not matched (arg setup order / evaluation order): DllField:0x000AC400 f_DllField_000AC400
bool Unk_DllField_CheckAC358::f_DllField_000AC400() {
    return !m_28 || sub_00366D34(m_28, sub_0010E060(m_10->m_08->m_14));
}

//! DllField:0x000CD108 f_DllField_000CD108
void Unk_DllField_CallCD060::f_DllField_000CD108() {
    sub_0012BA8C();
    if (!sub_004E6F00() && m_48)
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
