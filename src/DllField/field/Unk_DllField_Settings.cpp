#include "DllField/Unk_DllField_Settings.h"

//! DllField:0x0000694C _ZN21Unk_DllField_Settings5Set6DEh
void Unk_DllField_Settings::Set6D(u8 v) {
    Unk_DllField_SettingsTarget* t = m_target;
    u8 w = v;
    if (t) {
        t->m_8D = w;
        f_DllField_00093AA0(t);
    }
    m_6D = w;
}

//! DllField:0x00006970 _ZN21Unk_DllField_Settings5Set70Ej
void Unk_DllField_Settings::Set70(u32 v) {
    Unk_DllField_SettingsTarget* t = m_target;
    u32 w = v;
    if (t) {
        t->m_90 = w;
        f_DllField_00093AA0(t);
    }
    m_70 = w;
}

//! DllField:0x000069B4 _ZN21Unk_DllField_Settings5Set6CEh
void Unk_DllField_Settings::Set6C(u8 v) {
    Unk_DllField_SettingsTarget* t = m_target;
    u8 w = v;
    if (t) {
        t->m_8C = w;
        f_DllField_00093AA0(t);
    }
    m_6C = w;
}

//! DllField:0x000069D8 _ZN21Unk_DllField_Settings5Set68Ej
void Unk_DllField_Settings::Set68(u32 v) {
    Unk_DllField_SettingsTarget* t = m_target;
    u32 w = v;
    if (t) {
        t->m_88 = w;
        f_DllField_00093AA0(t);
    }
    m_68 = w;
}

//! DllField:0x000069FC _ZN21Unk_DllField_Settings5Set6EEh
void Unk_DllField_Settings::Set6E(u8 v) {
    Unk_DllField_SettingsTarget* t = m_target;
    u8 w = v;
    if (t) {
        t->m_8E = w;
        f_DllField_00093AA0(t);
    }
    m_6E = w;
}

//! DllField:0x00006A20 _ZN21Unk_DllField_Settings5Set74Eh
void Unk_DllField_Settings::Set74(u8 v) {
    Unk_DllField_SettingsTarget* t = m_target;
    u8 w = v;
    if (t) {
        t->m_94 = w;
        f_DllField_00093AA0(t);
    }
    m_74 = w;
}
