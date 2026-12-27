//@flags: O2
//! DllField:0x0000AE54 sub_DllField_0000AE54
#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
extern "C" void sub_DllField_0000A930(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1);
extern "C" void sub_DllField_0000C710(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1);
extern "C" void sub_DllField_0000B118(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1);
extern "C" void sub_DllField_0000AA94(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1);
extern s32 data_DllField_000FD328[][10];
extern s32 data_DllField_000FD2B0[][10];
extern s32 data_DllField_000FD5F8[][10];
extern s32 data_DllField_000FD418[][10];
extern s32 data_DllField_000FD3A0[][10];
extern "C" void sub_DllField_0000AE54(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1)
{
    sub_DllField_0000A930(a0, a1);
    sub_DllField_0000C710(a0, a1);
    if (a0->m_08 != 0 && a1->m_38_25) {
        u16 id = a1->m_28;
        if (id < 10) {
            sub_DllField_00000498(a0->m_08, a0->m_28, data_DllField_000FD328[a0->m_391C][id], 0);
            sub_DllField_00000508(a0->m_08, a0->m_28, id + a0->m_10 * 10 + 0xE6, 0);
            a0->m_389A[id] = 0;
        }
    }
    a1->m_28 = 0;
    a1->m_38_25 = 0;
    if (a0->m_08 != 0 && a1->m_38_26) {
        u16 id = a1->m_36;
        if (id < 10) {
            sub_DllField_00000498(a0->m_08, a0->m_28, data_DllField_000FD5F8[a0->m_391C][id], 0);
            sub_DllField_00000508(a0->m_08, a0->m_28, id + a0->m_10 * 10 + 0x1B8, 0);
            a0->m_38E0[id] = 0;
        }
    }
    a1->m_36 = 0;
    a1->m_38_26 = 0;
    sub_DllField_0000B118(a0, a1);
    if (a0->m_08 != 0 && a1->m_38_24) {
        u16 id = a1->m_2A;
        if (id < 10) {
            sub_DllField_00000498(a0->m_08, a0->m_28, data_DllField_000FD2B0[a0->m_391C][id], 0);
            sub_DllField_00000508(a0->m_08, a0->m_28, id + a0->m_10 * 10 + 0x104, 0);
            a0->m_38A4[id] = 0;
        }
    }
    a1->m_2A = 0;
    a1->m_38_24 = 0;
    sub_DllField_0000AA94(a0, a1);
    if (a0->m_08 != 0 && a1->m_38_22) {
        u16 id = a1->m_32;
        if (id < 10) {
            sub_DllField_00000498(a0->m_08, a0->m_28, data_DllField_000FD418[a0->m_391C][id], 0);
            a0->m_38C2[id] = 0;
        }
    }
    a1->m_32 = 0;
    a1->m_38_22 = 0;
    Unk_DllFieldSlots *mgr = a0;
    if (a0->m_08 != 0 && a1->m_38_23) {
        u16 id = a1->m_34;
        if (id < 10) {
            sub_DllField_00000498(mgr->m_08, mgr->m_28, data_DllField_000FD3A0[mgr->m_391C][id], 0);
            mgr->m_38CC[id] = 0;
        }
    }
    a1->m_38_23 = 0;
    a1->m_34 = 0;
    a1->m_24 = 0;
    a1->m_2A = 0;
    a1->m_28 = 0;
    a1->m_36 = 0;
    a1->m_2E = 0;
    a1->m_32 = 0;
    a1->m_30 = 0;
    a1->m_26 = 0;
    a1->m_38_19 = 0;
    a1->m_38_20 = 0;
    a1->m_38_21 = 0;
    a1->m_38_22 = 0;
    a1->m_38_23 = 0;
    a1->m_38_24 = 0;
    a1->m_38_25 = 0;
    a1->m_38_26 = 0;
    a1->m_38_27 = 0;
}
