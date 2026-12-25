//@flags: fpreg
//! 0x0040C668 sub_main_0040C668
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


extern "C" s32 sub_main_0040B930(u8 *, s32);
extern "C" s32 sub_main_004E5FAC(s32, s32);
extern "C" u8 *sub_main_004E5FE0(s32);
extern "C" s32 sub_main_004E600C(s32);
extern "C" s32 sub_main_004E6230(u8 *);
extern "C" s32 sub_main_004E6A90(s32);
extern "C" s32 sub_main_004E6AF0(...);
extern "C" s32 sub_main_004E6D38(s32 *, s32 *);
extern "C" s32 sub_main_004E6D64(s32 *, s32 *);









//! 0x0040C668 sub_main_0040C668
extern "C" s32 sub_main_0040C668(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 sp14;
    s32 sp4;
    s32 sp8;
    u8 *spC_c;
    u8 *spC;
    M2C_UNK32 temp_s0;
    M2C_UNK32 temp_s1;
    M2C_UNK32 temp_s2;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_s3;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_sb;
    u8 *temp_r8;
    var_sb = 0;
    u8 *temp_r0;
    var_r5 = 0;
    temp_r0 = arg0 + (arg1 * 0x48);
    temp_sl = (s32) (temp_r0 + 8);
    s32 temp_sl_s = temp_sl;
    temp_r6 = M2C_FIELD(temp_r0, s32 *, 0x10);
    temp_r6_c = temp_r6;
    s32 sp10;
    if (temp_r6_c <= 0) {
        return 0;
    }
    for (;;) {
        if (M2C_FIELD(arg0, u8 *, 5) != 0) {
            var_r0 = 0xB;
            return var_r0;
        }
        temp_r4 = sub_main_004E5FAC(temp_sl, var_r5);
        temp_r8 = sub_main_004E5FE0(temp_r4);
        temp_r4_2 = sub_main_004E600C(temp_r4);
        if (M2C_FIELD(temp_r8, s32 *, 0xC) & 1 && ((sub_main_004E6AF0(temp_r4_2) != 0 && (sp8 = sub_main_004E6A90(temp_r4_2), sp4 = sub_main_004E6230(temp_r8), (sub_main_004E6D64(&sp4, &sp8) != 0))) || (M2C_FIELD(temp_r8, s32 *, 0xC) & 1 && sub_main_004E6AF0(temp_r4_2) == 0))) {
            var_r4 = 0;
            if (temp_r6 > 0) {
                do {
                    if (var_r4 != var_r5 && (temp_r0_2 = sub_main_004E5FAC(temp_sl_s, var_r4), sp0 = temp_r0_2, spC = sub_main_004E5FE0(temp_r0_2), sp0 = sub_main_004E600C(temp_r0_2), (sub_main_004E6AF0(sp0) != 0)) && (sp14 = sub_main_004E6A90(sp0), sp10 = sub_main_004E6230(temp_r8), (sub_main_004E6D38(&sp10, &sp14) != 0))) {
                        var_sb = 1;
                        spC_c = spC;
                        CopyBlockTo<u32, 4>((u32 *) &M2C_FIELD(temp_r8, M2C_UNK32 *, 0), (const u32 *) &M2C_FIELD(spC_c, M2C_UNK32 *, 0));
                        var_r5 = var_r5 - (1);
                        CopyBlockTo<u32, 4>((u32 *) &M2C_FIELD(spC_c, M2C_UNK32 *, 0), (const u32 *) &M2C_FIELD(temp_r8, M2C_UNK32 *, 0));
                        break;
                    }
                    var_r4 += 1;
                } while (var_r4 < temp_r6);
            }
        }
        var_r5 += 1;
        if (temp_r6 <= var_r5) {
            if ((var_sb == 0) || (var_r0 = sub_main_0040B930(arg0, arg1), (var_r0 == 0))) {
                return 0;
            }
            return var_r0;
        }
    }
}
