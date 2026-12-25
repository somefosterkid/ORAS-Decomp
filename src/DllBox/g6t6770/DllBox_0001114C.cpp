//! DllBox:0x0001114C sub_DllBox_0001114C
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00000348.h"
#include "DllBox/sub_DllBox_00000350.h"

static __forceinline void Call1(void *const &a0, const int &a1, const s32 &a2, const s32 &a3, const s32 &a4) { sub_DllBox_00000350(a0, a1, a2, a3, a4); }
extern "C" s32 sub_DllBox_0001114C(Unk_DllBoxMenu *object, s32 value, s32 value2) {
    s32 value3;
    Unk_DllBoxMenuView *object2 = object->m_50;
    object->m_04.m_3c = value2;
    object2->m_55c = value;
    sub_DllBox_00000348(object2->m_00->m_04, 2, value, 0);
    value3 = object2->m_55c;
    Call1(object2->m_00->m_04, 2, value3, 1, 1);
    return 6;
}
