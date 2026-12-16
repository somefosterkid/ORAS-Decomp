#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030EB8.h"
#include "DllBattle/BtlLeafMisc.h"

int sub_0012FAD8(void* p, int a);
f32 sub_004C8B20(void* p, u32 id);
f32 sub_004C8E40(void* p, u32 id);
void sub_0011DA9C(void* p, int a, int b);
#include "proto/sub_0011DA70.h"

// advances the fade state of the two sheets; returns 1
//! DllSangoZukan:0x0000D0A0 Unk_DllSangoZukan_vtable_00030EB8::vf10
int Unk_DllSangoZukan_vtable_00030EB8::vf10() {
    switch (m_60) {
    case 1:
        if (sub_0012FAD8(m_40, 0) != 0) {
            m_60 = 3;
        }
        break;
    case 2:
        if (sub_004C8B20(m_40, 0) < 0.0001f) {
            m_60 = 0;
        }
        break;
    }
    if (m_64 != 0 && sub_0012FAD8(m_3c, 0) != 0) {
        f32 fv = sub_004C8E40(m_34, 0);
        sub_00111AF4(static_cast<Unk_DllBattle_Obj8*>(m_3c), 0, fv);
        sub_0011DA9C(m_3c, 1, 0);
        sub_0011DA70(static_cast<Unk_DllBattle_Obj8*>(m_3c), 1, 1);
        sub_0011DA9C(m_38, 0, 0);
        sub_0011DA70(static_cast<Unk_DllBattle_Obj8*>(m_38), 0, 1);
        m_64 = 0;
    }
    return 1;
}
