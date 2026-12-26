//@flags: fpreg
//! DllField:0x0008A8BC sub_DllField_0008A8BC
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_0008A8BC.h"

struct FieldMoveActor;
struct Unk_F36Pair34;

extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" void sub_DllField_00090314(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" Unk_F36Pair34 * sub_DllField_0008F50C(FieldMoveQuery *query, Unk_F36Pair34 *src);
extern "C" s32 sub_DllField_0008F630(Unk_F36Pair34 *src, FieldMoveQuery *query);
extern "C" s32 sub_DllField_00000E18(s32 dir);
extern "C" s32 sub_DllField_00000E20(s32 dir);
extern "C" s32 sub_DllField_0008F450(FieldMoveQuery *query, s32 x, s32 y);
extern "C" s32 sub_DllField_00000CB0(FieldMoveActor *actor, FieldMoveQuery *query, s32 *out);
extern "C" u32 sub_DllField_00004600(FieldMoveQuery *query, s32 dir, FieldMoveMapData *map, void *info, FieldMoveActor *actor, s32 count);
extern "C" void sub_DllField_000754A0(FieldMoveQuery *dst, FieldMoveQuery *src, s32 arg);
extern "C" void sub_DllField_0008F0B4(FieldMoveQuery *query, Unk_0008A8BC_Point *out);
extern "C" s32 sub_DllField_00001A98(FieldMoveActor *actor, FieldMoveQuery *from, FieldMoveQuery *to);
extern "C" s32 sub_DllField_000038B0(s32 id);
extern "C" u32 sub_DllField_00076E58(Unk_0008A8BC_Self *self, FieldMoveQuery *query, u32 flags, s32 id, s32 dir, f32 height);

static __forceinline u32 Call1(FieldMoveQuery * a0, s32 a1, Unk_0008A8BC_Self * a2, void * a3, FieldMoveActor * a4, s32 a5) { return sub_DllField_00004600(a0, a1, a2 ->m_10c, a3, a4, a5); }
static __forceinline u32 Call2(FieldMoveQuery * const &a0, FieldMoveMapData * const &a2, void * const &a3, FieldMoveActor * const &a4, const s32 &a5) { return sub_DllField_00004600(a0, 2, a2, a3, a4, a5); }
extern "C" u32 sub_DllField_0008A8BC(FieldMoveActor *actor, s32 dir, Unk_F36Pair34 *src, Unk_0008A8BC_Self *self, s32 count)
{
    FieldMoveQuery q0;
    FieldMoveQuery q1;
    FieldMoveQuery q2;
    FieldMoveQuery base;
    s32 id;
    sub_DllField_0008F6EC(&q0, self->m_10c->m_7C, self->m_10c);
    sub_DllField_0008F6EC(&q1, self->m_10c->m_7C, self->m_10c);
    FieldMoveQuery *q2_at = &q2;
    FieldMoveGrid * arg4_1 = self->m_10c->m_7C;
    sub_DllField_0008F6EC(q2_at, arg4_1, self->m_10c);
    sub_DllField_00090314(&base, self->m_10c->m_7C, self->m_10c);
    u32 a = 0;
    u32 b = 0;
    sub_DllField_0008F50C(&q0, src);
    Unk_F36Pair34 * r_ = sub_DllField_0008F50C(&q1, src);
    sub_DllField_0008F50C(q2_at, r_);
    sub_DllField_0008F630(src, &base);
    s32 dx = sub_DllField_00000E18(dir);
    s32 dy = sub_DllField_00000E20(dir);
    u32 result = sub_DllField_0008F450(&q0, dx, dy) ? 0 : 0x10;
    if (!sub_DllField_00000CB0(actor, &q0, &id)) {
        id = -1;
    }
    result |= Call1(&base, dir, self, self->m_60->m_1c->m_20, actor, count);
    {
        FieldMoveQuery to;
        FieldMoveQuery from;
        Unk_0008A8BC_Point point;
        sub_DllField_00090314(&from, self->m_10c->m_7C, self->m_10c);
        sub_DllField_00090314(&to, self->m_10c->m_7C, self->m_10c);
        sub_DllField_000754A0(&from, &q0, 0);
        FieldMoveQuery * arg5_0 = &to;
        sub_DllField_0008F0B4(arg5_0, &point);
        if (sub_DllField_00001A98(actor, &from, &to) && id != -1) {
            result = sub_DllField_00076E58(self, &from, result, id, dir, point.m_4);
        }
    }
    if (result == 0) {
        if (count != 0) {
            if (!sub_DllField_0008F450(&q1, dx, 0)) {
                a = 0x10;
            }
            if (!sub_DllField_0008F450(q2_at, 0, dy)) {
                b = 0x10;
            }
            if (dx > 0) {
                void * arg1_3 = self->m_60->m_1c->m_20;
                a |= sub_DllField_00004600(&base, 3, self->m_10c, arg1_3, actor, count);
            } else if (dx < 0) {
                a |= Call2(&base, self->m_10c, self->m_60->m_1c->m_20, actor, count);
            }
            if (dy > 0) {
                void * arg2_3 = self->m_60->m_1c->m_20;
                b |= sub_DllField_00004600(&base, 0, self->m_10c, arg2_3, actor, count);
            } else if (dy < 0) {
                void * arg3_3 = self->m_60->m_1c->m_20;
                b |= sub_DllField_00004600(&base, 1, self->m_10c, arg3_3, actor, count);
            }
        }
        if (a & 2) {
            if (sub_DllField_000038B0(id)) {
                a &= ~0xa;
            }
            s32 idA;
            if (sub_DllField_00000CB0(actor, &q1, &idA)) {
                FieldMoveQuery from;
                FieldMoveQuery to;
                Unk_0008A8BC_Point point;
                sub_DllField_00090314(&from, self->m_10c->m_7C, self->m_10c);
                sub_DllField_00090314(&to, self->m_10c->m_7C, self->m_10c);
                sub_DllField_000754A0(&from, &q1, 0);
                sub_DllField_0008F0B4(&to, &point);
                if (sub_DllField_00001A98(actor, &from, &to)) {
                    a = sub_DllField_00076E58(self, &from, result, idA, dir, point.m_4);
                }
            }
        }
        if (b & 2) {
            if (sub_DllField_000038B0(id)) {
                b &= ~0xa;
            }
            s32 idB;
            if (sub_DllField_00000CB0(actor, q2_at, &idB)) {
                FieldMoveQuery from;
                FieldMoveQuery to;
                Unk_0008A8BC_Point point;
                sub_DllField_00090314(&from, self->m_10c->m_7C, self->m_10c);
                sub_DllField_00090314(&to, self->m_10c->m_7C, self->m_10c);
                sub_DllField_000754A0(&from, q2_at, 0);
                sub_DllField_0008F0B4(&to, &point);
                if (sub_DllField_00001A98(actor, &from, &to)) {
                    b = sub_DllField_00076E58(self, &from, result, idB, dir, point.m_4);
                }
            }
        }
        result = (u8)(a | b);
    }
    return (u8)result;
}
