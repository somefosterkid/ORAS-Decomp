//@flags: fpreg
//! 0x004E0960 sub_main_004E0960
#include "Vec3Op.h"
#include "types.h"
#include "Vec3.h"
#include "main/sub_main_001484D4.h"
#include "main/Unk_sub_main_004E0960.h"
extern "C" s32 sub_main_0019C2E0(Unk_sub_main_004E0960_Arg1 *a, s32);
extern "C" void sub_main_0019CA40(Unk_sub_main_004E0960_Obj *o, Unk_sub_main_004E0960_Arg1 *a, f32 *height, Vec3 *normal);
extern "C" s32 sub_main_0048519C(Vec3 *hit, Vec3 *normal, s32 a2, const Vec3 *from, const Vec3 *to,
                                 const Unk_sub_main_004E0960_Tri *tris, u32 count);
extern f32 data_005A573C;

static __forceinline bool AllSet(u32 v, const u32 &mask) { return (mask & ~v) == 0; }
static __forceinline f32 AbsF(f32 v) { if (v >= 0.0f) { return v; } return -v; }

extern "C" s32 sub_main_004E0960(Unk_sub_main_004E0960_Arg0 *self, Unk_sub_main_004E0960_Arg1 *obj,
                                 f32 *outHeight, Vec3 *outNormal, u32 *outIndex)
{
    if (AllSet(self->m_4, 0x800)) {
        return 0;
    }
    if (AllSet(self->m_8, 0x1000)) {
        return 0;
    }
    if (sub_main_0019C2E0(obj, self->m_8) == 1) {
        return 0;
    }
    if (!self->m_8a4) {
        return 0;
    }
    if (self->m_8a4->m_1) {
        return 0;
    }
    Vec3 copy = obj->m_pos;
    Vec3Op from = copy;
    Vec3 to = from;
    to.y -= 36.0f;
    u32 first = 0;
    s32 found = 0;
    from.y += 36.0f;
    f32 best = data_005A573C;
    Unk_sub_main_004E0960_Hit hit;
    {
        u32 i = 0;
        if (i < 4) {
            for (;;) {
                const u32 count = self->m_8a4->m_count[i];
                if (count != 0) {
                    Vec3 * arg1_0 = &hit.m_pos;
                    const u32 arg1_6 = count;
                    if (sub_main_0048519C(arg1_0, &hit.m_normal, 0, &from, &to, &self->m_8a4->m_tris[first], arg1_6)) {
                        f32 dist_2 = AbsF(obj->m_pos.y - hit.m_pos.y);
                        if (best > dist_2) {
                            best = dist_2;
                            found = 1;
                            *outHeight = hit.m_pos.y;
                            *outNormal = hit.m_normal;
                            *outIndex = i;
                        }
                    }
                    first += self->m_8a4->m_count[i];
                }
                i++;
                if (!(i < 4)) break;
            }
        }
    }
    if (found) {
        sub_main_001484D4(outNormal, outNormal);
        sub_main_0019CA40(self->m_8a0, obj, outHeight, outNormal);
    }
    return found;
}
