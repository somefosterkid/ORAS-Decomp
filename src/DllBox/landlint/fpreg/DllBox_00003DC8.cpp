//@flags: fpreg
//! DllBox:0x00003DC8 sub_DllBox_00003DC8
#include "types.h"
#include "DllBox/Unk_DllBox_g6t4596.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "proto/sub_DllBox_000001E0.h"
#include "DllBox/sub_DllBox_000002F0.h"
#include "DllBox/sub_DllBox_00000370.h"
#include "proto/sub_DllBox_00010C3C.h"
#include "DllBox/sub_DllBox_000118B4.h"
#include "proto/sub_DllBox_00011A14.h"
#include "proto/sub_DllBox_000122D0.h"

static inline void CallForKind(Unk_DllBoxSlot *temp_r5, s32 kind, s32 zero) {
    u32 var_r4 = 0;
    while (var_r4 < temp_r5->m_24->m_0c) {
        if (temp_r5->m_24->m_08[var_r4].m_00 == kind) {
            sub_DllBox_00000370(temp_r5->m_1c, var_r4, zero);
        }
        var_r4 += 1;
    }
}
extern "C" void sub_DllBox_00003DC8(Unk_DllBoxMenu *arg0) {
    Unk_DllBoxSlot *temp_r4;
    Unk_DllBoxSlot *temp_r5;
    Unk_DllBoxMenuView *temp_r7;
    Unk_DllBoxMenuOwner *&p4 = arg0->m_04.m_00;
    temp_r7 = arg0->m_50;
    if (sub_DllBox_000002F0(p4->m_00, 1) != 0) {
        sub_DllBox_00010C3C(temp_r7->m_00, data_DllBox_00021170, 6, &arg0->m_54);
        sub_DllBox_000118B4(arg0, 0x2C, 5);
    } else {
        sub_DllBox_00010C3C(temp_r7->m_00, data_DllBox_00021174, 5, &arg0->m_54);
        sub_DllBox_000118B4(arg0, 0x2C, 1);
        temp_r5 = temp_r7->m_04;
        CallForKind(temp_r5, 5, 0);
    }
    temp_r4 = temp_r7->m_04;
    sub_DllBox_000122D0(arg0, 1, 0, sub_DllBox_00012334(temp_r4, sub_DllBox_000001E0(temp_r4->m_1c)));
    sub_DllBox_00011A14(temp_r7->m_00, 0xA, &arg0->m_54, 0, 0);
}
