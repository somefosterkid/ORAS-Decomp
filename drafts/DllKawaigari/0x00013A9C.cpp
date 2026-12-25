//@flags: fpreg
//! DllKawaigari:0x00013A9C sub_DllKawaigari_00013A9C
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


extern "C" s32 sub_DllKawaigari_00000E08(void);
extern "C" s32 sub_DllKawaigari_00013950(s32 *, s32);
extern "C" s32 sub_DllKawaigari_0002007C(s32);
extern "C" u32 sub_DllKawaigari_00037B18(int);




extern s32 data_DllKawaigari_00062C34;

extern "C" s16 sub_DllKawaigari_00013A9C(u8 *arg0, s32 arg1) {
    s32 sp0[4];
    s16 temp_r0;
    s16 temp_r1;
    s16 temp_r1_c;
    s16 temp_r2;
    s16 temp_r3;
    s16 temp_r5;
    s16 var_r5;
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 temp_r2_2;
    s32 temp_r5_2;
    s32 temp_r6;
    var_r5 = -1;
    sub_DllKawaigari_00000E08();
    if ((arg0 != 0) && (arg1 != 0) && (M2C_FIELD(arg0, s32 *, 0) != 0)) {
        s16 temp_ip;
        {
            s16 rc = M2C_FIELD(arg0, s16 *, 4);
            temp_r0 = rc;
        }
        if (((s32) temp_r0 >= 0x28) && (temp_r3 = M2C_FIELD(arg0, s16 *, 6), ((s32) temp_r3 >= 0x28))) {
            if (((s32) temp_r0 <= 0x280) && ((s32) temp_r3 <= 0x280)) {
                {
                    s16 rc = M2C_FIELD(arg0, s16 *, 0x12);
                    temp_ip = rc;
                }
                if (!(((s32) temp_ip >= 0) && (temp_r5 = M2C_FIELD(arg0, s16 *, 0x14), ((s32) temp_r5 >= 0)))) {
block_30:
                    var_r5 = -3;
                } else {
                    temp_r2 = M2C_FIELD(arg0, s16 *, 0x16);
                    if (((s32) temp_r2 >= 0) && (temp_r1 = M2C_FIELD(arg0, s16 *, 0x18), ((s32) temp_r1 >= 0))) {
                        if (((s32) temp_r0 > (s32) temp_ip) && ((s32) temp_r3 > (s32) temp_r5)) {
                            if (((s32) temp_r0 > (s32) temp_r2) && ((s32) temp_r3 > (s32) temp_r1)) {
                                temp_r2_2 = temp_ip - temp_r2;
                                temp_r1_c = temp_r1;
                                temp_r0_2 = temp_r5 - temp_r1_c;
                                temp_r1_2 = temp_r2_2 * temp_r2_2;
                                temp_r6 = (temp_r0_2 * temp_r0_2) + temp_r1_2;
                                temp_r5_2 = sub_DllKawaigari_0002007C(temp_r6) & 0xFFFE;
                                u32 root = sub_DllKawaigari_00037B18(temp_r6 << temp_r5_2);
                                if ((root >> ((temp_r5_2 + 0x20) / 2)) < 0xAU) {
                                    goto block_30;
                                }
                                sp0[0] = 0;
                                sp0[1] = 0;
                                sp0[2] = 0;
                                sp0[3] = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 4) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 8) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0xC) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x10) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x14) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x18) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x1C) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x20) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x24) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x28) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x2C) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x30) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x34) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x38) = 0;
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x3C) = 0;
                                sp0[3] = M2C_FIELD(arg0, s32 *, 0);
                                sp0[0] = (s32) M2C_FIELD(arg0, s16 *, 4);
                                sp0[1] = (s32) M2C_FIELD(arg0, s16 *, 6);
                                sp0[2] = sp0[0];
                                M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x18) = 7;
                                {
                                    s16 *g_12 = &M2C_FIELD(arg0, s16 *, 0x12);
                                    M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x1C) = (s32) (*g_12);
                                    M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s16 *, 0x14);
                                    M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s16 *, 0x16);
                                    {
                                        s32 last = M2C_FIELD(arg0, s16 *, 0x18);
                                        M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0) = 1;
                                        M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x28) = last;
                                    }
                                    M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 4) = 1;
                                    sub_DllKawaigari_00013950(&sp0[0], arg1);
                                    {
                                        s16 rc = (s16) M2C_FIELD(&data_DllKawaigari_00062C34, s32 *, 0x3C);
                                        var_r5 = rc;
                                    }
                                }
                            } else {
                                goto block_30;
                            }
                        } else {
                            goto block_30;
                        }
                    } else {
                        goto block_30;
                    }
                }
            }
        }
    }
    return var_r5;
}
