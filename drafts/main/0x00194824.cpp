//! 0x00194824 sub_main_00194824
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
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


extern "C" s32 sub_main_0017E458(u8 *);
extern "C" s32 sub_main_00195078(u8 *);


extern "C" s32 sub_main_00194824(s32 unused, u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 arg3_c = arg3;
    s32 arg1_c = arg1;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_sb;
    s32 var_r0;
    u16 temp_r0;
    u32 temp_r2;
    u32 temp_r3_2;
    u32 var_ip;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_sb_2;
    var_r0 = sub_main_0017E458(arg0);
    if (var_r0 != 0) {
        temp_r2 = M2C_FIELD(arg2, u32 *, 0);
        temp_r4 = M2C_FIELD(arg2, s32 *, 4);
        if ((u32) (temp_r2 + 0xEC000000) < 0x08000000U) {
            var_ip = temp_r2;
            temp_r6 = M2C_FIELD((arg0 + ((M2C_FIELD(arg0, u16 *, 0x131A) & 1) * 0x60) + (arg1_c * 4)), u8 **, 0x10B0);
            temp_r0 = (u16) M2C_FIELD(temp_r6, s32 *, 0xB4);
            if (!(temp_r0 & 0xC)) {
                temp_r3 = temp_r0 & 3;
                if (temp_r3 == 1) {
                    var_ip = temp_r2 + temp_r4;
                }
                if (temp_r3 == 2) {
                    var_ip += temp_r4 * 2;
                }
            }
            temp_r3_2 = temp_r0 << 0x1C;
            if ((temp_r3_2 >> 0x1E) == 1) {
                temp_sb = temp_r0 & 3;
                if (temp_sb == 1) {
                    var_ip += temp_r4 * 2;
                }
                if (temp_sb == 2) {
                    var_ip += temp_r4 * 4;
                }
            }
            if (((temp_r3_2 >> 0x1E) == 2) && ((temp_r0 & 3) == 1)) {
                temp_r0_2 = temp_r4 + 0xD;
                temp_r0_3 = (0 + (temp_r0_2 << 0x20) + (0x92492493 * temp_r0_2)) >> 0x20;
                var_ip += ((temp_r0_3 >> 3) - (temp_r0_3 >> 0x1F)) * 8;
            }
            if (!((var_ip > 0x14000000U) && (var_ip <= 0x1C000000U))) {
                var_r0 = 0;
                /* Duplicate return node #22. Try simplifying control flow for better match */
                return var_r0;
            }
            temp_sb_2 = temp_r6 + 4;
            temp_r2_2 = ROTATE_RIGHT(temp_r4, 0x10);
            temp_r4_2 = temp_sb_2 + (arg3_c * 0x14);
            temp_r0_4 = ROTATE_RIGHT(temp_r2 + 0x0C000000, 0x10);
            M2C_FIELD(temp_r4_2, u16 *, 0x58) = (u16) M2C_FIELD(arg2, u16 *, 0x12);
            M2C_FIELD(temp_r4_2, s32 *, 0x48) = temp_r0_4;
            M2C_FIELD((temp_r4_2 + 0x48), s32 *, 4) = temp_r2_2;
            if (M2C_FIELD(arg2, s32 *, 8) != 0) {
                sub_main_00195078(temp_r4_2 + 0x50);
                M2C_FIELD(temp_r4_2, s8 *, 0x56) = 1;
            } else {
                M2C_FIELD(temp_r4_2, s8 *, 0x56) = (s16) ((u16) M2C_FIELD(temp_r4_2, s8 *, 0x56) & ~0xFF);
            }
            M2C_FIELD(temp_sb_2, u16 *, 0x46) = (u16) (M2C_FIELD(temp_sb_2, u16 *, 0x46) | (1 << arg3_c));
            M2C_FIELD(temp_r4_2, u8 *, 0x57) = (u8) M2C_FIELD(arg2, u8 *, 0x10);
            M2C_FIELD(temp_r6, s32 *, 0) = (s32) (M2C_FIELD(temp_r6, s32 *, 0) | 0x80000);
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #22. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
