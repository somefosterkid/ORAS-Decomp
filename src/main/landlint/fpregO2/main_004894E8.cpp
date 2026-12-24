//@flags: fpregO2
//! 0x004894E8 sub_main_004894E8
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005E1318.h"
#include "main/Unk_sub_main_00489524_Obj.h"
extern "C" void sub_main_00489524(Unk_main_vtable_005E1318 *obj, const Unk_Param_00489524 *param);
extern "C" void sub_main_004894E8(Unk_main_vtable_005E1318 *obj, const Vec4 *color) {
    obj->m_3930 = *color;
    Unk_Param_00489524 param;
    param.m_0 = 3;
    CopyBlockTo<f32, 4>(&param.m_8, &color->x);
    sub_main_00489524(obj, &param);
}
