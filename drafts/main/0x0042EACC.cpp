//! 0x0042EACC sub_main_0042EACC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "armintr.h"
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
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u64 sub_main_00131A88(...);
extern "C" u64 sub_main_0013EB2C(s32 *, s32, int, int, int);
extern "C" s32 sub_main_0014E3E4(u8 *, s32);
extern "C" s32 sub_main_002C6BB0(u8 *, int, int);
extern "C" s32 sub_main_002C79FC(u8 *, int);
extern "C" s32 sub_main_002C7C08(...);
extern "C" s32 sub_main_002C7D48(u8 *, u8 *, u8 *, int, int);
extern "C" s32 sub_main_002C81F4(void);
extern "C" s32 sub_main_002C8344(u8 *);










extern "C" void sub_main_0042EACC(u8 *arg0) {
    s32 sp8;
    s32 spC;
    s32 temp_r1;
    s32 temp_r1_2;
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    s32 var_r0;
    s32 var_r1;
    u8 *var_r5;

    var_r0 = sub_main_002C7C08(arg0 + 0x28 + 0x20, M2C_FIELD(arg0, s32 *, 0x28));
    var_r1 = var_r0 & 0x80000000;
    if (!(var_r1 & 0x80000000)) {
        var_r0 = sub_main_002C79FC(arg0 + 0x48, 4);
        var_r1 = var_r0 & 0x80000000;
        if (!(var_r1 & 0x80000000)) {
            if (M2C_FIELD(arg0, s32 *, 0x84C) != 0) {
                var_r5 = arg0 + 0x800 + 0x34;
                sub_main_002C81F4();
                goto block_4;
            }
            var_r5 = arg0 + 0x820;
            sub_main_002C6BB0(arg0 + 0x34, 0xE10, 1);
            var_r0 = sub_main_002C7D48(var_r5, arg0 + 0x48, arg0 + 0x34, 0, 0);
            var_r1 = var_r0 & 0x80000000;
            if (!(var_r1 & 0x80000000)) {
block_4:
                var_r0 = sub_main_002C8344(var_r5);
                var_r1 = var_r0 & 0x80000000;
                if (var_r1 & 0x80000000) {
                    /* Duplicate return node #5. Try simplifying control flow for better match */
                    M2C_FIELD(arg0, s32 *, 0x30) = var_r0;
                    sub_main_0014E3E4(arg0, var_r1);
                    return;
                }
                temp_ret = armintr_svc40();
                temp_ret_2 = sub_main_00131A88(temp_ret, (u32) (temp_ret >> 32), 0xBAD34AEE, 3);
                temp_r1 = (u32) (temp_ret_2 >> 32);
                sp8 = (u32) temp_ret_2;
                spC = temp_r1;
                temp_ret_3 = sub_main_0013EB2C(&sp8, temp_r1, 0xD7B634DB, 0x431BDE82, 0x12);
                temp_r1_2 = (u32) (temp_ret_3 >> 32);
                M2C_FIELD(arg0, s32 *, 0x860) = temp_ret_3;
                M2C_FIELD((arg0 + 0x860), s32 *, 4) = temp_r1_2;
                return;
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            M2C_FIELD(arg0, s32 *, 0x30) = var_r0;
            sub_main_0014E3E4(arg0, var_r1);
            return;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x30) = var_r0;
    sub_main_0014E3E4(arg0, var_r1);
}
