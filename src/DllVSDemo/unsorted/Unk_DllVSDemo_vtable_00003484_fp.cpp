//@flags: fpreg
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003484.h"
#include "Unk_Chunk3CC7F4.h"

void f_DllVSDemo_0000158C(void*);
u32 sub_004C4D44(void*);
u32 sub_004C4E08(void*);
float sub_003616EC(u32 checker, u32 which, u32 param);
u32 sub_00361324(u32 checker, u32 which, u32 param);
void sub_00371D74(void* o, float a, float b, float c);
void sub_003718C8(u32 a, u32 b);
bool sub_004C893C(void* a);

//! DllVSDemo:0x000027F4 _ZN29Unk_DllVSDemo_vtable_00003484D0Ev
Unk_DllVSDemo_vtable_00003484::~Unk_DllVSDemo_vtable_00003484() {
    f_DllVSDemo_0000158C(this);
}

//! DllVSDemo:0x000022A8 _ZN29Unk_DllVSDemo_vtable_000034844vf14Ev
void Unk_DllVSDemo_vtable_00003484::vf14() {
    if (m_18) {
        u32 a = sub_004C4D44(m_04);
        float f = sub_003616EC(a, 4, m_24);
        u32 v = (u32)f;
        float one = 1.0f, far = 500.0f, near = 30.0f;
        sub_00371D74(m_2c, one, far, 90.0f);
        void* v_3023 = m_30;
        void* a_33 = v_3023;
        sub_00371D74(a_33, one, far, near);
        sub_00371D74(m_34, one, far, 0.0f);
        if (v == 0x46) {
            sub_0044FC88(0x100093, 0, -1, 0);
            return;
        }
        if (v == 0x96) {
            sub_0044FC88(0x100094, 0, -1, 0);
            return;
        }
        if (sub_00361324(a, 4, m_24)) {
            if (m_08) m_08->vf0();
            u32 b = sub_004C4E08(m_04);
            if (!m_0c) {
                sub_003718C8(b, 1);
                m_0c = 1;
            } else {
                sub_004C893C((void*)b);
            }
            m_18 = 0;
        }
    }
}
