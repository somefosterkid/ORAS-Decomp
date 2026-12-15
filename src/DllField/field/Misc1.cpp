#include "DllField/Unk_DllField_Misc.h"

// not matched (the game zeroes via r2): DllField:0x0000A094
void Unk_DllField_Clear14_18::f_DllField_0000A094(u32 arg) {
    m_14 = 0;
    m_18 = 0;
}

// not matched (the game zeroes via r2): DllField:0x0000D5BC
void Unk_DllField_Clear18_1C::f_DllField_0000D5BC(u32 arg) {
    m_18 = 0;
    m_1C = 0;
}

// not matched (the game zeroes via r2): DllField:0x0000D638
void Unk_DllField_Clear14_18b::f_DllField_0000D638(u32 arg) {
    m_14 = 0;
    m_18 = 0;
}

//! DllField:0x000129B8 f_DllField_000129B8
bool Unk_DllField_Query122B8::f_DllField_000129B8() {
    if (f_DllField_000122B8(m_target))
        return false;
    return true;
}

//! DllField:0x00014608 f_DllField_00014608
bool Unk_DllField_Query13D7C::f_DllField_00014608() {
    if (f_DllField_00013D7C(m_target))
        return false;
    return true;
}

//! DllField:0x0001FFF4 f_DllField_0001FFF4
bool Unk_DllField_Shift::f_DllField_0001FFF4(float dx, float dz) {
    m_x += dx;
    m_z += dz;
    return true;
}

//! DllField:0x00020020 f_DllField_00020020
bool Unk_DllField_Shift2::f_DllField_00020020(float dx, float dz) {
    m_x += dx;
    m_z += dz;
    return true;
}
