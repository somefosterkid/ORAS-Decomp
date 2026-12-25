//@flags: O2
//! 0x004E324C sub_main_004E324C
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/Unk_main_data_00581C14.h"
#include "proto/sub_003F3D0C.h"

extern "C" void sub_main_004E324C(field::mmodel::MoveModelBase *arg0, const Vec3 *arg1, const Vec3 *arg2, Vec3 *arg3) {
    f32 var_s0 = 0.12f;
    float k62 = 0.3f;
    Unk_MoveModel_Target89C *temp_r0 = arg0->ptr_89c->m_target14;
    if ((temp_r0 == 0) || (temp_r0->m_state_e54 == -1)) {
        var_s0 = k62;
    }
    {
        float k1 = 0.000029f;
        float k0 = 1.0f;
        sub_003F3D0C(arg1, arg2, arg3, var_s0, data_00581C14.m_limit8, k0, k1);
    }
}
