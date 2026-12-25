//@flags: fpreg
//! DllKawaigari:0x0003E9CC sub_DllKawaigari_0003E9CC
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


extern "C" s32 sub_DllKawaigari_000004A0(...);
extern "C" s32 sub_DllKawaigari_000009F8(s32);
extern "C" s32 sub_DllKawaigari_00000A00(s32);
extern "C" s32 sub_DllKawaigari_00000A08(s32);
extern "C" s32 sub_DllKawaigari_0003BD9C(u8 *);
extern "C" s32 sub_DllKawaigari_0003DD30(u8 *);






extern s32 data_DllKawaigari_0010CD64;

extern "C" s32 sub_DllKawaigari_0003E9CC(u8 *arg0) {
    s32 temp_ip_2;
    s32 temp_ip_3_c;
    s32 temp_ip_3;
    s32 temp_r0_7;
    s32 temp_r5_2;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_z;
    int temp_ip;
    u8 temp_r0_3;
    u8 var_r0;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r6;
    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4), u8 **, 4), u8 ***, 4);
    if (!(M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x18)(temp_r0) != 0)) {
        sub_DllKawaigari_000004A0("...");
        return 1;
    }
        temp_r6 = M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4);
        var_r4 = 0;
        do {
            temp_r5 = temp_r6 + (var_r4 * 4);
            temp_r0_2 = M2C_FIELD(temp_r5, u8 ***, 0xC8);
            if (temp_r0_2 != 0) {
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
                M2C_FIELD(temp_r5, u8 ***, 0xC8) = 0;
            }
            var_r4 += 1;
        } while (var_r4 < 8);
        temp_r4 = M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x10);
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r4 != 0) {
        if (M2C_FIELD(temp_r4, s32 *, 0x30) != 0 && temp_r5_2 != 0) {
                sub_DllKawaigari_0003BD9C(temp_r4);
                temp_r0_3 = M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4), u8 *, 0x13E);
            if (temp_r0_3 != 0 && M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4), u8 *, 0x140) != 0) {
                    var_r3 = 0;
                    var_r2 = 0;
                    if (M2C_FIELD(temp_r4, u8 *, 0x1E9) != 0) {
                        temp_ip = M2C_FIELD(temp_r4, u16 *, 0x1E6);
                        var_z = temp_ip == 0x18;
                        if ((s32) temp_ip <= 0x18) {
                            var_z = temp_r0_3 == 1;
                        }
                        if (!var_z) {
                        if (!((s32) temp_ip < 0xD8) && temp_r0_3 == 3) {
                            if ((s32) M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) > 0) {
                                M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) = 0;
                            }
                            temp_ip_2 = M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) - 1;
                            M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) = temp_ip_2;
                            if (temp_ip_2 < -0x1E) {
                                var_r3 = 1;
                                M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) = 0;
                            }
                        } else {
                            M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) = 0;
                            }
                        } else {
                            if ((s32) M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) < 0) {
                                M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) = 0;
                            }
                            temp_ip_3 = M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) + 1;
                            temp_ip_3_c = temp_ip_3;
                            M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) = temp_ip_3_c;
                            if (temp_ip_3_c > 0x1E) {
                                var_r2 = 1;
                                M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x1C) = 0;
                            }
                        }
                    }
                    if ((var_r2 | var_r3) != 0) {
                    if (temp_r0_3 != 1 || var_r2 == 0) {
                        if (temp_r0_3 == 3 && var_r3 != 0) {
                                    var_r0 = 4;
                            { u8 * c85_0 = M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4); M2C_FIELD(c85_0, u8 *, 0x13E) = var_r0; }
                                }
                    } else {
                            var_r0 = 2;
                            M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4), u8 *, 0x13E) = var_r0;
                        }
                    }
                }
            }
            temp_r0_4 = M2C_FIELD(temp_r4, u8 ***, 0x1B8);
            if (temp_r0_4 != 0) {
                if (M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 8)(temp_r0_4) != 0) {
                } else {
                    temp_r0_5 = M2C_FIELD(temp_r4, u8 ***, 0x1B8);
                    if (temp_r0_5 != 0) {
                        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
                    }
                    temp_r0_6 = M2C_FIELD(temp_r4, u8 **, 0x1BC);
                    M2C_FIELD(temp_r4, u8 ***, 0x1B8) = 0;
                    if (temp_r0_6 != 0) {
                        M2C_FIELD(temp_r0_6, s32 *, 0x88) = 0;
                    }
                }
            }
        }
        if ((temp_r5_2 == 0) || (sub_DllKawaigari_000009F8(temp_r5_2) != 0)) {
            temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x2C);
            var_r4_2 = 0;
            do {
                temp_r0_7 = M2C_FIELD((M2C_FIELD(temp_r5_3, s32 *, 0x38) + (var_r4_2 * 0xC)), s32 *, 0);
                if (temp_r0_7 != 0) {
                    sub_DllKawaigari_00000A00(temp_r0_7);
                }
                var_r4_2 += 1;
            } while (var_r4_2 < 2);
            sub_DllKawaigari_0003DD30(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4));
            if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4), u8 **, 0xF8), s32 *, 0x1E4) == 0) && (sub_DllKawaigari_00000A08(M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4), s32 *, 0x28)) != 0)) {
                return 1;
            }
            return 0;
        }
        return 1;
}
