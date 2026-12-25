//@flags: fpreg
//! DllField:0x00081BE4 sub_DllField_00081BE4
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllField_00000330(...);
extern "C" s32 sub_DllField_00000420(...);
extern "C" s32 sub_DllField_00000CF8(...);
extern "C" s32 sub_DllField_00000D08(...);
extern "C" s32 sub_DllField_00000DC0(...);
extern "C" s32 sub_DllField_000013F8(...);
extern "C" s32 sub_DllField_00001A90(...);
extern "C" s32 sub_DllField_00001A98(...);
extern "C" s32 sub_DllField_00001D68(...);
extern "C" s32 sub_DllField_000020F8(...);
extern "C" s32 sub_DllField_000021F0(...);
extern "C" s32 sub_DllField_0008ADEC(...);
extern "C" s32 sub_DllField_0008F6EC(...);
extern "C" s32 sub_DllField_00090314(...);














extern "C" void sub_DllField_00081BE4(u8 *arg0, s8 arg1, s32 arg2, s8 arg3, s32 arg4) {
    s32 sp0[14];
    s32 sp38[14];
    s32 sp70[14];
    s32 temp_r0_2;
    s32 var_r6;
    u8 *temp_r5;
    u8 *temp_r7;

    temp_r5 = arg0 + 0x10;
    var_r6 = arg2;
    { u8 * c13_0 = M2C_FIELD(arg0, u8 **, 0); u8 * c13_1 = M2C_FIELD(c13_0, u8 **, 0x8B4); temp_r7 = M2C_FIELD(c13_1, u8 **, 0x18); }
    sub_DllField_0008F6EC(sp0, M2C_FIELD(temp_r7, s32 *, 0x7C), temp_r7);
    sub_DllField_00090314(sp38, M2C_FIELD(temp_r7, s32 *, 0x7C), temp_r7);
    M2C_FIELD(temp_r5, s8 *, 0) = arg1;
    if (arg1 != 8) {
        sub_DllField_000020F8(M2C_FIELD(arg0, u8 **, 0), arg1);
    } else if (var_r6 > 0) {
        sub_DllField_00000330(0, 0, 0);
        var_r6 = 0;
    }
    M2C_FIELD(temp_r5, s8 *, 1) = arg3;
    M2C_FIELD(temp_r5, s8 *, 2) = 0;
    M2C_FIELD(temp_r5, s8 *, 3) = arg4;
    sub_DllField_00000D08(M2C_FIELD(arg0, u8 **, 0), sp38);
    sub_DllField_0008ADEC(sp38, temp_r5 + 4);
    sub_DllField_00000DC0(M2C_FIELD(arg0, u8 **, 0), sp0);
    if (arg1 == 8) {
        const f32 *src = (const f32 *) (temp_r5 + 4);
        f32 *dst = (f32 *) (temp_r5 + 0x30);
        f32 f0 = src[0];
        f32 f1 = src[1];
        f32 f2 = src[2];
        f32 f3 = src[3];
        f32 f4 = src[4];
        f32 f5 = src[5];
        f32 f6 = src[6];
        f32 f7 = src[7];
        f32 f8 = src[8];
        f32 f9 = src[9];
        f32 f10 = src[10];
        dst[0] = f0;
        dst[1] = f1;
        dst[2] = f2;
        dst[3] = f3;
        dst[4] = f4;
        dst[5] = f5;
        dst[6] = f6;
        dst[7] = f7;
        dst[8] = f8;
        dst[9] = f9;
        dst[10] = f10;
    } else {
        if (!(sub_DllField_00000CF8(arg1, sp0, (s16) var_r6) != 0)) {
            sub_DllField_00000420(0, 0, 0);
        } else {

        }
        sub_DllField_000013F8(M2C_FIELD(arg0, u8 **, 0));
        sub_DllField_00001A90(sp0, sp38);
        sub_DllField_00090314(sp70, M2C_FIELD(temp_r7, s32 *, 0x7C), temp_r7);
        if (sub_DllField_00001A98(M2C_FIELD(arg0, u8 **, 0), sp38, sp70) == 0) {
            sub_DllField_00000420(0, 0, 0);
        }
        sub_DllField_0008ADEC(sp70, temp_r5 + 0x30);
    }
    if (var_r6 != 0) {
        sub_DllField_000021F0(M2C_FIELD(arg0, u8 **, 0), sp0);
        sub_DllField_00001D68(M2C_FIELD(arg0, u8 **, 0), 0x20);
    }
    sub_DllField_00001D68(M2C_FIELD(arg0, u8 **, 0), 0x80);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((s32) (temp_r0_2 + 1) >= 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r0_2 + 1);
    }
}
