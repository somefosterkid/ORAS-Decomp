//@flags: fpreg
//! 0x004DAD6C sub_main_004DAD6C
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "main/RailSystemLine.h"
#include "main/RailSystemSnap.h"
#include "main/sub_main_001484D4.h"

extern "C" u32 sub_main_003F0440(Vec3 *a0, u32 a1, const Vec3 *a2);
extern "C" field_RailNode *sub_main_004D7094(Unk_RailData *data, u32 id, u32 blockId);
extern "C" field_RailPoint *sub_main_004D5D90(Unk_RailData *data, u32 id, u32 blockId);
extern "C" field_RailLine *sub_main_004D6E84(Unk_RailData *data, u32 id);
extern "C" s32 sub_main_004DB984(Unk_RailData *data, field_RailSnap *out, const Vec3 *pos, const field_RailLine *line, f32 scale, u32 pair, Vec3 *normal);

static __forceinline void CopyVec(Vec3 &d, Vec3 s)
{
    f32 y = s.y;
    f32 x = s.x;
    f32 z = s.z;
    d.Set(x, y, z);
}

static __forceinline f32 DotVec(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline void SubVec(Vec3 &out, const Vec3 &a, const Vec3 &b)
{
    f32 y;
    f32 x = a.x - b.x;
    f32 z = a.z - b.z;
    f32 x_in = x;
    y = a.y - b.y;
    f32 x_v = x_in;
    f32 y_v = y;
    f32 z_v = z;
    out.x = x_v;
    out.y = y_v;
    out.z = z_v;
}

static __forceinline bool IsOtherLine(const field_RailLine *line, const field_RailLine *current)
{
    return line && line != current;
}

extern "C" void sub_main_004DAD6C(Unk_RailData *data, field_RailSnap *snap, const field_RailLine *current,
                                  const field_RailSnapQuery *query, const Vec3 *pos, const Vec3 *dir)
{
    const Vec3 *dir_c = dir;
    Vec3 want;
    CopyVec(want, *dir_c);
    const field_RailSnapQuery * query_in = query;
    if (!sub_main_003F0440(&want, 0, &want)) {
        return;
    }
    field_RailNode *node = sub_main_004D7094(data, current->to, current->m_4);
    f32 x = snap->x;
    f32 y = snap->y;
    f32 z = snap->z;
    f32 w = snap->w;
    field_RailPoint *point = sub_main_004D5D90(data, current->from, current->m_4);
    Vec3 along;
    SubVec(along, point->pos, node->pos);
    sub_main_001484D4(&along, &along);
    Unk_RailData * data_in = data;
    f32 bestDot = fabsf(DotVec(want, along));
    Vec3 offset;
    SubVec(offset, *pos, query_in->m_8);
    Vec3 normal;
    for (s32 i = 0; i < 8; i++) {
        field_RailLine *line = sub_main_004D6E84(data_in, node->lines[i]);
        if (!IsOtherLine(line, current)) {
            continue;
        }
        field_RailSnap found;
        if (!(sub_main_004DB984(data_in, &found, &offset, line, query_in->m_4->m_4, 0, &normal))) {
            continue;
        }
        f32 dot = fabsf(DotVec(want, normal));
        if (dot > bestDot) {
            bestDot = dot;
            x = found.x;
            y = found.y;
            z = found.z;
            w = found.w;
        }
    }
    f32 x_v = x;
    f32 y_v = y;
    f32 z_v = z;
    snap->x = x_v;
    snap->y = y_v;
    snap->z = z_v;
    snap->w = w;
}
