//@flags: O2
//! DllField:0x0006C6AC sub_DllField_0006C6AC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AB68.h"
#include "DllField/Unk_sub_DllField_0006B910_Arg0.h"
#include "DllField/Unk_DllField_000B9614.h"
#include "DllField/Unk_DllField_PmnGameData.h"
#include "DllField/sub_DllField_00071260.h"
#include "DllField/sub_DllField_00070CA8.h"
#include "DllField/sub_DllField_00003B98.h"

extern "C" void sub_DllField_0006C6AC(Unk_sub_DllField_0006B910_Arg0 *arg0) {
    Unk_DllField_vtable_0010AB68 *var_r0;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s20;
    Unk_DllField_AB68Req *temp_r1;

    if (arg0->m_20 != 0) {
        sub_DllField_00071260(arg0->m_20);
    }
    var_r0 = new (arg0->m_4) Unk_DllField_vtable_0010AB68;
    temp_s19 = arg0->m_1c;
    temp_s20 = arg0->m_28;
    temp_s16 = arg0->m_2c;
    temp_s18 = arg0->m_c;
    temp_s17 = arg0->m_24;
    Unk_000C3168_Src *arg1_125 = arg0->m_10;
    Unk_DllField_vtable_0010AB68 *var_r0_c = var_r0;
    s32 arg2_125 = arg0->m_8;
    s32 arg3_125 = arg0->m_14;
    sub_DllField_00070CA8(var_r0_c, arg1_125, arg2_125, arg3_125, arg0->m_30);
    {
        Unk_DllField_000B9614_Field1C *d = var_r0_c->m_18->m_1c;
        var_r0_c->m_3c = var_r0_c->m_18->m_40;
        var_r0_c->m_40 = &d->m_0->m_15394;
    }
    var_r0_c->m_54 = temp_s20;
    var_r0_c->m_44 = temp_s19;
    var_r0_c->m_4c = temp_s18;
    var_r0_c->m_50 = temp_s17;
    var_r0_c->m_58 = temp_s16;
    var_r0_c->m_48 = var_r0_c->m_18->m_38;
    temp_r1 = static_cast<Unk_DllField_AB68Req *>(var_r0_c->m_28any);
    temp_r1->m_00word = 0;
    temp_r1->m_04 = 0;
    temp_r1->m_08 = 0;
    temp_r1->m_0c = 0;
    temp_r1->m_10 = 0;
    temp_r1->m_00 = 0;
    temp_r1->m_04 = var_r0_c->m_3c;
    temp_r1->m_08 = var_r0_c->m_40;
    temp_r1->m_0c = var_r0_c->m_2c;
    Unk_DllField_AA50Sub *temp_r0_3 = sub_DllField_00003B98(var_r0_c->m_1c, temp_r1);
    var_r0_c->m_20 = temp_r0_3;
    temp_r0_3->v8(var_r0_c->m_1c);
    var_r0_c->m_38 = 0;
    arg0->m_430proc = var_r0_c;
}
