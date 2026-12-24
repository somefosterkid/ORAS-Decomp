//! 0x004DD47C sub_main_004DD47C
#include "types.h"
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
#include "proto/sub_003F3A80.h"
extern "C" void sub_main_004DD47C(field::mmodel::MoveModelBase *m, Vec3 *out) {
    *out = m->vec_114;
    Vec3 pos;
    m->GetPos(&pos);
    Vec3 ofs;
    sub_003F3A80(&ofs, m->unk_150, m->unk_151, &pos);
    out->x += ofs.x;
    out->y += ofs.y;
    out->z += ofs.z;
}
