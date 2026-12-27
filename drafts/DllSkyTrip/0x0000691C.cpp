//@flags: noai
//! DllSkyTrip:0x0000691C sub_DllSkyTrip_0000691C
#include "types.h"
#include "Vec2f.h"
#include "Vec3.h"
#include "Vec3Val.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Flyer.h"
#include "DllSkyTrip/Unk_DllSkyTrip_MapScreen.h"
#include <math.h>

// kept for its caller
namespace u_00006F0C {
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" f32 sub_DllSkyTrip_000002C8(f32);
extern "C" f32 sub_DllSkyTrip_000004E0(f32);
extern "C" s32 sub_DllSkyTrip_0000704C(u8 *, f32 *);



extern "C" void sub_DllSkyTrip_00006F0C(u8 *arg0, u8 *arg1) {
    s32 sp8;
    f32 sp0[3];
    f32 temp_s16;
    f32 temp_s2;
    f32 var_s0;

    if (M2C_FIELD(arg1, u8 *, 0x84) == 0xD) {
        temp_s16 = sub_DllSkyTrip_000002C8(M2C_FIELD(arg1, f32 *, 0xA4) * 40.743664f);
        var_s0 = sub_DllSkyTrip_000004E0(M2C_FIELD(arg1, f32 *, 0xA4) * 40.743664f);
        M2C_FIELD(arg0, f32 *, 0) = temp_s16;
    } else {
        M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, 0.0f, 1.0f);
        sub_DllSkyTrip_0000704C(arg1, sp0);
        temp_s2 = 1.0f / sqrtf((sp0[0] * sp0[0]) + (sp0[2] * sp0[2]));
        var_s0 = sp0[2] * temp_s2;
        { f32 *at_1 = &M2C_FIELD(arg0, f32 *, 0); *at_1 = (f32) (sp0[0] * temp_s2); }
    }
    M2C_FIELD(arg0, f32 *, 4) = var_s0;
    return;
}
}
using ::u_00006F0C::sub_DllSkyTrip_00006F0C;

extern "C" {
const Vec2f *sub_DllSkyTrip_000004B8(Unk_DllSkyTrip_Layout *layout, s32 set, s32 pane);
void sub_DllSkyTrip_000004C0(Unk_DllSkyTrip_Layout *layout, s32 set, s32 pane, const Vec3 *pos);
f32 sub_DllSkyTrip_000004C8(f32 y, f32 x);
Unk_DllSkyTrip_PaneSet *sub_DllSkyTrip_000004D0(Unk_DllSkyTrip_Layout *layout, s32 set);
Unk_DllSkyTrip_MapPane *sub_DllSkyTrip_000004D8(Unk_DllSkyTrip_PaneSet *panes, s32 pane);
Vec2Ret sub_DllSkyTrip_00006F0C(const Unk_DllSkyTrip_Flyer *self);
Vec2Ret sub_DllSkyTrip_00006FC0(const Unk_DllSkyTrip_AreaMap *map, f32 x, f32 z);
}

static __forceinline Vec3InitCopy RotateZ(f32 angle)
{
    return Vec3InitCopy(0.0f, 0.0f, angle);
}

static __forceinline Vec2Ret Call1(f32 a2, f32 a1, const Unk_DllSkyTrip_AreaMap *a0) { return sub_DllSkyTrip_00006FC0(a0, a1, a2); }
static __forceinline void Part1(f32 yaw_1, Unk_DllSkyTrip_MapPane *pane_1) { Vec3Init rotate ( 0.0f , 0.0f , yaw_1 ) ; pane_1 -> SetRotate ( rotate ) ; }
extern "C" void sub_DllSkyTrip_0000691C(Unk_DllSkyTrip_MapScreen *self)
{
    Vec2Ret uv = Call1(self->m_b0->m_c.z, self->m_b0->m_c.x, self->m_b0->m_164);
    const Vec2f *size = sub_DllSkyTrip_000004B8(self->m_13c, 1, 0);
    f32 w = size->x;
    f32 h = size->y;
    h -= 30.0f;
    Vec3 pos;
    {
        f32 h3;
        h3 = uv.x;
        f32 k = 0.5f;
        f32 h1 = w * h3;
        pos.x = h1 - k * w;
    }
    f32 h5 = h;
    h = h5;
    pos.y = h * 0.5f - h * uv.y;
    f32 h2 = 0.0f;
    pos.z = h2;
    sub_DllSkyTrip_000004C0(self->m_13c, 1, 4, &pos);
    Vec2Ret dir = sub_DllSkyTrip_00006F0C(self->m_b0);
    f32 arg1_0 = dir.y;
    f32 h0 = arg1_0;
    f32 h6 = sub_DllSkyTrip_000004C8(h0, dir.x);
    f32 yaw = h6 * -1.40625f - 90.0f;
    Unk_DllSkyTrip_MapPane *pane = sub_DllSkyTrip_000004D8(sub_DllSkyTrip_000004D0(self->m_13c, 1), 4);
    f32 h4 = yaw;
    Part1(h4, pane);
}
