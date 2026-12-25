//@flags: O2
//! DllGts:0x00008EF8 sub_DllGts_00008EF8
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


extern "C" s32 sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllGts_00000204(int, s32, int);
extern "C" u8 **sub_DllGts_0000037C(s32, u32);
extern "C" u8 **sub_DllGts_0000039C(u8 **, s32);
extern "C" s32 sub_DllGts_000003EC(s32, u8 **, u32, u32);
extern "C" s32 sub_DllGts_0000057C(u16 *, s32 *, int);
extern "C" s32 *sub_DllGts_00000594(int, s32);
extern "C" s32 sub_DllGts_000005A4(void* p);
extern "C" s32 sub_DllGts_0000076C(...);
extern "C" s16 sub_DllGts_00000774(u8 **);
extern "C" s32 sub_DllGts_0000077C(u8 **, int);
extern "C" u32 sub_DllGts_00000784(s32);
extern "C" u32 sub_DllGts_0000078C(u8 **);
extern "C" s8 sub_DllGts_00000794(u8 **);
extern "C" s32 sub_DllGts_0000079C(u8 **, s32);















extern s32 data_DllGts_0001EBA0;

extern "C" s32 sub_DllGts_00008EF8(u8 *arg0) {
    s16 temp_r6_2;
    s16 temp_r7;
    s16 var_r3;
    s32 *temp_sl;
    s32 temp_fp;
    s32 temp_ip_2;
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 *temp_r6;
    s32 temp_r7_2;
    s32 temp_sl_2;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r4_2;
    s8 var_r0_2;
    s8 var_r0_4;
    u16 *temp_r3;
    u16 *var_r0_3;
    u16 *var_r1_3;
    u16 temp_r4;
    u16 var_r2_3;
    u32 temp_r0;
    u32 temp_r0_4;
    u32 temp_r0_8;
    u32 var_r4;
    u32 var_r4_3;
    u8 **temp_r7_3;
    u8 **var_r0;
    u8 *temp_ip;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r8;
    u8 *temp_r8_2;

    temp_ip = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u8 **, 0x68);
    if (M2C_FIELD(temp_ip, u8 *, 0x144A) != 0) {
        return 1;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r1 != 0) {
        temp_r0 = temp_r1 - 1;
        if (temp_r0 <= 0x1EU) {
            var_r0 = sub_DllGts_00000204(0x10, M2C_FIELD(arg0, s32 *, 0x28), 1);
            if (var_r0 != 0) {
                var_r0 = sub_DllGts_0000039C(var_r0, M2C_FIELD(arg0, s32 *, 0x28));
            }
            var_r4 = 0;
            do {
                sub_DllGts_000003EC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 8), var_r0, temp_r0, var_r4);
                temp_fp = sub_DllGts_0000076C(var_r0);
                temp_r7 = sub_DllGts_00000774(var_r0);
                temp_r0_2 = sub_DllGts_0000077C(var_r0, 2);
                if (temp_r7 != 0) {
                    if (temp_r0_2 != 0) {

                    } else {
                        temp_r0_3 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u8 **, 0x68);
                        temp_r8 = temp_r0_3 + (M2C_FIELD(temp_r0_3, s32 *, 0x144C) * 4);
                        M2C_FIELD(temp_r8, s16 *, 0) = temp_r7;
                        temp_r0_4 = sub_DllGts_0000078C(var_r0);
                        if (temp_r0_4 >= 3U) {
                            sub_DllGts_000001FC(0, 0, 0);
                        }
                        M2C_FIELD(temp_r8, s8 *, 2) = (s8) *(&data_DllGts_0001EBA0 + (temp_r0_4 * 4));
                        var_r0_2 = sub_DllGts_00000794(var_r0);
                        if (var_r0_2 != 0) {
                            if ((u32) (var_r0_2 - 1) <= 9U) {
                                var_r0_2 = 1;
                            } else if ((u32) (var_r0_2 - 0xB) <= 9U) {
                                var_r0_2 = 2;
                            } else if ((u32) (var_r0_2 - 0x15) <= 9U) {
                                var_r0_2 = 3;
                            } else if ((u32) (var_r0_2 - 0x1F) <= 9U) {
                                var_r0_2 = 4;
                            } else if ((u32) (var_r0_2 - 0x29) <= 9U) {
                                var_r0_2 = 5;
                            } else if ((u32) (var_r0_2 - 0x33) <= 9U) {
                                var_r0_2 = 6;
                            } else if ((u32) (var_r0_2 - 0x3D) <= 9U) {
                                var_r0_2 = 7;
                            } else if ((u32) (var_r0_2 - 0x47) <= 9U) {
                                var_r0_2 = 8;
                            } else if ((u32) (var_r0_2 - 0x51) <= 9U) {
                                var_r0_2 = 9;
                            } else if ((u32) (var_r0_2 - 0x5B) <= 9U) {
                                var_r0_2 = 0xA;
                            } else {
                                sub_DllGts_000001FC(0, 0, 0);
                                var_r0_2 = 0;
                            }
                        }
                        M2C_FIELD(temp_r8, s8 *, 3) = var_r0_2;
                        temp_r0_5 = (u8 *) (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), s32 *, 0x68) + 0x1400);
                        M2C_FIELD(temp_r0_5, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r0_5, s32 *, 0x4C) + 1);
                    }
                }
                sub_DllGts_0000079C(var_r0, temp_fp);
                var_r4 += 1;
            } while (var_r4 < 0x1EU);
            if (var_r0 != 0) {
                M2C_FIELD(*var_r0, s32 (**)(u8 **), 8)(var_r0);
            }
            goto block_92;
        }
        switch (temp_r1) {                          /* irregular */
        case 32:
            temp_r6 = sub_DllGts_00000594(0xEA4, M2C_FIELD(arg0, s32 *, 0x28));
            var_r4_2 = 0;
            var_ip = 1;
            temp_r3 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u16 **, 0x68);
            do {
                var_r1 = M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), s32 *, 0x68) + 0x1400), s32 *, 0x4C);
                if (var_r1 > 0) {
                    var_r0_3 = temp_r3;
                    var_r2 = 0;
                    do {
                        if (*var_r0_3 == var_ip) {
                            temp_sl = temp_r6 + var_r4_2;
                            var_r4_2 += 1;
                            *temp_sl = *(temp_r3 + (var_r2 * 4));
                            *var_r0_3 = 0;
                        }
                        var_r1 -= 1;
                        var_r0_3 += 4;
                        var_r2 += 1;
                    } while (var_r1 != 0);
                }
                var_ip += 1;
            } while (var_ip < 0x2D2);
            sub_DllGts_0000057C(temp_r3, temp_r6, 0xEA4);
            sub_DllGts_000005A4(temp_r6);
            if (M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), s32 *, 0x68) + 0x1400), s32 *, 0x4C) != var_r4_2) {
                sub_DllGts_000001FC(0, 0, 0);
            }
            goto block_92;
        case 33:
            var_r2_2 = 1;
            var_r1_2 = 1;
            M2C_FIELD(temp_ip, s16 *, 0xEA4) = -1;
            do {
                temp_ip_2 = var_r2_2 + 1;
                temp_r7_2 = (temp_ip_2 * 2) + 0xEA4;
                var_r1_2 += 2;
                *(s16 *)(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u8 **, 0x68) + ((var_r2_2 * 2) + 0xEA4)) = -1;
                var_r2_2 = temp_ip_2 + 1;
                *(s16 *)(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u8 **, 0x68) + temp_r7_2) = -1;
            } while (var_r1_2 < 0x2D3);
            var_r2_3 = 0;
            var_r1_3 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u16 **, 0x68);
            var_ip_2 = M2C_FIELD(var_r1_3, s32 *, 0x144C);
            if (var_ip_2 > 0) {
                var_r3 = 0;
                do {
                    temp_r4 = *var_r1_3;
                    if (temp_r4 != var_r2_3) {
                        var_r2_3 = temp_r4;
                        *(s16 *)(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u8 **, 0x68) + ((var_r2_3 * 2) + 0xEA4)) = var_r3;
                    }
                    var_ip_2 -= 1;
                    var_r1_3 += 4;
                    var_r3 += 1;
                } while (var_ip_2 != 0);
            }
            goto block_92;
        case 34:
            M2C_FIELD((temp_ip + 0x1400), s8 *, 0x4A) = 1;
            break;
        }
    } else {
        var_r4_3 = 0;
        if (sub_DllGts_00000784(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x1C)) > 0U) {
            do {
                temp_r7_3 = sub_DllGts_0000037C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x1C), var_r4_3);
                temp_sl_2 = sub_DllGts_0000076C();
                temp_r6_2 = sub_DllGts_00000774(temp_r7_3);
                temp_r0_6 = sub_DllGts_0000077C(temp_r7_3, 2);
                if ((temp_r6_2 != 0) && (temp_r0_6 == 0)) {
                    temp_r0_7 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u8 **, 0x68);
                    temp_r8_2 = temp_r0_7 + (M2C_FIELD(temp_r0_7, s32 *, 0x144C) * 4);
                    M2C_FIELD(temp_r8_2, s16 *, 0) = temp_r6_2;
                    temp_r0_8 = sub_DllGts_0000078C(temp_r7_3);
                    if (temp_r0_8 >= 3U) {
                        sub_DllGts_000001FC(0, 0, 0);
                    }
                    M2C_FIELD(temp_r8_2, s8 *, 2) = (s8) *(&data_DllGts_0001EBA0 + (temp_r0_8 * 4));
                    var_r0_4 = sub_DllGts_00000794(temp_r7_3);
                    if (var_r0_4 != 0) {
                        if ((u32) (var_r0_4 - 1) <= 9U) {
                            var_r0_4 = 1;
                        } else if ((u32) (var_r0_4 - 0xB) <= 9U) {
                            var_r0_4 = 2;
                        } else if ((u32) (var_r0_4 - 0x15) <= 9U) {
                            var_r0_4 = 3;
                        } else if ((u32) (var_r0_4 - 0x1F) <= 9U) {
                            var_r0_4 = 4;
                        } else if ((u32) (var_r0_4 - 0x29) <= 9U) {
                            var_r0_4 = 5;
                        } else if ((u32) (var_r0_4 - 0x33) <= 9U) {
                            var_r0_4 = 6;
                        } else if ((u32) (var_r0_4 - 0x3D) <= 9U) {
                            var_r0_4 = 7;
                        } else if ((u32) (var_r0_4 - 0x47) <= 9U) {
                            var_r0_4 = 8;
                        } else if ((u32) (var_r0_4 - 0x51) <= 9U) {
                            var_r0_4 = 9;
                        } else if ((u32) (var_r0_4 - 0x5B) <= 9U) {
                            var_r0_4 = 0xA;
                        } else {
                            sub_DllGts_000001FC(0, 0, 0);
                            var_r0_4 = 0;
                        }
                    }
                    M2C_FIELD(temp_r8_2, s8 *, 3) = var_r0_4;
                    temp_r0_9 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u8 **, 0x68) + 0x1400;
                    M2C_FIELD(temp_r0_9, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r0_9, s32 *, 0x4C) + 1);
                }
                sub_DllGts_0000079C(temp_r7_3, temp_sl_2);
                var_r4_3 += 1;
            } while (sub_DllGts_00000784(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x1C)) > var_r4_3);
        }
block_92:
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
    }
    return 0;
}
