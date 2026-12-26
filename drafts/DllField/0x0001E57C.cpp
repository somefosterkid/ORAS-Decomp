//@flags: fpreg
//! DllField:0x0001E57C sub_DllField_0001E57C
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_HeightHits_0001E57C.h"
#include "Unk_Rec12_DllField_00001100.h"

extern "C" s32 sub_DllField_00000F80(void *, u32);
extern "C" const Vec3 *sub_DllField_000010E8(Unk_DllField_HeightArea_0001E57C *);
extern "C" f32 sub_DllField_000010F0(f32, f32);
extern "C" void sub_DllField_000010F8(s32 *, s32);
extern "C" s32 sub_DllField_00001100(s32 *, Vec3 *);
extern "C" void sub_DllField_00001108(s32 *);
extern "C" void sub_DllField_0008F0B4(u8 *, Vec3 *);
extern "C" s32 sub_DllField_000E5FC8(Unk_DllField_HeightArea_0001E57C *, Vec3 *, f32 *, Unk_DllField_HeightHit_0001E57C *, u32);

static __forceinline f32 Lower(f32 center, f32 width) {
    return center - width * 0.5f;
}

static __forceinline f32 Upper(const f32 &center, f32 width) {
    return center + width * 0.5f;
}

static __forceinline bool IsInside(const Vec3 &pos, f32 width, const Vec3 *center, f32 depth) {
    if (Lower(center->x, width) > pos.x) {
        return false;
    }
    if (Upper(center->x, width) <= pos.x) {
        return false;
    }
    f32 depth_in = depth;
    if (Lower(center->z, depth_in) > pos.z) {
        return false;
    }
    const Vec3 * center_in = center;
    if (Upper(center_in->z, depth_in) <= pos.z) {
        return false;
    }
    return true;
}

static __forceinline f32 Abs(f32 x) {
    if (!(0.0f > x)) {
    } else {
        x = -x;
    }
    return x;
}

static __forceinline void Swap(Unk_DllField_HeightHit_0001E57C &a, Unk_DllField_HeightHit_0001E57C &b) {
    Vec3 p = a.m_0;
    f32 tf = a.m_10;
    s32 tc = a.m_c;
    u32 tu = a.m_14;
    a = b;
    b.m_0 = p;
    b.m_c = tc;
    b.m_10 = tf;
    b.m_14 = tu;
}
static __forceinline s32 Call1(Unk_DllField_HeightArea_0001E57C * a0, Vec3 * a1, f32 * const &a2, Unk_DllField_HeightHit_0001E57C * a3, u32 a4) { return sub_DllField_000E5FC8(a0, a1, a2, a3, a4); }
extern "C" void sub_DllField_0001E57C(s32 arg0, s32 arg1, Unk_DllField_HeightHits_0001E57C *hits, s32 arg3,                                       Unk_DllField_HeightArea_0001E57C *area, void *res, u8 *obj, f32 size) {
    f32 best;
    u32 count;
    u32 i;
    Unk_DllField_HeightHit_0001E57C *hit;
    s32 handle;
    f32 diff;
    u32 flags;
    Vec3 pos;
    best = 2000.0f;
    sub_DllField_0008F0B4(obj, &pos);
    if (!(IsInside(pos, size, sub_DllField_000010E8(area), size))) {
        return;
    }
    s32 found;
    Vec3 local;
    local.x = sub_DllField_000010F0(pos.x, size);
    local.y = pos.y;
    local.z = sub_DllField_000010F0(pos.z, size);
    count = area->m_1c4;
    for (i = 0; i < count; i++) {
        hit = &hits->m_0[i];
        hit->m_14 = i;
        {
            sub_DllField_000010F8(&handle, sub_DllField_00000F80(res, i == 0 ? 0 : i + 6));
            if (!(hits->m_180 & (1 << i))) {
                found = sub_DllField_00001100(&handle, &local);
                if (found != -1) {
                    hit->m_c = found;
                    hits->m_180 |= 1 << i;
                }
            }
            sub_DllField_00001108(&handle);
        }
        if (!(hits->m_180 & (1 << (i + 16)))) {
            Unk_DllField_HeightHit_0001E57C * arg2_3 = hit;
            if (Call1(area, &pos, &hit->m_10, arg2_3, i)) {
                hits->m_180 |= 1 << (i + 16);
                diff = hit->m_10 - local.y;
                if (best > Abs(diff)) {
                    if ((hits->m_180 & (1 << i)) || !(hits->m_180 & 1)) {
                        best = Abs(diff);
                        Swap(hits->m_0[0], *hit);
                        flags = hits->m_180;
                        u32 low_i = (flags & (1 << i)) == (1 << i) ? 1 : 0;
                        u32 high_i = (flags & (1 << (i + 16))) == (1 << (i + 16)) ? 1 : 0;
                        u32 high_0 = (flags & 0x10000) >> 16;
                        u32 low_0 = flags & 1;
                        flags &= ~1;
                        flags &= ~(1 << i);
                        flags |= low_0 << i;
                        flags |= high_0 << (i + 16);
                        flags |= low_i;
                        flags |= high_i << 16;
                        hits->m_180 = flags;
                    }
                }
            }
        }
    }
}
