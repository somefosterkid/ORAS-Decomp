//@flags: fpreg
//! 0x004DCF08 sub_main_004DCF08
#include "types.h"
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
#include "proto/sub_003F3A80.h"
#include "proto/sub_002DC010.h"

extern const Vec3 data_00672DB8;
extern "C" void sub_main_003AA630(Mtx33f *out, const Mtx33f *a, const Mtx33f *b);

static inline void GetPlace(field::mmodel::MoveModelBase *m, Vec3 *out) {
    *out = m->vec_114;
    Vec3 pos;
    m->GetPos(&pos);
    Vec3 ofs;
    sub_003F3A80(&ofs, m->unk_150, m->unk_151, &pos);
    out->x += ofs.x;
    out->y += ofs.y;
    out->z += ofs.z;
}
extern "C" void sub_main_004DCF08(field::mmodel::MoveModelBase *m, Mtx34 *out) {
    Vec3 front = m->vec_1c;
    Vec3 side;
    sub_002DC010(&side, &data_00672DB8, &front);
    Mtx33f rot = {
        {{side.x, data_00672DB8.x, front.x},
         {side.y, data_00672DB8.y, front.y},
         {side.z, data_00672DB8.z, front.z}}
    };
    if (m->unk_e8 == 1) {
        Mtx33f turn;
        sub_003EF460(m, &turn);
        Mtx33f local = rot;
        sub_main_003AA630(&rot, &turn, &local);
    }
    Vec3 place;
    GetPlace(m, &place);
    out->m[0][0] = rot.m[0][0];
    out->m[0][1] = rot.m[0][1];
    out->m[0][2] = rot.m[0][2];
    out->m[0][3] = place.x;
    out->m[1][0] = rot.m[1][0];
    out->m[1][1] = rot.m[1][1];
    out->m[1][2] = rot.m[1][2];
    out->m[1][3] = place.y;
    out->m[2][0] = rot.m[2][0];
    out->m[2][1] = rot.m[2][1];
    out->m[2][2] = rot.m[2][2];
    out->m[2][3] = place.z;
}
