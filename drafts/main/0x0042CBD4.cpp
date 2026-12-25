//@flags: fpreg
//! 0x0042CBD4 sub_main_0042CBD4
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0012FF84(s32 *, s32);
extern "C" s32 sub_main_0042A410(s32, s32);
extern "C" s32 sub_main_0042AB58(s32, s32, s32, s32, s32);




extern s32 data_0042C9D4;
extern s32 data_0042C9E8;
extern s32 data_00617970;

extern "C" s32 sub_main_0042CBD4(s32 arg0, s32 *arg1, s32 arg2, s32 arg3, u8 *arg4, u16 *arg5) {
    s32 spB;
    s32 spC;
    s32 spE;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r4;
    u8 *temp_ip;




    if ((M2C_FIELD(&data_00617970, s32 *, 8) != 0) || (sub_00126174((s32)(&data_0042C9E8), 0x24E, (s32)(&data_0042C9D4)), var_r0 = M2C_FIELD(&data_00617970, s32 *, 8), (var_r0 != 0))) {
        var_r4 = 0;
loop_3:
        temp_r0 = sub_main_0042A410(M2C_FIELD(&data_00617970, s32 *, 8), var_r4);
        if (temp_r0 != -1) {
            var_r0_2 = 0;
            temp_r3 = arg0 + (temp_r0 << 8);
loop_5:
            temp_ip = (u8 *)(temp_r3 + (var_r0_2 * 8));
            if (M2C_FIELD(temp_ip, u8 *, 4) == 1) {
                var_r1 = temp_r3 + (var_r0_2 * 8) + 4;
                goto block_9;
            }
            if (M2C_FIELD(temp_ip, u8 *, 0xC) == 1) {
                var_r1 = temp_r3 + (var_r0_2 * 8) + 0xC;
block_9:
                if (var_r1 != 0) {
                    sub_main_0012FF84(&sp8, var_r1);
                    var_r0_3 = 0;
                    temp_r1 = arg0 + (temp_r0 << 8);
loop_11:
                    if (M2C_FIELD((temp_r1 + (var_r0_3 * 8)), u8 *, 4) == 1) {
                        M2C_FIELD((temp_r1 + (var_r0_3 * 8)), s8 *, 4) = 0;
                    } else {
                        var_r0_3 += 1;
                        if (var_r0_3 < 0x20) {
                            goto loop_11;
                        }
                    }
                    sub_main_0042AB58(M2C_FIELD(&data_00617970, s32 *, 8), temp_r0, spE, arg2, arg3);
                    *arg4 = spB;
                    *arg1 = var_r4;
                    if (arg5 != 0) {
                        *arg5 = spC;
                    }
                    return 1;
                }
                goto block_14;
            }
            var_r0_2 += 2;
            if (var_r0_2 >= 0x20) {
                goto block_14;
            }
            goto loop_5;
        }
block_14:
        var_r4 += 1;
        if (var_r4 >= 4) {
            var_r0 = 0;
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_r0;
        }
        goto loop_3;
    }
    return var_r0;
}
