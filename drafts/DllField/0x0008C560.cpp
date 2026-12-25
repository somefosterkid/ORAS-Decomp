//@flags: fpreg
#include "types.h"
#include "Vec3f.h"
#include "Vec2f.h"
#include "DllField/Unk_DllField_GridAreaSet.h"
//! DllField:0x0008C560 sub_DllField_0008C560
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00004688(u32 handle, u32 obj);
extern "C" int sub_DllField_0002D6C0(Unk_DllField_GridAreaSet *set, s32 x, s32 z, s32 y, s32 index, s32 prev, Unk_DllField_GridAreaRect *rect);
extern "C" void sub_DllField_0002DAE8(Unk_DllField_GridAreaSet *set, Unk_DllField_GridAreaOut *out, Vec2f *cell, bool changed, s32 index, Unk_DllField_GridAreaRect *rect, Unk_DllField_GridAreaArg *arg);
extern "C" f32 sub_DllField_00087A38(Unk_DllField_GridAreaSet *set, u8 v);
extern "C" f32 sub_DllField_00087B28(Unk_DllField_GridAreaSet *set, u16 rule, Vec2f *cell, u16 a, u16 b, u16 c, u16 d, u16 step);
extern "C" void sub_DllField_00087CA0(Unk_DllField_GridAreaState *state, Unk_DllField_GridAreaOut *out, int on, Unk_DllField_GridArea *area);
extern "C" void sub_DllField_00087CF8(Unk_DllField_GridAreaSet *set, Unk_DllField_GridAreaState *state, s32 index, f32 weight);
extern "C" f32 sub_DllField_000DA5D8(Unk_DllField_GridAreaSet *set, Vec2f *cell, Unk_DllField_GridAreaCircle *circle, Unk_DllField_GridArea *area);
extern f32 data_005A573C;

static __forceinline s32 Abs(s32 a) { return a < 0 ? -a : a; }
static __forceinline bool HeightReach(u16 on, s16 height, s32 y)
{ if (on != 0 && Abs(y - height) >= 9) return false; return true; }

static __forceinline bool RectHit(Unk_DllField_GridAreaSet *set, s32 x, const s32 &z, s32 y, s32 index, s32 prev, const Unk_DllField_GridAreaRect *rect)
{
    if (rect->m_zMin <= z && z <= rect->m_zMax && rect->m_xMin <= x && x <= rect->m_xMax) {
        if (!HeightReach(rect->m_heightOn, rect->m_height, y)) {
            return false;
        }
        u32 rule = rect->m_rule & 0xff;
        if (rule == 0 || rule == 1 || rule == 2 || rule == 7 || index == prev) {
            return true;
        }
        switch (rule) {
        case 3:
            return rect->m_zMax == z;
        case 4:
            return rect->m_zMin == z;
        case 5:
            return rect->m_xMax == x;
        case 6:
            return rect->m_xMin == x;
        default:
            sub_DllField_00000330(0, 0, 0);
            break;
        }
    }
    return false;
}

static __forceinline Vec2f MakeVec2f(f32 x, f32 y)
{
    Vec2f v;
    v.x = x;
    v.y = y;
    return v;
}

static __forceinline Vec2f Add(const Vec2f &a, const Vec2f &b)
{
    return MakeVec2f(a.x + b.x, a.y + b.y);
}

static __forceinline Vec2f Sub(const Vec2f &a, Vec2f b)
{
    return MakeVec2f(a.x - b.x, a.y - b.y);
}

static __forceinline Vec2f Scale(const Vec2f &a, f32 s)
{
    return MakeVec2f(a.x * s, a.y * s);
}

static __forceinline f32 LengthSq(const Vec2f &a)
{
    return a.x * a.x + a.y * a.y;
}

static __forceinline bool InRange(const Vec2f &d, f32 limit, f32 *out)
{
    f32 len = LengthSq(d);
    *out = len;
    return len <= limit;
}
static __forceinline bool StepHit(Unk_DllField_GridAreaSet *set, s32 x, s32 z, s32 y, u8 index, s32 prev, const Unk_DllField_GridArea *area, const Unk_DllField_GridAreaArg *arg)
{
    s32 step = (s32)arg->m_range / 18;
    x -= area->m_slope.m_xStep * step;
    z -= area->m_slope.m_zStep * step;
    Unk_DllField_GridAreaRect rect;
    rect.m_zMin = area->m_slope.m_zMin;
    rect.m_zMax = area->m_slope.m_zMax;
    rect.m_xMin = area->m_slope.m_xMin;
    rect.m_xMax = area->m_slope.m_xMax;
    rect.m_heightOn = area->m_slope.m_heightOn;
    rect.m_height = area->m_slope.m_height;
    rect.m_rule = area->m_slope.m_rule;
    return sub_DllField_0002D6C0(set, x, z, y, index, prev, &rect);
}
static __forceinline f32 EdgeWeight(Unk_DllField_GridAreaSet *set, Vec2f *cell, const Unk_DllField_GridArea *area)
{
    Vec2f *at = cell;
    u16 step = area->m_edge.m_step;
    return sub_DllField_00087B28(set, area->m_rect.m_rule, at, area->m_rect.m_zMin, area->m_rect.m_zMax, area->m_rect.m_xMin, area->m_rect.m_xMax, step);
}

