//@flags: fpreg
//! DllBattle:0x0008F88C sub_DllBattle_0008F88C
#include "types.h"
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


extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00000AE8(s32, f32 *);
extern "C" s32 sub_DllBattle_00001C68(s32, f32 *, s32);
extern "C" s32 sub_DllBattle_0005BA64(s32, int);
extern "C" u8 *sub_DllBattle_00074614(...);
extern "C" s32 sub_DllBattle_0007466C(s32, s32, s32, int);






extern "C" void sub_DllBattle_0008F88C(u8 arg0, s32 arg1) {
    s32 arg1_s = arg1;
    struct { s32 sp0; f32 sp4; f32 sp8; f32 spC; f32 sp10; f32 sp14; f32 sp18; f32 sp1C; f32 sp20; f32 sp24; s32 sp28; } spf_0;
    s32 var_r1;
    s32 var_r4;
    s32 var_r6;
    u8 *temp_r0;
    sub_DllBattle_00000578(arg0, &spf_0.sp0, 1);
    sub_DllBattle_00000578(arg0, &spf_0.sp28, 1);
    s16 arg0_s = arg0;
    sub_DllBattle_00001C68((s16)arg0_s, &spf_0.sp4, 1);
    var_r6 = 1;
    if (spf_0.sp0 == 1) {
        var_r6 = sub_DllBattle_0005BA64(arg1_s, 0);
        var_r4 = 0;
        if (!((s32)((s64) var_r6) > (s32)0)) {
            return;
        }
    } else {
        var_r4 = 0;
    }
    do {
        temp_r0 = sub_DllBattle_00074614(arg1, sub_DllBattle_0007466C((s16)arg0_s, spf_0.sp0, var_r4, 0));
        f32 h0 = 0.0f;
        if (temp_r0 != 0 && M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r0) != 0) {
            spf_0.sp8 = h0;
            spf_0.spC = h0;
            spf_0.sp10 = h0;
            spf_0.sp14 = h0;
            spf_0.sp18 = h0;
            spf_0.sp1C = h0;
            spf_0.sp20 = h0;
            spf_0.sp24 = h0;
            if (0 != sub_DllBattle_00000AE8(M2C_FIELD(temp_r0, s32 *, 0x164), &spf_0.sp8) && !(spf_0.sp1C < spf_0.sp4)) {
                if (spf_0.sp28 != 0) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, s32, s32), 0x110)(temp_r0, var_r1, 0);
            }
        }
        var_r4 += 1;
    } while (var_r4 < var_r6);
}
