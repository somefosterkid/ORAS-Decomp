//! 0x003F40AC sub_main_003F40AC
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_00195BC0.h"
extern "C" const f32 data_005A573C;
static inline void Turn(field::mmodel::MoveModelBase *m, Vec3 *out)
{
    Mtx33f r;
    sub_003EF460(m, &r);
    sub_00195BC0(out, &r, out);
}
// the model's position (the +0x8A8 override unless it holds the sentinel), turned by its rotation when
// unk_e8 == 1 (the shape of 0x004DEBA4 / 0x004E13D8)
static __forceinline void Call1(field::mmodel::MoveModelBase * a0, Vec3 * a1) { if (a0 != 0) Turn(a0, a1); }
extern "C" void sub_main_003F40AC(field::mmodel::MoveModelBase *m, Vec3 *out)
{
    if (m->vec_8a8.x != data_005A573C) {
        *out = m->vec_8a8;
        if (m->unk_e8 == 1) {
            Turn(m, out);
        }
        return;
    }
    if (out == 0) {
        return;
    }
    *out = m->vec_1c;
    if (m->unk_e8 != 1) {
        Call1(m, out);
    }
}
