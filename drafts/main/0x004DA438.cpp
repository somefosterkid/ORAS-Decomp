//@flags: fpreg
//! 0x004DA438 sub_main_004DA438
#include "types.h"
#include "MathTypes.h"
#include <math.h>
#include "Unk_main_vtable_005DF43C.h"
#include "field_RailLocation_g6t1021.h"
#include "main/RailSystemLine.h"
#include "proto/sub_001484D4.h"
#include "proto/sub_002DC010.h"

extern "C" {
field_RailPoint *sub_main_004D5D90(Unk_main_vtable_005DF43C *self, u32 a1, u32 a2);
void sub_main_004D01E8(Vec3 *out, const Vec3 *a, const Vec3 *b);
void sub_main_003AAF64(Vec3 *minMax, const Vec3 *pts, s32 num);
u32 sub_main_004D54D8(Unk_main_vtable_005DF43C *self, field_RailLocation *loc);
void sub_main_004DBA6C(Unk_main_vtable_005DF43C *self, f32 *outX, f32 *outZ, u32 from, u32 to, f32 x, f32 z);
}

static __forceinline void Copy(Vec3 &out, const Vec3 &a) {
    f32 y = a.y;
    f32 x = a.x;
    f32 z = a.z;
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline bool InBox(const Vec3 *box, f32 x, f32 y, f32 z) {
    return box[0].x <= x && x <= box[1].x && y >= box[0].y && y <= box[1].y && z >= box[0].z && z <= box[1].z;
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline void Sub(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
}

static __forceinline void Add(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
}

static __forceinline void Scale(Vec3 &out, const Vec3 &a, f32 s) {
    out.x = a.x * s;
    out.y = a.y * s;
    out.z = a.z * s;
}

static __forceinline void SubFrom(Vec3 &out, const Vec3 &a) {
    out.x -= a.x;
    out.y -= a.y;
    out.z -= a.z;
}

static __forceinline void AddTo(Vec3 &out, const Vec3 &a) {
    out.x += a.x;
    out.y += a.y;
    out.z += a.z;
}

static __forceinline f32 Clamp01(f32 v, f32 one) {
    if (one < v) {
        v = one;
    } else if (v < 0.0f) {
        v = 0.0f;
    }
    return v;
}

extern "C" s32 sub_main_004DA438(Unk_main_vtable_005DF43C *self, field_RailLocation *out, const Vec3 *pos, const field_RailLine *line, f32 scale, s32 unbounded) {
    f32 dist;
    f32 w;
    field_RailPoint *p0 = sub_main_004D5D90(self, line->from, line->m_4);
    field_RailPoint *p1 = sub_main_004D5D90(self, line->to, line->m_4);
    if (!(p0 == 0 || p1 == 0)) {
        Vec3 posA;
        Copy(posA, p0->pos);
        Vec3 posB;
        posB.x = p1->pos.x;
        posB.z = p1->pos.z;
        posB.y = p1->pos.y;
        Vec3 edge[4];
        Copy(edge[0], p0->edgeA);
        Copy(edge[1], p0->edgeB);
        Copy(edge[2], p1->edgeA);
        edge[3] = p1->edgeB;
        {
            Vec3 corner[4];
            Add(corner[0], posA, edge[0]);
            const Vec3 * arg1_2 = &edge[1];
            const Vec3 * arg1_1 = &posA;
            sub_main_004D01E8(&corner[1], arg1_1, arg1_2);
            sub_main_004D01E8(&corner[2], &posB, &edge[2]);
            sub_main_004D01E8(&corner[3], &posB, &edge[3]);
            Vec3 box[2];
            sub_main_003AAF64(box, corner, 4);
            Vec3 margin;
            margin.Set(20.0f, 20.0f, 20.0f);
            SubFrom(box[0], margin);
            AddTo(box[1], margin);
            if (!InBox(box, pos->x, pos->y, pos->z)) {
                return 0;
            }
        }
        Vec3 dir;
        Sub(dir, posB, posA);
        Vec3 up;
        Copy(up, p0->up);
        f32 len = sqrtf(Dot(dir, dir));
        Vec3 unit;
        f32 one = 1.0f;
        Scale(unit, dir, one / len);
        Vec3 rel;
        {
            const Vec3 &a = *pos;
            rel.x = a.x - posA.x;
            rel.y = a.y - posA.y;
            rel.z = a.z - posA.z;
        }
        Vec3 side;
        sub_002DC010(&side, &rel, &dir);
        Vec3 offA;
        Vec3 offB;
        s32 right = 1;
        if (Dot(side, up) < 0.0f) {
            right = 0;
            offA = edge[1];
            offB = edge[3];
        } else {
            offA = edge[0];
            offB = edge[2];
        }
        f32 across = 0.0f;
        f32 lenA = sqrtf(Dot(offA, offA));
        f32 rate;
        Vec3 normal;
        sub_002DC010(&normal, &offA, &dir);
        sub_001484D4(&normal.x, &normal.x);
        Vec3 d;
        Sub(d, *pos, posA);
        dist = Dot(d, normal);
        Vec3 along;
        Scale(along, normal, dist);
        Vec3 flat;
        Sub(flat, d, along);
        Vec3 proj;
        Add(proj, posA, flat);
        Vec3 fromA;
        Sub(fromA, proj, posA);
        f32 t = Dot(fromA, unit);
        Vec3 foot;
        Scale(foot, unit, t);
        AddTo(foot, posA);
        Vec3 diff;
        Sub(diff, proj, foot);
        f32 distSq = Dot(diff, diff);
        if (distSq <= 0.00068f * 0.00068f) {
            if (t < -(20.0f * 0.0001f)) {
                return 0;
            }
            if (!(len + 20.0f * 0.0001f < t)) {
            } else {
                return 0;
            }
            rate = Clamp01(t / len, one);
        } else {
            Vec3 side0;
            Scale(side0, offA, 1.0f / lenA);
            Vec3 slideA;
            Scale(slideA, side0, distSq / Dot(side0, diff));
            Vec3 startA;
            Add(startA, posA, slideA);
            f32 h = Dot(offB, normal);
            Vec3 alongB;
            Scale(alongB, normal, h);
            Vec3 flatB;
            Sub(flatB, offB, alongB);
            f32 lenB = sqrtf(Dot(flatB, flatB));
            Vec3 side1;
            Scale(side1, flatB, 1.0f / lenB);
            Vec3 slideB;
            Scale(slideB, side1, distSq / Dot(side1, diff));
            Vec3 startB;
            Add(startB, posB, slideB);
            Vec3 fromStart;
            Sub(fromStart, proj, startA);
            f32 t2 = Dot(fromStart, unit);
            if (t2 < -(20.0f * 0.0001f)) {
                return 0;
            }
            Vec3 span;
            Sub(span, startB, startA);
            f32 len2 = Dot(span, unit);
            if (!(len2 + 20.0f * 0.0001f < t2)) {
            } else {
                return 0;
            }
            rate = Clamp01(t2 / len2, one);
            Vec3 mid;
            Scale(mid, unit, len * rate);
            AddTo(mid, posA);
            Vec3 away;
            Sub(away, proj, mid);
            w = sqrtf(Dot(away, away));
            f32 half = lenA + rate * (lenB - lenA);
            if (!(unbounded == 0 && half + 20.0f * 0.0001f < w)) {
            } else {
                return 0;
            }
            across = w / half;
            if (across > one) {
                across = one;
            }
        }
        out->m_0 = line->m_0;
        out->m_kind = line->kind;
        out->m_8 = (f32)line->length * scale * rate;
        out->m_c = (f32)line->width * 0.5f * scale * across;
        if (right) {
            out->m_c = -out->m_c;
        }
        u32 kind = sub_main_004D54D8(self, out);
        sub_main_004DBA6C(self, &out->m_c, &out->m_8, 1, kind, out->m_c, out->m_8);
        return 1;
    }
    return 0;
}
