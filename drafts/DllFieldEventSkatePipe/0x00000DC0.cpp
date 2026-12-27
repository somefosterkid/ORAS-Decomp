//@flags: fpreg
//! DllFieldEventSkatePipe:0x00000DC0 sub_DllFieldEventSkatePipe_00000DC0
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllFieldEventSkatePipe/SkatePipe.h"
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
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern "C" s32 sub_DllFieldEventSkatePipe_00000180(s32);
extern "C" void sub_DllFieldEventSkatePipe_00000190(FieldMoveQuery *, FieldMoveGrid *, u8 *);
extern "C" void sub_DllFieldEventSkatePipe_000001C0(s32, u8, FieldMoveQuery *, s32);
extern "C" void sub_DllFieldEventSkatePipe_000001E8(s32, FieldMoveQuery *, u32 *);
extern "C" void sub_DllFieldEventSkatePipe_000001F8(s32, u8);
extern "C" s32 sub_DllFieldEventSkatePipe_00000200(s32);
extern "C" s32 sub_DllFieldEventSkatePipe_00000208(u32);
extern "C" s32 sub_DllFieldEventSkatePipe_00000238(s32);
extern "C" void sub_DllFieldEventSkatePipe_000002A8(u8, Vec3 *);
extern "C" u8 sub_DllFieldEventSkatePipe_000002C8(s32);
extern "C" void sub_DllFieldEventSkatePipe_000002D0(f32 *, f32 *, f32);
extern "C" void sub_DllFieldEventSkatePipe_000002D8(Vec3 *, const Mtx33f *, const Vec3 *);
extern "C" void sub_DllFieldEventSkatePipe_000002E0(s32, const Vec3 *);

static __forceinline void SendCmd(Unk_DllFieldEventSkatePipe_action_0000189C *self, SkatePipeCmd cmd)
{
    if (sub_DllFieldEventSkatePipe_00000200(M2C_FIELD(self, s32 *, 0x20)) != 0 && M2C_FIELD(self, u8 *, 0x2E) == 0) {
        self->m_2a = cmd.a;
        self->m_2c = cmd.b;
        self->m_2d = cmd.c;
        M2C_FIELD(self, u8 *, 0x2E) = 1;
    }
}

static __forceinline void Normalize(Vec3 *v)
{
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 inv = 1.0f / sqrtf(x * x + y * y + z * z);
    v->x = x * inv;
    v->y = y * inv;
    v->z = z * inv;
}

static inline void Part_dEventSkatePipe_00000DC0(Unk_DllFieldEventSkatePipe_action_0000189C *arg0) {
    {
        f32 c;
        f32 s;
        Vec3 axis;
        Mtx33f rot;
        Vec3 out;
        Vec3 *axis_at = &axis;
        u8 val = M2C_FIELD(arg0, u8 *, 0x3C);
        s32 h0 = 0;
        sub_DllFieldEventSkatePipe_000002A8(val, axis_at);
        Normalize(axis_at);
        Unk_DllFieldEventSkatePipe_action_0000189C * h2 = arg0;
        Unk_DllFieldEventSkatePipe_action_0000189C * arg0_in_2 = h2;
        f32 k = 0.8975979f;
        sub_DllFieldEventSkatePipe_000002D0(&s, &c, (f32)M2C_FIELD(arg0_in_2, s32 *, 0x34) * (k * 40.743664f));
        rot.m[h0][h0] = c;
        rot.m[h0][1] = 0.0f;
        rot.m[h0][2] = s;
        rot.m[1][h0] = 0.0f;
        rot.m[1][1] = 1.0f;
        rot.m[1][2] = 0.0f;
        rot.m[2][h0] = -s;
        rot.m[2][1] = 0.0f;
        rot.m[2][2] = c;
        Mtx33f *rot_at = &rot;
        sub_DllFieldEventSkatePipe_000002D8(&out, rot_at, axis_at);
        sub_DllFieldEventSkatePipe_000002E0(M2C_FIELD(arg0_in_2, s32 *, 0x20), &out);
    }
}
extern "C" void sub_DllFieldEventSkatePipe_00000DC0(Unk_DllFieldEventSkatePipe_action_0000189C *arg0)
{
    s32 pos = sub_DllFieldEventSkatePipe_00000238(M2C_FIELD(arg0, s32 *, 0x20));
    u8 dir = sub_DllFieldEventSkatePipe_000002C8(pos);
    if (dir != 9 && M2C_FIELD(arg0, s32 *, 0x38) != pos) {
        Unk_DllFieldEventSkatePipe_action_0000189C * arg0_in_4 = arg0;
        M2C_FIELD(arg0_in_4, u8 *, 0x3C) = dir;
        arg0_in_4->m_3e.a = 1;
        Unk_DllFieldEventSkatePipe_action_0000189C * arg0_in = arg0_in_4;
        M2C_FIELD(arg0_in, s32 *, 0x34) = 0;
        arg0_in->m_3e.c = 1;
        arg0_in->m_3e.b = dir;
        SendCmd(arg0_in, arg0_in->m_3e);
        M2C_FIELD(arg0_in, s32 *, 0x38) = pos;
        sub_DllFieldEventSkatePipe_000001F8(M2C_FIELD(arg0_in, s32 *, 0x20), M2C_FIELD(arg0_in, u8 *, 0x3C));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x34) += 1;
    {
        FieldMoveQuery query;
        u32 attr;
        {
            u8 *map_1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x10C);
            sub_DllFieldEventSkatePipe_00000190(&query, M2C_FIELD(map_1, FieldMoveGrid **, 0x7C), map_1);
        }
        sub_DllFieldEventSkatePipe_000001C0(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, u8 *, 0x3C), &query, 1);
        sub_DllFieldEventSkatePipe_000001E8(M2C_FIELD(arg0, s32 *, 0x20), &query, &attr);
        if (sub_DllFieldEventSkatePipe_00000180(M2C_FIELD(arg0, s32 *, 0x20)) != 0 && sub_DllFieldEventSkatePipe_00000208(attr) != 0) {
            sub_DllFieldEventSkatePipe_000001F8(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, u8 *, 0x3C));
            sub_DllFieldEventSkatePipe_000001F8(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, u8 *, 0x3C));
            M2C_FIELD(arg0, u8 *, 0x2F) = 1;
            return;
        }
    }
    arg0->m_3e.a = 0x13;
    arg0->m_3e.b = M2C_FIELD(arg0, u8 *, 0x3C);
    arg0->m_3e.c = 1;
    SendCmd(arg0, arg0->m_3e);
    Part_dEventSkatePipe_00000DC0(arg0);
}
