//@flags: fpreg
//! DllField:0x000E2FDC sub_DllField_000E2FDC
#include "types.h"
#include "InlineCopy.h"
#include "Vec3.h"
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


#include "MathTypes.h"
extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000418(...);
extern "C" s32 sub_DllField_00000D10(s32, Vec3 *);
extern "C" s32 sub_DllField_00000D98(s32, Vec3 *);
extern "C" f32 sub_DllField_00001710(f32);
extern "C" s32 sub_DllField_00001D08(Vec3 *, Mtx34 *, Vec3 *);
extern "C" s32 sub_DllField_00003900(s32, Vec3 *);
extern "C" s32 sub_DllField_00005AB8(s32, u8 *, s32, s32, int);
extern "C" s32 sub_DllField_00005AC8(s32, s32, int, s32);
extern "C" s32 sub_DllField_00005B88(void);
extern "C" s32 sub_DllField_00065F18(Mtx34 *, Vec3 *, f32);
extern "C" s32 sub_DllField_00066F14(s32, int);
extern "C" s32 sub_DllField_00083DC8(Vec3 *, Vec3 *, Vec3 *);













extern s32 data_00672DA0;
extern s32 data_00672DB8;
extern s32 data_DllField_000008A8;
extern s32 data_DllField_000008B4;

static void sub_DllField_000E2FDC_body(u8 *arg1, u8 *arg2, s32 arg3, s32 arg4, s32 k0) {
    u8 *arg2_c = arg2;
    Vec3 sp24;
    s32 arg4_c = arg4;
    Vec3 sp4;
    Vec3 sp18;
    Vec3 sp30;
    Vec3 sp3C;
    Vec3 sp48;
    Mtx34 sp58;
    s32 *var_r0;
    f32 temp_s16;
    s32 temp_r5;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r0_2;
    u8 *temp_r6;
    temp_r6 = M2C_FIELD(&arg4_c, u8 **, 0);
    temp_sb = M2C_FIELD(&arg4_c, s32 *, 4);
    temp_r8 = M2C_FIELD(M2C_FIELD(arg2_c, u8 **, 0x14), s32 *, 0x34);
    sub_DllField_00000D98(arg3, &sp18);
    M2C_FIELD(&sp24, Vec3 *, 0).Set(0.0f, 0.0f, 1.0f);
    sub_DllField_00000D10(arg3, &sp4);
    temp_s16 = sub_DllField_00001710((M2C_FIELD(&sp24, Vec3 *, 0x0).x * M2C_FIELD(&sp4, Vec3 *, 0x0).x) + (M2C_FIELD(&sp24, Vec3 *, 0x0).y * M2C_FIELD(&sp4, Vec3 *, 0x0).y) + (M2C_FIELD(&sp24, Vec3 *, 0x0).z * M2C_FIELD(&sp4, Vec3 *, 0x0).z));
    sub_DllField_00083DC8(&sp3C, &sp24, &sp4);
    if ((M2C_FIELD(&sp3C, Vec3 *, 0x0).x == M2C_FIELD(&data_00672DA0, f32 *, 0)) && (M2C_FIELD(&sp3C, Vec3 *, 0x0).y == M2C_FIELD(&data_00672DA0, f32 *, 4)) && (M2C_FIELD(&sp3C, Vec3 *, 0x0).z == M2C_FIELD(&data_00672DA0, f32 *, 8))) {
        sp3C = M2C_FIELD(&data_00672DB8, Vec3 *, 0x0);
    }
    sub_DllField_00065F18(&sp58, &sp3C, temp_s16);
    if (sub_DllField_00000418(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg2_c, u8 **, 0x10), u8 **, 0x60), s32 **, 0x1C) + 0x12000 + 0x9A0) == 0) {
        var_r0 = &data_DllField_000008A8;
    } else {
        var_r0 = &data_DllField_000008B4;
    }
    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(&sp48, s32 *, 0), (const u32 *) &M2C_FIELD(var_r0, s32 *, 0));
    sub_DllField_00001D08(&sp30, &sp58, &sp48);
    M2C_FIELD(&sp18, Vec3 *, 0x0).x += M2C_FIELD(&sp30, Vec3 *, 0x0).x;
    M2C_FIELD(&sp18, Vec3 *, 0x0).y += M2C_FIELD(&sp30, Vec3 *, 0x0).y;
    M2C_FIELD(&sp18, Vec3 *, 0x0).z += M2C_FIELD(&sp30, Vec3 *, 0x0).z;
    temp_r5 = sub_DllField_00066F14(M2C_FIELD(arg2_c, s32 *, 0x1C), 0x72);
    var_r0_2 = sub_DllField_000001F8(0x90, M2C_FIELD(temp_r6, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00005B88();
    }
    M2C_FIELD(arg1, s32 *, 0) = var_r0_2;
    sub_DllField_00005AB8(var_r0_2, temp_r6, temp_sb, temp_r5, 0);
    sub_DllField_00003900(M2C_FIELD(arg1, s32 *, 0), &sp18);
    sub_DllField_00005AC8(temp_r8, M2C_FIELD(arg1, s32 *, 0), 0, 0);
    M2C_FIELD(arg1, s8 *, 4) = k0;
}

extern "C" void sub_DllField_000E2FDC(u8 * arg1, u8 * arg2, s32 unused2, s32 arg3) {
    sub_DllField_000E2FDC_body(arg1, arg2, arg3, unused2, 0);
}
