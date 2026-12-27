//@flags: fpreg
//! 0x00375E3C sub_main_00375E3C
#include "types.h"
#include <new>
#include "Vec3.h"
#include "MathTypes.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD9AC.h"
#include "Unk_main_vtable_005DDBC0.h"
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

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" s32 sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);
extern "C" const Mtx34 *sub_main_0017A428();
extern "C" s32 sub_main_0037D1BC(u8 *, u8 *, s32, f32 *);

static __forceinline void Set2(f32 *d, f32 a, f32 b)
{
    d[0] = a;
    d[1] = b;
}

extern "C" void sub_main_00375E3C(u8 *arg0, u8 *arg1, s8 arg2)
{
    s32 arg2_c = arg2;
    Vec3 sp0;
    s32 size1 = 0x30;
    u8 **temp_r4;
    u8 *temp_r0;
    u8 **temp_r4_2;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *p10;
    Mtx34 *dst;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    s32 size1_in = size1;
    temp_r4 = M2C_FIELD(arg1, u8 ***, 4);
    temp_r0 = (u8 *)sub_main_0012BB30(temp_r4, size1_in, M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x1C)(temp_r4), 1);
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        new (temp_r0) Unk_main_vtable_005DD9AC;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x38) = temp_r0;
    temp_r4_2 = M2C_FIELD(arg1, u8 ***, 4);
    temp_s16 = M2C_FIELD(arg0, f32 *, 0x14);
    {
        s32 size2 = 0x98;
        u8 * h1 = arg0;
        temp_s17 = M2C_FIELD(h1, f32 *, 0xC);
        temp_s18 = M2C_FIELD((h1 + 0xC), f32 *, 4);
        temp_r0_2 = (u8 *)sub_main_0012BB30(temp_r4_2, size2, M2C_FIELD(*temp_r4_2, s32 (**)(u8 **), 0x1C)(temp_r4_2), 1);
    }
    u8 * temp_r0_2_in = temp_r0_2;
    if (temp_r0_2_in != 0) {
        p10 = temp_r0_2_in + 0x10;
        temp_r5 = temp_r0_2_in + 8;
        new (temp_r0_2_in) Unk_main_vtable_005DDBC0;
        M2C_FIELD(temp_r0_2_in, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 8) = 0;
        u8 * h2 = temp_r5 + 0x10;
        dst = (Mtx34 *)(h2);
        M2C_FIELD(temp_r0_2_in, s32 *, 0xC) = 0;
        M2C_FIELD(p10, s32 *, 0) = 0;
        M2C_FIELD(p10, s32 *, 4) = 0;
        sub_main_001452B4(dst, sub_main_0017A428());
        M2C_FIELD(temp_r5, s32 *, 0x40) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x44) = 0;
        u8 * h0 = temp_r5;
        Set2((f32 *)(h0 + 0x48), 240.0f, 400.0f);
        M2C_FIELD(h0, s32 *, 0x50) = 0x18000000;
        u8 * temp_r5_in = h0;
        Set2((f32 *)(temp_r5_in + 0x58), 0.0f, 1.0f);
        M2C_FIELD(temp_r5_in, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r5_in, s32 *, 0x64) = 0;
        M2C_FIELD(temp_r5_in, s32 *, 0x68) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x74) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x78) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x7C) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x84) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x88) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x8C) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x90) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x94) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x3C) = temp_r0_2;
    sp0.z = temp_s16;
    sp0.x = temp_s17;
    sp0.y = temp_s18;
    sub_main_0037D1BC(temp_r0_2, arg1, (s16)arg2_c, &sp0.x);
}
