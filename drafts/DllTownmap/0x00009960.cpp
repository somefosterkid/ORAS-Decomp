//! DllTownmap:0x00009960 sub_DllTownmap_00009960
#include "types.h"
#include "Vec3.h"
#include "Vec2f.h"
#include "DllTownmap/Unk_DllTownmap_MapView_0000A594.h"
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

extern "C" void sub_DllTownmap_00000270(Unk_DllTownmap_MapView *self, s32 a, s32 b, Vec3 *out);
extern "C" void sub_DllTownmap_00000930(Vec2f *out, Unk_DllTownmap_MapView *self, s32 a, s32 b);
extern "C" void sub_DllTownmap_00000938(Unk_DllTownmap_MapView *self, s32 a, s32 b, Vec2f *out);
extern "C" void sub_DllTownmap_00000940(Unk_DllTownmap_MapView *self, s32 a, s32 b, f32 *out);

extern "C" void sub_DllTownmap_00009960(Unk_DllTownmap_MapView *self) {
    Vec2f sp40;
    Vec3 sp30;
    Vec2f sp28;
    Vec2f sp20;
    Vec3 spC;
    Vec3 sp0;
    f32 zoom;
    f32 zm1;
    f32 a8;
    f32 ac;
    f32 ac_c;
    sub_DllTownmap_00000930(&sp40, self, 0, 0x10);
    sp30 = self->m_cursor9c;
    f32 ahead = M2C_FIELD(self, f32 *, 0xA8);
    zoom = self->m_zoomB4;
    zm1 = zoom - 1.0f;
    f32 zm1_l = zm1;
    Unk_DllTownmap_MapView * self_c = self;
    ac = M2C_FIELD(self_c, f32 *, 0xAC);
    ac_c = ac;
    {
        Vec3 rc = M2C_FIELD(self, Vec3 *, 0x84);
        sp0 = rc;
    }
    a8 = ahead;
    spC = M2C_FIELD(self_c, Vec3 *, 0x90);
    sp28.x = zoom;
    sp28.y = zoom;
    spC.x = spC.x * zoom;
    spC.x += a8;
    f32 ac_in = ac_c;
    spC.y = spC.y * zoom - sp0.y * zm1_l + ac_in;
    sp0.x += a8;
    sp0.y += ac_in;
    sub_DllTownmap_00000270(self_c, 0, 0x10, &sp30);
    sub_DllTownmap_00000270(self_c, 0, 0, &sp0);
    sub_DllTownmap_00000270(self_c, 0, 0x1C, &sp0);
    sub_DllTownmap_00000270(self_c, 0, 0xB, &spC);
    sub_DllTownmap_00000938(self_c, 0, 0, &sp20);
    if (!sub_DllTownmap_00004ED4(sp20.x, sp28.x) || !sub_DllTownmap_00004ED4(sp20.y, sp28.y)) {
        sub_DllTownmap_00000940(self_c, 0, 0, &sp28.x);
        sub_DllTownmap_00000940(self_c, 0, 0x1C, &sp28.x);
    }
}
