//@flags: O2
//! 0x004E324C sub_main_004E324C
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/Unk_main_data_00581C14.h"
#include "proto/sub_003F3D0C.h"

extern "C" void sub_main_004E324C(field::mmodel::MoveModelBase *moveModelBase, const Vec3 *from, const Vec3 *to, Vec3 *out) {
    f32 value = 0.12f;
    float k62 = 0.3f;
    if ((moveModelBase->ptr_89c->m_target14 == 0) || (moveModelBase->ptr_89c->m_target14->m_state_e54 == -1)) {
        value = k62;
    }
    float k1 = 0.000029f;
    float k0 = 1.0f;
    sub_003F3D0C(from, to, out, value, data_00581C14.m_limit8, k0, k1);
}
