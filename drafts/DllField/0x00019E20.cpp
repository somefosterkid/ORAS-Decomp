//! DllField:0x00019E20 sub_DllField_00019E20
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/Unk_DllField_00019E20.h"
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)

extern "C" u8 data_DllField_00001010[];
extern "C" void *data_005F46D0;
extern "C" void *sub_DllField_000001F8(u32 size, void *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000C00(void *a0);
extern "C" void *sub_DllField_00000C10(void *a0, s32 a1);
extern "C" void *sub_DllField_00000C18(void *a0);
extern "C" void *sub_DllField_00000C20(void *a0, void *a1);
extern "C" void sub_DllField_00000C28(void *a0, void *a1);
extern "C" u32 sub_DllField_00000C30(void *actor);
extern "C" u32 sub_DllField_00000CD0(u32 id);
extern "C" void sub_DllField_00000D08(void *a0, void *a1);
extern "C" void sub_DllField_00000D10(void *a0, void *a1);
extern "C" s32 sub_DllField_00000D18(void *a0);
extern "C" s32 sub_DllField_00000D20(void *a0);
extern "C" void sub_DllField_00000D28(void *out, s32 a1, s32 a2, void *a3);
extern "C" u16 sub_DllField_00000D90(void *actor);
extern "C" u32 sub_DllField_00000DE0(void *a0, u32 a1);
extern "C" s32 sub_DllField_00000DE8(u32 a0);
extern "C" s32 sub_DllField_00000DF0(void *a0);
extern "C" s32 sub_DllField_00000DF8(void *a0, u32 a1, s32 a2);
extern "C" void sub_DllField_00000E00(void *ev, void *self, void *a2, void *actor, s8 kind);
extern "C" void sub_DllField_0008E904(FieldMoveQuery *q);
extern "C" const Unk_DllField_0009224C * sub_DllField_0008F0B4(FieldMoveQuery *q, Unk_DllField_0009224C *out);
extern "C" void sub_DllField_0008F530(FieldMoveQuery *q, f32 x, f32 z);


static __forceinline s32 GetKind(u32 id)
{
    s32 kind = 0;
    switch (id) {
    case 0x1008:
        kind = 6;
        break;
    case 0x1006:
        kind = 5;
        break;
    case 0x1007:
    case 0x100F:
    case 0x1014:
        kind = 7;
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    return kind;
}

static __forceinline void SetVec(Unk_DllField_0009224C &v, f32 x, const f32 &y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline f32 Dot(const Unk_DllField_0009224C &a, const Unk_DllField_0009224C &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline f32 Abs(f32 v)
{
    return !(v < 0.0f) ? v : -v;
}

static __forceinline Unk_DllField_00019E20_Event * Step1(void *owner) {
    Unk_DllField_00019E20_Event *ev = (Unk_DllField_00019E20_Event *)sub_DllField_000001F8(sizeof(Unk_DllField_00019E20_Event), sub_DllField_00000C18(owner));
    return ev;
}
extern "C" s32 sub_DllField_00019E20(Unk_DllField_vtable_00107254 *self, void *owner, void *arg2, void *actor)
{
    void * owner_self = owner;
    void * h0 = actor;
    if (self->m_15 != 3 && self->m_15 != 0) {
        return 0;
    }
    if ((self->m_24 != 0 && self->m_24 != 3 && self->m_24 != 0xC) || actor == 0) {
        return 0;
    }
    FieldMoveQuery query;
    FieldMoveMapData *map = (FieldMoveMapData *)self->m_34->m_10c;
    sub_DllField_00090314(&query, map->m_7C, map);
    u32 id = sub_DllField_00000DE0(self->m_8, sub_DllField_00000D90(actor));
    switch (id) {
    case 0x1006:
    case 0x1007:
    case 0x1008:
    case 0x100F:
    case 0x1014:
        break;
    default:
        return 0;
    }
    if (!sub_DllField_00000DE8(sub_DllField_00000C00(self->m_c)) || !sub_DllField_00000DF0(actor)) {
        return 0;
    }
    Unk_DllField_0009224C dir;
    sub_DllField_00000D10(actor, &dir);
    Unk_DllField_0009224C selfDir;
    sub_DllField_00000D10(self->m_c, &selfDir);
    sub_DllField_00000D08(self->m_c, &query);
    sub_DllField_0008E904(&query);
    Unk_DllField_0009224C target;
    sub_DllField_0008F0B4(&query, &target);
    GetKind(id);
    sub_DllField_00000D08(actor, &query);
    Unk_DllField_0009224C rot;
    sub_DllField_00000D10(actor, &rot);
    s32 a2 = sub_DllField_00000D18(actor);
    Unk_DllField_0009224C step;
    sub_DllField_00000D28(&step, sub_DllField_00000D20(actor), a2, &rot);
    sub_DllField_0008F530(&query, step.x, step.z);
    Unk_DllField_0009224C diff;
    sub_DllField_0008F0B4(&query, &diff);
    SetVec(diff, target.x - diff.x, target.y - diff.y, target.z - diff.z);
    Unk_DllField_vtable_00107254 * self_in = self;
    sub_DllField_0009224C(&diff, &diff);
    if (Abs(Dot(dir, diff)) > 0.56f || !(Abs(Dot(selfDir, diff)) > 0.8f)) {
        return 0;
    }
    s32 kind = GetKind(id);
    sub_DllField_00000D08(h0, &query);
    if (kind == 6) {
        if (sub_DllField_00000C30(actor) == 0) {
            sub_DllField_0008F530(&query, 0.0f, 18.0f);
        } else if (sub_DllField_00000C30(actor) == 2) {
            sub_DllField_0008F530(&query, 18.0f, 0.0f);
        }
    }
    const Unk_DllField_0009224C * r_ = sub_DllField_0008F0B4(&query, &diff);
    SetVec(diff, target.x - diff.x, target.y - diff.y, target.z - diff.z);
    sub_DllField_0009224C(&diff, r_);
    f32 dot = Dot(dir, diff);
    u32 way = 9;
    if (0.3f <= dot) {
        way = sub_DllField_00000CD0(sub_DllField_00000C30(actor));
    } else if (dot <= -0.3f) {
        way = sub_DllField_00000C30(actor);
    }
    if (way != 9 && sub_DllField_00000DF8(self_in->m_c, way, 1)) {
        return 0;
    }
    void *work = sub_DllField_00000C10(data_005F46D0, 0);
    Unk_DllField_00019E20_Event *ev = Step1(owner);
    if (ev) {
        ev = (Unk_DllField_00019E20_Event *)sub_DllField_00000C20(ev, sub_DllField_00000C18(owner_self));
        Unk_DllField_00019E20_Event * ev_in = ev;
        ev_in->m_0 = data_DllField_00001010;
        ev_in->m_18 = 0;
    }
    ev->m_14 = work;
    sub_DllField_00000C28(owner_self, ev);
    s32 kept = 1;
    sub_DllField_00000E00(ev, self_in, arg2, actor, GetKind(id));
    return (s16)kept;
}
