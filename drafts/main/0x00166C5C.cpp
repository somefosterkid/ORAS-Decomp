//! 0x00166C5C sub_main_00166C5C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" u8 *__aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" u64 sub_0017A868(u8 *, u8 *, s32);
extern "C" s32 sub_main_00174E68(s32, u8 *);
extern "C" s32 sub_main_001753A4(void);
extern "C" s32 sub_main_001753FC(...);
extern "C" u8 *sub_main_0017B3BC(s32, s32);






extern s32 data_005DC788;
extern s32 sub_main_0017AC00;

extern "C" s32 sub_main_00166C5C(u8 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;
    s32 var_r4_2;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *var_r0_2;




    var_r4 = *arg2;
    if (!(var_r4 & 0x1F)) {
        temp_r0 = ((arg1 * 0x2D4) + 0x1F) & ~0x1F;
        temp_sb = var_r4 + temp_r0;
        if ((s32) (temp_sb - arg3) <= 0) {
            sp0 = temp_r0;
            temp_fp = var_r4;
            temp_r6 = arg0 + 0x20;
            var_r5 = 0;
            temp_r7 = (u32) MULTU_HI(0xB509E68B, temp_r0) >> 9;
            if (temp_r7 > 0U) {
                do {
                    if (var_r4 == 0) {
                        var_r2 = 0;
                    } else {
                        var_r2 = sub_main_00174E68(var_r4, temp_r6);
                    }
                    sub_0017A868(temp_r6 + 0x14, temp_r6 + 0x18, var_r2 + 0xF4);
                    var_r5 += 1;
                    var_r4 += 0x2D4;
                } while (var_r5 < temp_r7);
            }
            M2C_FIELD(arg0, s32 *, 0x20) = temp_fp;
            M2C_FIELD(temp_r6, s32 *, 4) = sp0;
            *arg2 = temp_sb;
            temp_r0_2 = ((arg1 * 0x88) + 0x1F) & ~0x1F;
            temp_r1 = temp_sb + temp_r0_2;
            sp8 = temp_r1;
            if ((s32) (temp_r1 - arg3) > 0) {
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return 0;
            }
            sp4 = temp_r0_2;
            var_r4_2 = temp_sb;
            temp_r6_2 = arg0 + 0x40;
            var_r1 = 0xF0F0F0F1 * temp_r0_2;
            var_r5_2 = 0;
            sp0 = temp_sb;
            temp_r7_2 = (u32) MULTU_HI(0xF0F0F0F1, temp_r0_2) >> 7;
            if (temp_r7_2 > 0U) {
                do {
                    var_r0 = var_r4_2;
                    if (var_r0 != 0) {
                        temp_r0_3 = sub_main_0017B3BC(var_r0, var_r1);
                        M2C_FIELD(temp_r0_3, s32 **, 0) = &data_005DC788;
                        *(s64 *)((u8 *)(temp_r0_3) + 0x1C) = 0;
                        temp_r0_4 = temp_r0_3 + 0x24;
                        M2C_FIELD(temp_r0_3, s32 *, 0x24) = 0;
                        temp_r0_5 = temp_r0_4 + 4;
                        M2C_FIELD(temp_r0_4, s32 *, 4) = -1;
                        M2C_FIELD(temp_r0_5, s32 *, 4) = 0;
                        temp_r0_6 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_5 + 8, &sub_main_0017AC00, 8, 4);
                        temp_r2 = temp_r0_6 - 0x30;
                        temp_r0_7 = temp_r0_6 + 0x20;
                        M2C_FIELD(temp_r0_6, s32 *, 0x20) = 0;
                        M2C_FIELD(temp_r0_7, s32 *, 4) = 0;
                        M2C_FIELD(temp_r0_7, s32 *, 0x14) = 0;
                        M2C_FIELD(temp_r0_7, s8 *, 0x24) = 0;
                        M2C_FIELD(temp_r0_7, s32 *, 8) = 0;
                        M2C_FIELD(temp_r0_7, s32 *, 0x18) = 0;
                        M2C_FIELD(temp_r0_7, s8 *, 0x25) = 0;
                        M2C_FIELD(temp_r0_7, s32 *, 0xC) = 0;
                        M2C_FIELD(temp_r0_7, s32 *, 0x1C) = 0;
                        M2C_FIELD(temp_r0_7, s8 *, 0x26) = 0;
                        M2C_FIELD(temp_r0_7, s32 *, 0x10) = 0;
                        M2C_FIELD(temp_r0_7, s32 *, 0x20) = 0;
                        M2C_FIELD(temp_r0_7, s8 *, 0x27) = 0;
                        M2C_FIELD(temp_r2, s32 *, 0x80) = 0;
                        var_r0 = (s32) temp_r2;
                        M2C_FIELD(temp_r2, s32 *, 0x84) = 0;
                    }
                    var_r1 = (u32) (sub_0017A868(temp_r6_2 + 0x14, temp_r6_2 + 0x18, var_r0 + 0x80) >> 32);
                    var_r5_2 += 1;
                    var_r4_2 += 0x88;
                } while (var_r5_2 < temp_r7_2);
            }
            M2C_FIELD(temp_r6_2, s32 *, 0xC) = sp0;
            M2C_FIELD(temp_r6_2, s32 *, 0x10) = sp4;
            *arg2 = sp8;
            var_r0_2 = M2C_FIELD(arg0, u8 **, 0x38);
            if (var_r0_2 != (arg0 + 0x38)) {
                do {
                    M2C_FIELD(var_r0_2, u8 **, 0x1A4) = (u8 *) (arg0 + 0x40);
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0);
                } while (var_r0_2 != (arg0 + 0x34 + 4));
            }
            sub_main_001753FC(sub_main_001753A4(), arg0 + 0x40);
            return 1;
        }
    }
    return 0;
}
