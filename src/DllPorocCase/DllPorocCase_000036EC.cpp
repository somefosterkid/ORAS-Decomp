//! DllPorocCase:0x000036EC sub_DllPorocCase_000036EC
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
#include "Unk_Rec12_DllPorocCase_00000DDC.h"
#include "main/Unk_main_FieldHolder.h"
#include "DllPorocCase/sub_DllPorocCase_0000065C.h"
#include "DllPorocCase/sub_DllPorocCase_00000544.h"
#include "DllPorocCase/sub_DllPorocCase_0000043C.h"
#include "DllPorocCase/sub_DllPorocCase_00000664.h"
#include "DllPorocCase/sub_DllPorocCase_00000DDC.h"
#include "DllPorocCase/sub_DllPorocCase_000096B0.h"
extern s32 data_DllPorocCase_000150D4;
extern "C" void sub_DllPorocCase_000036EC(Unk_DllPorocCase_vtable_000109FC *object) {
    Unk_Rec12_DllPorocCase_00000DDC rec_4;
    s32 value = ((((sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(object->m_ec, object->m_f0), 0)) + sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(object->m_ec, object->m_f0), 1)) + sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(object->m_ec, object->m_f0), 2)) + sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(object->m_ec, object->m_f0), 3)) + sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(object->m_ec, object->m_f0), 4);
    Unk_main_FieldWorld *world = *sub_DllPorocCase_0000043C()->m_1c.m_00;
    Unk_main_FieldWorld *world2 = world;  // needed for the match
    s32 value2 = sub_DllPorocCase_00000664(sub_DllPorocCase_00000544(object->m_ec, object->m_f0), &world2->m_129a0);
    s32 value3 = data_DllPorocCase_000150D4;  // needed for the match
    sub_DllPorocCase_00000DDC(&rec_4, value3, object->m_e4, value, value2);
    sub_DllPorocCase_000096B0(&object->m_f8, &rec_4);
}
