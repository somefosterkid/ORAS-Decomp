#include "DllField/Unk_DllField_Misc2.h"

//! DllField:0x00012014 f_DllField_00012014
void Unk_DllField_FlagHolder::f_DllField_00012014() {
    Unk_DllField_FlagOwner* o = m_owner;
    if (o) {
        o->m_28 = 1;
        o->m_flags->m_19 = 0;
        o->m_flags->m_1a = 0;
    }
}

// not matched (s2/s3 allocation of the two float loads): DllField:0x00016AB0
bool Unk_DllField_ShiftInt::f_DllField_00016AB0(s32 dx, s32 dz) {
    m_z += (float)dz;
    m_x += (float)dx;
    return true;
}

// not matched (s2/s3 allocation of the two float loads): DllField:0x00016B68
bool Unk_DllField_ShiftInt2::f_DllField_00016B68(s32 dx, s32 dz) {
    m_z += (float)dz;
    m_x += (float)dx;
    return true;
}

// not matched (the game keeps 0 and 0xFF in separate registers): DllField:0x000152C0
void Unk_DllField_Slot::f_DllField_000152C0() {
    m_6 = 0xFF;
    m_7 = 0xFF;
    m_8 = 0;
    m_4 = 0;
    m_5 = 2;
}

// not matched (argument setup order r2 before r1): DllField:0x00015F24
void Unk_DllField_Loop3::f_DllField_00015F24() {
    for (int i = 0; i <= 2; i++)
        Enable(i);
}

void Unk_DllField_Loop3::Enable(int i) {
    f_DllField_0009203C(i, 1);
}

//! DllField:0x00006B08 f_DllField_00006B08
void Unk_DllField_Pair::f_DllField_00006B08() {
    m_first->vf9();
    m_second->vf9();
}

// not matched (armcc keeps ldrne/cmpne fused, ours splits): DllField:0x0000D8EC
bool Unk_DllField_Chain1::f_DllField_0000D8EC() {
    Unk_DllField_Chain2* a = m_24;
    if (a && a->m_4) {
        void* c = a->m_4->m_10;
        if (c)
            return sub_004C5278(c) != 0;
    }
    return false;
}
