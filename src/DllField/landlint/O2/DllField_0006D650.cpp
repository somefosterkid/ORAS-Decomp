//@flags: O2
//! DllField:0x0006D650 sub_DllField_0006D650
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_0006D594.h"
#include "DllField/sub_DllField_0006C088.h"
#include "DllField/sub_DllField_0006C308.h"
#include "DllField/sub_DllField_0006BF44.h"
#include "DllField/sub_DllField_00003BE8.h"

extern "C" void sub_DllField_0006D650(Unk_DllField_vtable_0010B094 *menu, s32 value) {
    s32 value2;
    s32 value3;
    Unk_DllField_00001300_Obj *obj;
    Unk_DllField_00001300_Obj *obj2;
    Unk_DllField_00001300_Obj *obj3;
    Unk_DllField_00001300_Obj *obj4;
    Unk_DllField_00001300_Obj *obj5;
    Unk_DllField_00001300_Obj *obj6;

    if ((value == 2) && (menu->m_a5 == 0)) {
        value3 = 1;
    } else {
        value3 = 0;
    }
    sub_DllField_0006D594(menu, 2, 0x27, value3);
    obj = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(menu->m_70, 0x18));
    obj->m_b7 = (obj->m_b7 & 0xFE) | value3;
    sub_DllField_0006C088(menu);
    sub_DllField_0006C308(menu);
    if (value3 != 0) {
        sub_DllField_0006BF44(menu, 1);
        value2 = sub_DllField_00003BE8(menu->Param()->m_60->m_58);
        obj2 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(menu->m_70, 0x9D));
        u8 *at_0 = &obj2->m_b7;
        *at_0 = (obj2->m_b7 & 0xFE) | value2;
        return;
    }
    obj3 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(menu->m_70, 0x9D));
    obj3->m_b7 = obj3->m_b7 & 0xFE;
    obj4 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(menu->m_70, 0x9F));
    obj4->m_b7 = obj4->m_b7 & 0xFE;
    obj5 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(menu->m_70, 0xA1));
    obj5->m_b7 = obj5->m_b7 & 0xFE;
    obj6 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(menu->m_70, 0xA3));
    obj6->m_b7 = obj6->m_b7 & 0xFE;
}
