//! DllGts:0x0000C9DC sub_DllGts_0000C9DC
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


extern "C" s32 sub_DllGts_00000A84(s32);
extern "C" s32 sub_DllGts_00010984(u8 *, s32, s32 *);


extern "C" void sub_DllGts_0000C9DC(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp6;
    s32 sp7;
    s32 sp34;
    s32 sp0;
    s32 *spA0;
    s16 var_r0;
    s32 temp_r1;
    s32 temp_sl;
    s32 var_r4;
    u16 temp_ip;
    u8 temp_r0;
    u8 *temp_ip_2;
    u8 *temp_r8;

    temp_r8 = arg1 + 0x4400;
    temp_sl = sub_DllGts_00000A84(M2C_FIELD(arg0, s32 *, 0x20));
    var_r4 = 0;
    if ((s32) M2C_FIELD(temp_r8, s32 *, 0x4C) > 0) {
        spA0 = (s32 *)(arg1 + 0x4400 + 0x68);
        do {
            M2C_FIELD((arg2 + var_r4), s8 *, 0) = 0;
            M2C_FIELD((arg3 + var_r4), s8 *, 0) = 0;
            sub_DllGts_00010984(arg1, var_r4, &sp0);
            if (M2C_FIELD(arg1, u8 *, 0x214) != 0) {
                temp_r1 = *spA0;
                var_r0 = M2C_FIELD((temp_r1 + (sp4 * 2)), s16 *, 0xEA4);
                if (var_r0 != -1) {
                    if (sp6 != 0) {
                        temp_ip = M2C_FIELD((temp_r1 + (var_r0 * 4)), u16 *, 0);
                        if (sp7 != 0) {
                            if (temp_ip == sp4) {
loop_7:
                                temp_ip_2 = (u8 *) (temp_r1 + (var_r0 * 4));
                                if ((sp6 == M2C_FIELD(temp_ip_2, u8 *, 2)) && (sp7 == M2C_FIELD(temp_ip_2, u8 *, 3))) {
                                    goto block_21;
                                }
                                var_r0 += 1;
                                if (M2C_FIELD((temp_r1 + (var_r0 * 4)), u16 *, 0) != sp4) {

                                } else {
                                    goto loop_7;
                                }
                            }
                        } else if (temp_ip == sp4) {
loop_18:
                            if (sp6 != M2C_FIELD((temp_r1 + (var_r0 * 4)), u8 *, 2)) {
                                var_r0 += 1;
                                if (M2C_FIELD((temp_r1 + (var_r0 * 4)), u16 *, 0) != sp4) {

                                } else {
                                    goto loop_18;
                                }
                            } else {
                                goto block_21;
                            }
                        }
                    } else if (sp7 != 0) {
                        if (M2C_FIELD((temp_r1 + (var_r0 * 4)), u16 *, 0) == sp4) {
loop_14:
                            if (sp7 != M2C_FIELD((temp_r1 + (var_r0 * 4)), u8 *, 3)) {
                                var_r0 += 1;
                                if (M2C_FIELD((temp_r1 + (var_r0 * 4)), u16 *, 0) != sp4) {

                                } else {
                                    goto loop_14;
                                }
                            } else {
                                goto block_21;
                            }
                        }
                    } else {
                        goto block_21;
                    }
                }
            } else {
block_21:
                M2C_FIELD((arg2 + var_r4), s8 *, 0) = 1;
            }
            temp_r0 = M2C_FIELD(arg1, u8 *, 0x215);
            switch (temp_r0) {                      /* irregular */
            case 1:
                if (sp34 == temp_sl) {
                default:
block_28:
                    M2C_FIELD((arg3 + var_r4), s8 *, 0) = 1;
                }
                break;
            case 2:
                if (sp34 != temp_sl) {
                    goto block_28;
                }
                break;
            }
            var_r4 += 1;
        } while ((s32) M2C_FIELD(temp_r8, s32 *, 0x4C) > var_r4);
    }
}
