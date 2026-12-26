//! 0x004D9684 sub_main_004D9684
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "Unk_main_vtable_005DF43C.h"
#include "main/RailSystemLine.h"
#include "main/field_RailMove.h"
#include "proto/sub_002DC010.h"

extern "C" {
s32 sub_main_004DAAF8(Unk_main_vtable_005DF43C *self, field_RailLocation *out, Vec3 *pos, field_RailLocation *from);
s32 sub_main_004D7A00(Unk_main_vtable_005DF43C *self, field_RailLocation *loc, field_RailLine **line, field_RailLine **side, field_RailShift **shift);
field_RailLine *sub_main_004D551C(Unk_main_vtable_005DF43C *self, s32 id);
field_RailPoint *sub_main_004D5D90(Unk_main_vtable_005DF43C *self, u32 id, u32 block);
s32 sub_main_004D02C4(Vec4 *plane, Vec3 *hit, Vec3 *from, Vec3 *to);
void sub_main_004DAD6C(Unk_main_vtable_005DF43C *self, field_RailLocation *loc, field_RailLine *side, field_RailShift *shift, Vec3 *pos, Vec3 *move);
s32 sub_main_004DAF18(Unk_main_vtable_005DF43C *self, void *a1, void *a2, void *a3, Vec3 *pos, field_RailLocation *loc);
}

static __forceinline void Copy(Vec3 &out, const Vec3 &a) {
    f32 x = a.x;
    f32 y = a.y;
    f32 z = a.z;
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline void Add(Vec3 &out, const Vec3 &a, const Vec3 &b) {
    f32 x = a.x + b.x;
    f32 z = a.z + b.z;
    f32 y = a.y + b.y;
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline bool Ask1(void *const &a3, void *a2, void *a1) {
    if (a3 || a2 || a1) {
        return true;
    }
    return false;
}

static __forceinline void Reject(Vec3 &v, const Vec3 &n, f32 d) {
    f32 x = v.x - n.x * d;
    f32 y = v.y - n.y * d;
    f32 z = v.z - n.z * d;
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void Step1(const field_RailMover *mover, f32 moveZ, f32 moveX, Vec3 &move) {
    move.x = moveX;
    move.y = 0.0f;
    move.z = moveZ;
    if (mover->up.y < 0.999f) {
        f32 d = Dot(move, mover->up);
        {
            const Vec3 &n = mover->up;
            f32 x = move.x - n.x * d;
            f32 y = move.y - n.y * d;
            f32 z = move.z - n.z * d;
            move.x = x;
            move.y = y;
            move.z = z;
        }
    }
}
extern "C" u8 sub_main_004D9684(Unk_main_vtable_005DF43C *self, field_RailLocation *loc, const field_RailMover *mover, const Vec3 *start,
                                 f32 moveZ, f32 moveX, Vec3 *pos, void *a1, void *a2, void *a3, s32 crossLines) {
    field_RailPoint *next;
    Vec3 move;
    const Vec3 * start_in = start;
    field_RailLocation oldLoc;
    oldLoc = mover->loc;
    Vec3 from;
    from = *start_in;
    Vec3 to;
    Step1(mover, moveZ, moveX, move);
    Add(*pos, from, move);
    Vec3 * pos_in = pos;
    Unk_main_vtable_005DF43C * self_in = self;
    s32 result = sub_main_004DAAF8(self_in, loc, pos_in, &oldLoc);
    if (result) {
        field_RailShift *shift = 0;
        field_RailLine *side = 0;
        field_RailLine *line = 0;
        if (!sub_main_004D7A00(self, loc, &line, &side, &shift)) {
            side = 0;
            shift = 0;
            line = 0;
        }
        if (crossLines && loc->m_0 != oldLoc.m_0 && line) {
            field_RailLine *oldLine = sub_main_004D551C(self, oldLoc.m_0);
            if (oldLine && oldLine != line) {
                u32 id = 0xffffffff;
                s8 forward = 1;
                if (line->from == oldLine->to) {
                    id = line->from;
                } else if (line->to == oldLine->from) {
                    id = line->to;
                    forward = 0;
                }
                if (id != 0xffffffff) {
                    field_RailPoint *point = sub_main_004D5D90(self, id, line->m_4);
                    Vec4 plane;
                    Vec3 up;
                    Vec3 edge;
                    if (point) {
                        Copy(edge, point->edgeA);
                        Copy(up, point->up);
                        Vec3 normal;
                        sub_002DC010(&normal, &edge, &up);
                        Vec3 base;
                        Copy(base, point->pos);
                        f32 part0 = base.x + (shift->offset.x);
                        f32 part1 = base.y + (shift->offset.y);
                        f32 part2 = base.z + (shift->offset.z);
                        base.x = part0;
                        base.y = part1;
                        base.z = part2;
                        plane = Vec4Init(normal.x, normal.y, normal.z, -((normal.x * base.x) + (normal.z * base.z) + (normal.y * base.y)));
                        to = *pos;
                        Vec3 hit;
                        if (sub_main_004D02C4(&plane, &hit, &from, &to) || sub_main_004D02C4(&plane, &hit, &to, &from)) {
                            next = sub_main_004D5D90(self, forward ? line->to : line->from, line->m_4);
                            field_RailLocation newLoc;
                            Vec3 dir;
                            if (next) {
                                f32 dx = to.x - hit.x;
                                f32 dz = to.z - hit.z;
                                f32 rest = sqrtf(dx * dx + ((f32) (to.y - hit.y)) * ((f32) (to.y - hit.y)) + dz * dz);
                                dir.Set(next->pos.x - point->pos.x, next->pos.y - point->pos.y, next->pos.z - point->pos.z);
                                f32 k = rest / sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
                                dir.x *= k;
                                dir.y *= k;
                                dir.z *= k;
                                dir.x += hit.x;
                                dir.y += hit.y;
                                dir.z += hit.z;
                                field_RailLocation * arg3_1 = &newLoc;
                                field_RailLocation * arg3_3 = loc;
                                if (sub_main_004DAAF8(self, arg3_1, &dir, arg3_3)) {
                                    *pos = dir;
                                    *loc = newLoc;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (side) {
            field_RailLine * arg1_2 = side;
            field_RailLocation * arg2_1 = loc;
            field_RailLine * arg2_2 = arg1_2;
            sub_main_004DAD6C(self, arg2_1, arg2_2, shift, pos, &move);
        }
        if (Ask1(a3, a2, a1)) {
            if (!sub_main_004DAF18(self, a3, a2, a1, 0, loc)) {
                return 0;
            }
        }
    } else {
        sub_main_004DAF18(self, a3, a2, a1, pos, loc);
    }
    s32 result_in1 = result;
    return result_in1;
}
