//! 0x0031EE10 sub_main_0031EE10
#include "types.h"
#include <math.h>
#include "main/Unk_Mtx34_0031EE10.h"

extern "C" void sub_main_0031E8E0(Unk_Mtx34_0031EE10 *out, u8 *view);
extern "C" void sub_main_0031E950(Unk_Mtx34_0031EE10 *out, const Unk_Mtx34_0031EE10 *parent, const Unk_Mtx34_0031EE10 *local);
extern "C" void sub_main_0031EAF8(Unk_Mtx34_0031EE10 *out, const Unk_Mtx34_0031EE10 *parent, const Unk_Mtx34_0031EE10 *local);
extern "C" void sub_main_0031ECA4(Unk_Mtx34_0031EE10 *out, u8 *view);
extern "C" void sub_main_0031F028(Unk_Mtx34_0031EE10 *out, const Unk_Mtx34_0031EE10 *parent, const Unk_Mtx34_0031EE10 *local, u8 *view);
extern "C" void sub_main_0031F0C8(Unk_Mtx34_0031EE10 *out, const Unk_Mtx34_0031EE10 *parent, const Unk_Mtx34_0031EE10 *local);

static __forceinline void GetColumnScale(Unk_Vec3_0031EE10 *scale, const Unk_Mtx34_0031EE10 *mtx) {
    scale->x = sqrtf(mtx->m[0][0] * mtx->m[0][0] + mtx->m[1][0] * mtx->m[1][0] + mtx->m[2][0] * mtx->m[2][0]);
    scale->y = sqrtf(mtx->m[0][1] * mtx->m[0][1] + mtx->m[1][1] * mtx->m[1][1] + mtx->m[2][1] * mtx->m[2][1]);
    scale->z = sqrtf(mtx->m[0][2] * mtx->m[0][2] + mtx->m[1][2] * mtx->m[1][2] + mtx->m[2][2] * mtx->m[2][2]);
}

//! 0x0031EE10 sub_main_0031EE10
extern "C" void sub_main_0031EE10(u32 flags, Unk_Mtx34_0031EE10 *out, const Unk_Mtx34_0031EE10 *parent,
                                  const Unk_Mtx34_0031EE10 *local, u8 *view) {
    Unk_Mtx34_0031EE10*out_c = out;
    Unk_Vec3_0031EE10 scale;
  u8 * view_l = view;
  u32 flags_l = flags;
    GetColumnScale(&scale, local);

    out_c->m[0][3] = parent->m[0][0] * local->m[0][3] + parent->m[0][1] * local->m[1][3] + parent->m[0][2] * local->m[2][3] + parent->m[0][3];
    out_c->m[1][3] = parent->m[1][0] * local->m[0][3] + parent->m[1][1] * local->m[1][3] + parent->m[1][2] * local->m[2][3] + parent->m[1][3];
    out_c->m[2][3] = parent->m[2][0] * local->m[0][3] + parent->m[2][1] * local->m[1][3] + parent->m[2][2] * local->m[2][3] + parent->m[2][3];

    switch (flags_l & 0x70000) {
    case 0x20000:
        sub_main_0031F028(out_c, parent, local, view_l);
        break;
    case 0x30000:
        sub_main_0031E950(out_c, parent, local);
        break;
    case 0x40000:
        sub_main_0031E8E0(out_c, view_l);
        break;
    case 0x50000:
        u8* a_97 = view_l;
        u8 * a_97_t75 = a_97;
        sub_main_0031ECA4(out_c, a_97_t75);
        break;
    case 0x60000:
        sub_main_0031F0C8(out_c, parent, local);
        break;
    case 0x70000:
        const Unk_Mtx34_0031EE10 * parent_t85 = parent;
        sub_main_0031EAF8(out_c, parent_t85, local);
        break;
    }

    out_c->m[0][0] *= scale.x;
    out_c->m[0][1] *= scale.y;
    out_c->m[0][2] *= scale.z;
    out_c->m[1][0] *= scale.x;
    out_c->m[1][1] *= scale.y;
    out_c->m[1][2] *= scale.z;
    out_c->m[2][0] *= scale.x;
    out_c->m[2][1] *= scale.y;
    out_c->m[2][2] *= scale.z;
}
