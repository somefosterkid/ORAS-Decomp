//! 0x004DD47C sub_main_004DD47C
#include "types.h"
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_003F3A80.h"
static __forceinline void GetPos(field::mmodel::MoveModelBase *m, Vec3 *out) {
    if (out) {
        *out = m->vec_1c;
        if (m->unk_e8 == 1) {
            Mtx33f mtx;
            sub_003EF460(m, &mtx);
            sub_00195BC0(out, &mtx, out);
        }
    }
}
extern "C" void sub_main_004DD47C(field::mmodel::MoveModelBase *m, Vec3 *out) {
    *out = m->vec_114;
    Vec3 pos;
    GetPos(m, &pos);
    Vec3 ofs;
    sub_003F3A80(&ofs, m->unk_150, m->unk_151, &pos);
    out->x += ofs.x;
    out->y += ofs.y;
    out->z += ofs.z;
}
