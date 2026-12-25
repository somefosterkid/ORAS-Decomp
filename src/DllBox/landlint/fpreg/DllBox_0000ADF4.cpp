//@flags: fpreg
//! DllBox:0x0000ADF4 sub_DllBox_0000ADF4
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00000188.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "DllBox/sub_DllBox_0000DE94.h"
#include "proto/sub_DllBox_00011A14.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/sub_DllBox_000132B4.h"

extern "C" s32 sub_DllBox_0000ADF4(Unk_DllBoxMenu *object, s32 value) {
    Unk_DllBoxMenuCursor *slot4 = &object->m_04;  // needed for the match
    s32 value2;
    Unk_DllBoxMenuView * object2 = object->m_50;
    s16 value3 = object->m_04.m_20;
    sub_DllBox_000132B4(&object->m_50->m_504, object2->m_520, value3, object->m_04.m_1e);
    if (sub_DllBox_0000DE94(&object2->m_504, object2->m_520, slot4->m_00->m_28)) {
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        object2->m_558 = value;
        return 0x39;
    } else {
        object2->m_558 = 0;
        sub_DllBox_000122D0(object, 0, 0, -1);
        if (!(sub_DllBox_00000188(object2->m_520, 2) != 0)) {
            value2 = 0x1F;
            sub_DllBox_00011A14(object2->m_00, value2, &object->m_54, object2->m_520, 0);
        } else {
            value2 = 0x1E;
            sub_DllBox_00011A14(object2->m_00, value2, &object->m_54, object2->m_520, 0);
        }
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        s32 ret = 4;
        object->m_04.m_3c = 0x3D;
        return ret;
    }
}
