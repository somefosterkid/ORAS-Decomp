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

static inline void CallForKind(Unk_DllBoxSlot *object, s32 kind, s32 zero) {
    u32 index = 0;
    while (index < object->m_24->m_0c) {
        if (object->m_24->m_08[index].m_00 == kind) {
            sub_DllBox_00000370(object->m_1c, index, zero);
        }
        index += 1;
    }
}
extern "C" void sub_DllBox_00003DC8(Unk_DllBoxMenu *menu) {
    Unk_DllBoxSlot *slot;
    Unk_DllBoxMenuView *object2;
    Unk_DllBoxMenuOwner *&p4 = menu->m_04.m_00;
    object2 = menu->m_50;
    if (sub_DllBox_000002F0(p4->m_00, 1) != 0) {
        sub_DllBox_00010C3C(object2->m_00, data_DllBox_00021170, 6, &menu->m_54);
        sub_DllBox_000118B4(menu, 0x2C, 5);
    } else {
        sub_DllBox_00010C3C(object2->m_00, data_DllBox_00021174, 5, &menu->m_54);
        sub_DllBox_000118B4(menu, 0x2C, 1);
        CallForKind(object2->m_04, 5, 0);
    }
    slot = object2->m_04;
    sub_DllBox_000122D0(menu, 1, 0, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    sub_DllBox_00011A14(object2->m_00, 0xA, &menu->m_54, 0, 0);
}