extern "C" void sub_DllField_0008C560(Unk_DllField_GridAreaSet *set, const Vec3f *pos, Unk_DllField_GridAreaArg *arg)
{
    Vec2f cell;
    cell.x = pos->x * (1.0f / 18.0f);
    cell.y = pos->z * (1.0f / 18.0f);
    s32 ix = (s32)cell.x;
    s32 iz = (s32)cell.y;
    s32 ix_in = ix;
    s32 iz_in = iz;
    Vec2f centre = MakeVec2f((f32)ix_in + 0.5f, (f32)iz_in + 0.5f);
    s32 iy = (s32)pos->y;
    f32 bestDist = data_005A573C;
    s32 best = 0;
    s32 prev = set->m_current;
    set->m_current = -1;
    if (!set->m_disabled) {
        s32 i = 0;
        if (set->m_count > 0) {
            do {
                Unk_DllField_GridArea *area = &set->m_areas[i];
                s32 prio = area->m_priority;
                if (area->m_kind == 1) {
                    if (prio < 0) {
                        prio = 0;
                    }
                    if (prio >= best && RectHit(set, ix, iz, iy, i, prev, &area->m_rect)) {
                        best = prio;
                        set->m_current = i;
                    }
                } else {
                    switch (area->m_kind) {
                    case 0:
                        {
                            if (prio < 0) {
                                prio = 1;
                            }
                            if (prio >= best) {
                                if (!HeightReach(area->m_circle.m_heightOn, area->m_circle.m_height, iy)) {
                                    break;
                                }
                                Vec2f size = MakeVec2f((f32)area->m_circle.m_w, (f32)area->m_circle.m_d);
                                Vec2f mid = Add(MakeVec2f((f32)area->m_circle.m_x, (f32)area->m_circle.m_z), Scale(size, 0.5f));
                                f32 rad = (f32)area->m_circle.m_radius + 0.3f;
                                f32 dist;
                                if (!InRange(Sub(centre, mid), rad * rad, &dist)) {
                                    break;
                                }
                                if (bestDist > dist) {
                                    best = prio;
                                    bestDist = dist;
                                    set->m_current = i;
                                }
                            }
                            break;
                        }
                    case 2:
                        {
                            if (prio < 0) {
                                prio = 2;
                            }
                            if (best > prio) {
                                break;
                            }
                            if (StepHit(set, ix, iz, iy, i, prev, area, arg)) {
                                best = prio;
                                set->m_current = i;
                            }
                            break;
                        }
                    default:
                        sub_DllField_00000330(0, 0, 0);
                        break;
                    }
                }
            } while (++i < set->m_count);
        }
    }
    bool changed = set->m_current != prev;
    set->m_changed = changed;
    if (changed && set->m_b8 != 0) {
        sub_DllField_00004688(set->m_handle, set->m_b8);
        set->m_b8 = 0;
        set->m_b4 = 0;
    }
    set->m_weight = 1.0f;
    s32 cur = set->m_current;
    if (cur != -1) {
        Unk_DllField_GridArea *area = &set->m_areas[cur];
        if (area->m_kind == 2) {
            Unk_DllField_GridAreaOut out;
            sub_DllField_0002DAE8(set, &out, &cell, changed, cur, &area->m_rect, arg);
            sub_DllField_00087CA0(&set->m_state, &out, 1, area);
        } else {
            if (area->m_kind == 1) {
                EdgeWeight(set, &cell, area);
                set->m_weight = sub_DllField_00087A38(set, area->m_17);
            } else {
                if (area->m_kind != 0) {
                    sub_DllField_00000330(0, 0, 0);
                }
                set->m_weight = sub_DllField_000DA5D8(set, &cell, &area->m_circle, area);
            }
            sub_DllField_00087CF8(set, &set->m_state, set->m_current, set->m_weight);
        }
    } else {
        sub_DllField_00087CF8(set, &set->m_state, cur, set->m_weight);
    }
    set->m_state.m_30 = 0;
    set->m_state.m_34 = 0.0f;
}
