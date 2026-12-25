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
extern "C" void sub_DllPorocCase_000036EC(Unk_DllPorocCase_vtable_000109FC *arg0) {
    Unk_Rec12_DllPorocCase_00000DDC rec_4;
    s32 temp_r5 = sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(arg0->m_ec, arg0->m_f0), 0);
    s32 temp_r5_2 = temp_r5 + sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(arg0->m_ec, arg0->m_f0), 1);
    s32 temp_r5_3 = temp_r5_2 + sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(arg0->m_ec, arg0->m_f0), 2);
    s32 temp_r6 = (temp_r5_3 + sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(arg0->m_ec, arg0->m_f0), 3)) + sub_DllPorocCase_0000065C(sub_DllPorocCase_00000544(arg0->m_ec, arg0->m_f0), 4);
    Unk_main_FieldWorld *world = *sub_DllPorocCase_0000043C()->m_1c.m_00;
    Unk_main_FieldWorld *world_c = world;
    s32 temp_r4 = sub_DllPorocCase_00000664(sub_DllPorocCase_00000544(arg0->m_ec, arg0->m_f0), &world_c->m_129a0);
    s32 temp_data = data_DllPorocCase_000150D4;
    sub_DllPorocCase_00000DDC(&rec_4, temp_data, arg0->m_e4, temp_r6, temp_r4);
    sub_DllPorocCase_000096B0(&arg0->m_f8, &rec_4);
}
