//! DllTrialDownload:0x00000800 sub_DllTrialDownload_00000800
#include "types.h"
#include <new>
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


extern "C" s32 **sub_DllTrialDownload_00000190(...);
extern "C" s32 sub_DllTrialDownload_00000198(s32 **, u8 *);
extern "C" s32 sub_DllTrialDownload_000001A0(void *);
extern "C" s32 sub_DllTrialDownload_000001A8(s32, int);
extern "C" s32 sub_DllTrialDownload_000001B0(s32);
extern "C" s32 sub_DllTrialDownload_000001B8(u8 *);
extern "C" s32 sub_DllTrialDownload_000001C0(u8, int);
extern "C" u8 *sub_DllTrialDownload_000001C8(void);
extern "C" s32 sub_DllTrialDownload_000001D0(void* a0);
extern "C" s32 sub_DllTrialDownload_000001D8(void *, s32 **);
extern "C" s32 sub_DllTrialDownload_000001E0(...);
extern "C" s32 sub_DllTrialDownload_000001E8(...);
extern "C" s32 **sub_DllTrialDownload_000001F0(...);
extern "C" s32 sub_DllTrialDownload_000001F8(u8 *, u32);
extern "C" s32 sub_DllTrialDownload_00000200(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllTrialDownload_00000208(void);
extern "C" s32 sub_DllTrialDownload_00000210(...);
extern "C" s32 sub_DllTrialDownload_00000218(void);
extern "C" s32 sub_DllTrialDownload_00000220(...);
extern "C" s32 sub_DllTrialDownload_00000228(void);
extern "C" s32 sub_DllTrialDownload_00000230(void);
extern "C" s32 sub_DllTrialDownload_00000238(void);
extern "C" s32 sub_DllTrialDownload_00000240(...);
extern "C" s32 sub_DllTrialDownload_00000248(void);
extern "C" s32 sub_DllTrialDownload_00000250(...);
extern "C" void *sub_DllTrialDownload_00000258(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllTrialDownload_00000260(s32, int, int);
extern "C" s32 sub_DllTrialDownload_00000268(s32, int);
extern "C" s32 sub_DllTrialDownload_00000270(s32 **, int);
extern "C" s32 sub_DllTrialDownload_00000278(s32);
extern "C" s32 sub_DllTrialDownload_00000280(s32);
extern "C" s32 sub_DllTrialDownload_00000288(s32);
extern "C" s32 sub_DllTrialDownload_00000290(void* p);
extern "C" s32 sub_DllTrialDownload_000034E0(s32 **, int);
extern "C" s32 sub_DllTrialDownload_00004C30(u8 *, int);
extern "C" s32 sub_DllTrialDownload_00004D60(s32 **, s32, s32);
extern "C" s32 sub_DllTrialDownload_00004DAC(s32 **, int, int, int, int);
extern "C" s32 sub_DllTrialDownload_000054FC(s32 **);
extern "C" s32 sub_DllTrialDownload_00005744(s32 **, u8);
extern "C" s32 **sub_DllTrialDownload_000065C0(s32 **, u8 *, s32, u8 *, s32, s32, u8 *);









































extern s32 data_005DCBF0;
extern s32 data_DllTrialDownload_00008020;
extern s32 data_DllTrialDownload_00008030;

extern "C" u8 sub_DllTrialDownload_00000800(u8 *arg0) {
    s32 **temp_r0_20;
    s32 **temp_r0_7;
    s32 **temp_r5_2;
    s32 **temp_r5_3;
    s32 **temp_r5_6;
    s32 **var_r0;
    s32 **var_r0_3;
    s32 var_r5;
    s32 temp_r0_14;
    s32 temp_r0_16;
    s32 temp_r0_18;
    s32 temp_r0_21;
    s32 temp_r0_24;
    void *temp_r0_26;
    s32 temp_r0_27;
    s32 temp_r0_29;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    void *temp_r0_9;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 var_r0_2;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r7;
    void *var_r7_2;
    s32 var_r8;
    s32 var_sb;
    s8 temp_r1_6;
    u32 temp_r0_13;
    u32 temp_r0_15;
    u32 temp_r1_2;
    u8 (*var_r1)();
    u8 *temp_r2;
    u8 temp_r0;
    u8 temp_r0_10;
    u8 temp_r0_19;
    u8 temp_r0_22;
    u8 temp_r0_23;
    u8 temp_r0_25;
    u8 temp_r0_28;
    u8 temp_r0_3;
    u8 temp_r1;
    u8 temp_r5_5;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_17;
    u8 *temp_r0_4;
    s32 *temp_r1_5;
    u8 *temp_r5;
    u8 *temp_r5_4;
    u8 *var_r0_4;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r0_2) {                            /* switch 1; irregular */
    case 3:                                         /* switch 1 */
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x44);
        var_r8 = 0;
        if (temp_r5 != 0) {
            var_r8 = 1;
            sub_DllTrialDownload_00000210();
            if (sub_DllTrialDownload_00000220(sub_DllTrialDownload_00000218()) != 0) {
                sub_DllTrialDownload_00000228();
                sub_DllTrialDownload_00000230();
                sub_DllTrialDownload_00000228();
                if (sub_DllTrialDownload_00000238() != 0) {
                    sub_DllTrialDownload_00000240(sub_DllTrialDownload_00000228());
                }
                if (M2C_FIELD(temp_r5, u8 *, 0xD) == 0) {
                    temp_r0_3 = M2C_FIELD(temp_r5, u8 *, 0xC);
                    switch (temp_r0_3) {            /* switch 5; irregular */
                    case 2:                         /* switch 5 */
                        sub_DllTrialDownload_00004C30(temp_r5, 1);
                        break;
                    case 0:                         /* switch 5 */
                        sub_DllTrialDownload_00004C30(temp_r5, 0);
                        M2C_FIELD(temp_r5, u8 *, 0xC) = 1U;
                        break;
                    case 1:                         /* switch 5 */
                        sub_DllTrialDownload_00004C30(temp_r5, 0);
                        break;
                    }
                }
            }
            if ((M2C_FIELD(arg0, u8 **, 0xB4) != 0) && (sub_DllTrialDownload_00000208() == 0)) {
                temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x44);
                if (temp_r0_4 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 0x18)(temp_r0_4);
                    M2C_FIELD(arg0, u8 **, 0x44) = 0;
                }
                var_r8 = 0;
            }
        }
        temp_r5_2 = M2C_FIELD(arg0, s32 ***, 0x40);
        var_r7 = 0;
        if (temp_r5_2 != 0) {
            temp_r0_5 = M2C_FIELD(temp_r5_2, s32 *, 0xAA0);
            var_r7 = 1;
            M2C_FIELD(temp_r5_2, s32 *, 0xAA0) = (s32) (temp_r0_5 + 1);
            if (temp_r0_5 >= 3) {
                sub_DllTrialDownload_00000278(M2C_FIELD(temp_r5_2, s32 *, 0x5C));
                var_sb = sub_DllTrialDownload_00000280(M2C_FIELD(temp_r5_2, s32 *, 0x5C));
                temp_r0_6 = M2C_FIELD(temp_r5_2, s32 *, 0x84);
                if (temp_r0_6 != 0) {
                    sub_DllTrialDownload_00000288(temp_r0_6);
                    var_sb &= sub_DllTrialDownload_00000290(M2C_FIELD(temp_r5_2, void **, 0x84)) ^ 1;
                }
                if (var_sb != 0) {
                    temp_r0_7 = M2C_FIELD(arg0, s32 ***, 0x40);
                    if (temp_r0_7 != 0) {
                        M2C_FIELD(M2C_FIELD(temp_r0_7, s32 **, 0), s32 (**)(s32 **), 0x18)(temp_r0_7);
                        M2C_FIELD(arg0, s32 ***, 0x40) = 0;
                    }
                    var_r7 = 0;
                }
            }
        }
        temp_r0_8 = var_r8 | var_r7;
        if ((temp_r0_8 == 0) && (sub_DllTrialDownload_000001B0(temp_r0_8) != 0)) {
            temp_r0 = M2C_FIELD(arg0, u8 *, 0x54);
            M2C_FIELD(arg0, u8 *, 0x51) = temp_r0;
            if (temp_r0 != 1) {
                M2C_FIELD(arg0, u8 *, 0x50) = temp_r0;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                goto block_170;
            }
            return temp_r0;
        }
block_170:
    default:                                        /* switch 1 */
        return 0U;
    case 0:                                         /* switch 1 */
        M2C_FIELD(arg0, u8 *, 0x5C) = 0U;
        if (M2C_FIELD(arg0, u8 *, 0x50) == 0) {
            var_r5 = 0;
            if (*M2C_FIELD(arg0, u8 **, 0x48) != 0) {
                var_r5 = 1;
            }
            var_r0 = sub_DllTrialDownload_00000190(0xAC0, M2C_FIELD(arg0, s32 *, 0x2C));
            if (var_r0 != 0) {
                temp_r2 = M2C_FIELD(arg0, u8 **, 0x48);
                var_r0 = sub_DllTrialDownload_000065C0(var_r0, arg0 + 0x28, var_r5, arg0 + 0x24, (s32) *temp_r2, M2C_FIELD(arg0, s32 *, 0xBC), temp_r2);
            }
            M2C_FIELD(arg0, s32 ***, 0x40) = var_r0;
            sub_DllTrialDownload_00000198(var_r0, arg0 + 0x20);
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        goto block_170;
    case 1:                                         /* switch 1 */
        temp_r5_3 = M2C_FIELD(arg0, s32 ***, 0x40);
        temp_r0_9 = M2C_FIELD(temp_r5_3, void **, 0x84);
        if ((temp_r0_9 != 0) && (sub_DllTrialDownload_000001A0(temp_r0_9) == 0)) {
            var_r0_2 = M2C_FIELD(temp_r5_3, s32 *, 0x8F8);
            if ((var_r0_2 == 2) || (var_r0_2 == 3)) {
                var_r0_2 = sub_DllTrialDownload_000001A8(M2C_FIELD(temp_r5_3, s32 *, 0x84), 0);
            }
            if (sub_DllTrialDownload_000001B0(var_r0_2) != 0) {
                sub_DllTrialDownload_000054FC(M2C_FIELD(arg0, s32 ***, 0x40));
                temp_r0_10 = *M2C_FIELD(arg0, u8 **, 0x48);
                if ((temp_r0_10 != 1) && (temp_r0_10 != 0)) {
                    goto block_70;
                }
                if (M2C_FIELD(arg0, u8 *, 0x15D) != 0) {
                    if (sub_DllTrialDownload_000001B8(M2C_FIELD(arg0, u8 **, 0xD0)) == 0) {
                        M2C_FIELD(arg0, u8 *, 0x15D) = 0U;
                        temp_r0_11 = M2C_FIELD(arg0, u8 **, 0xD0);
                        if (M2C_FIELD(temp_r0_11, u8 *, 8) != 7) {
                            M2C_FIELD(arg0, s32 *, 0x4C) = 2;
                            if (sub_DllTrialDownload_000001C0(M2C_FIELD(temp_r0_11, u8 *, 0x14), 2) != 0) {
                                var_r7_2 = M2C_FIELD(sub_DllTrialDownload_000001C8(), void **, 0x18);
                                var_r0_3 = sub_DllTrialDownload_00000190(0x1C, sub_DllTrialDownload_000001D0(var_r7_2));
                                if (var_r0_3 != 0) {
                                    goto block_44;
                                }
                                goto block_29;
                            }
                            goto block_30;
                        }
                        M2C_FIELD(arg0, u8 *, 0x15C) = 1U;
                        if (*M2C_FIELD(arg0, u8 **, 0x48) == 0) {
                            M2C_FIELD(arg0, u8 *, 0x15C) = 0U;
                            M2C_FIELD(arg0, s32 *, 0xAC) = 0x15;
                            M2C_FIELD(arg0, s8 *, 0xB0) = 0;
                            M2C_FIELD(arg0, u8 *, 0x5D) = 0xDU;
                        }
                        goto block_49;
                    }
                    goto block_49;
                }
                if (M2C_FIELD(arg0, u8 *, 0xE0) != 0) {
                    if (sub_DllTrialDownload_000001B8(M2C_FIELD(arg0, u8 **, 0xD0)) != 0) {
                        goto block_49;
                    }
                    M2C_FIELD(arg0, u8 *, 0xE0) = 0U;
                    temp_r0_12 = M2C_FIELD(arg0, u8 **, 0xD0);
                    if (M2C_FIELD(temp_r0_12, u8 *, 8) != 7) {
                        temp_r1 = M2C_FIELD(temp_r0_12, u8 *, 0x14);
                        if (temp_r1 != 1) {
                            if (temp_r1 != 3) {
                                M2C_FIELD(arg0, s32 *, 0x4C) = 2;
                                if (sub_DllTrialDownload_000001C0(M2C_FIELD(temp_r0_12, u8 *, 0x14), 2) != 0) {
                                    var_r7_2 = M2C_FIELD(sub_DllTrialDownload_000001C8(), void **, 0x18);
                                    var_r0_3 = sub_DllTrialDownload_00000190(0x1C, sub_DllTrialDownload_000001D0(var_r7_2));
                                    if (var_r0_3 != 0) {
block_44:
                                        var_r0_3 = sub_DllTrialDownload_000001F0(var_r0_3, sub_DllTrialDownload_000001D0(var_r7_2));
                                        *var_r0_3 = &data_005DCBF0;
                                    }
block_29:
                                    sub_DllTrialDownload_000001D8(var_r7_2, var_r0_3);
                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xFU;
                                } else {
block_30:
                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xDU;
                                    M2C_FIELD(arg0, s32 *, 0xAC) = 0x18;
                                    M2C_FIELD(arg0, s8 *, 0xB0) = 0xF;
                                }
                            } else {
                                sub_DllTrialDownload_000001F8(temp_r0_12, M2C_FIELD(arg0, u32 *, 0xD8));
                                M2C_FIELD(arg0, u8 *, 0x15D) = 1U;
                                temp_r2_2 = M2C_FIELD(arg0, s32 *, 0xDC);
                                sub_DllTrialDownload_000001E0(M2C_FIELD(arg0, s32 *, 0xD4) + (temp_r2_2 * 0xA74), 0xA74, temp_r2_2);
                                temp_r1_2 = M2C_FIELD(arg0, u32 *, 0xD8);
                                M2C_FIELD((arg0 + (temp_r1_2 * 4)), u32 *, 0xE4) = temp_r1_2;
                                goto block_48;
                            }
                        } else {
                            sub_DllTrialDownload_000001E0(M2C_FIELD(arg0, s32 *, 0xD4) + (M2C_FIELD(arg0, s32 *, 0xDC) * 0xA74), 0xA74, 0x29D);
                            temp_r0_13 = M2C_FIELD(arg0, u32 *, 0xD8);
                            M2C_FIELD((arg0 + (temp_r0_13 * 4)), u32 *, 0xE4) = temp_r0_13;
                            goto block_48;
                        }
                    } else {
                        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xDC);
                        temp_r0_14 = M2C_FIELD(arg0, s32 *, 0xD4);
                        if (M2C_FIELD((temp_r0_14 + ((temp_r1_3 * 0xA74) + 0x46)), u16 *, 0) != 0) {
                            M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (temp_r1_3 + 1);
                        } else {
                            sub_DllTrialDownload_000001E0(temp_r0_14 + (temp_r1_3 * 0xA74), 0xA74, temp_r1_3 * 0x29D);
                            temp_r0_15 = M2C_FIELD(arg0, u32 *, 0xD8);
                            M2C_FIELD((arg0 + (temp_r0_15 * 4)), u32 *, 0xE4) = temp_r0_15;
                        }
block_48:
                        M2C_FIELD(arg0, u32 *, 0xD8) = (u32) (M2C_FIELD(arg0, u32 *, 0xD8) + 1);
                        goto block_49;
                    }
                } else {
                    sub_DllTrialDownload_000001E0(M2C_FIELD(arg0, s32 *, 0xD4) + (M2C_FIELD(arg0, s32 *, 0xDC) * 0xA74), 0xA74, 0x29D);
                    temp_r0_16 = M2C_FIELD(arg0, s32 *, 0xDC);
                    temp_r0_17 = arg0 + 0xD0;
                    sub_DllTrialDownload_000001E8(M2C_FIELD(arg0, u8 **, 0xD0), M2C_FIELD(temp_r0_17, s32 *, 4) + (temp_r0_16 * 0xA74), M2C_FIELD(temp_r0_17, s32 *, 8), temp_r0_16 * 0x29D);
                    M2C_FIELD(arg0, u8 *, 0xE0) = 1U;
                    temp_r0_18 = M2C_FIELD(M2C_FIELD(arg0, s32 ***, 0x40), s32 *, 0x84);
                    if (temp_r0_18 != 0) {
                        sub_DllTrialDownload_000001A8(temp_r0_18, 1);
                    }
block_49:
                    if (((u32) M2C_FIELD(arg0, u32 *, 0xD8) >= 0x1EU) && (M2C_FIELD(arg0, u8 *, 0x15D) == 0)) {
                        temp_r0_19 = *M2C_FIELD(arg0, u8 **, 0x48);
                        switch (temp_r0_19) {       /* switch 2; irregular */
                        case 1:                     /* switch 2 */
                            sub_DllTrialDownload_00004D60(M2C_FIELD(arg0, s32 ***, 0x40), M2C_FIELD(arg0, s32 *, 0xD4), M2C_FIELD(arg0, s32 *, 0xDC));
                            var_r5_2 = 0;
                            do {
                                sub_DllTrialDownload_00000200(M2C_FIELD(arg0, s32 *, 0xBC) + (var_r5_2 * 0x25C), M2C_FIELD(arg0, s32 *, 0xD4) + ((var_r5_2 * 0xA74) + 0x28C), 0x25C);
                                var_r5_2 += 1;
                            } while (var_r5_2 < 0x1E);
block_65:
                            if (*M2C_FIELD(arg0, u8 **, 0x48) == 1) {
                                if ((s32) M2C_FIELD(arg0, s32 *, 0xDC) > 0) {
                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xDU;
                                    M2C_FIELD(arg0, s32 *, 0xAC) = 0x1E;
                                    M2C_FIELD(arg0, s8 *, 0xB0) = 0xA;
                                    if (M2C_FIELD(arg0, u8 *, 0x15C) != 0) {
                                        M2C_FIELD(arg0, u8 *, 0x15C) = 0U;
                                        M2C_FIELD(arg0, s32 *, 0xAC) = 0x15;
                                        M2C_FIELD(arg0, s8 *, 0xB0) = 0xD;
                                        M2C_FIELD(arg0, s32 *, 0x160) = 0x1E;
                                        M2C_FIELD(arg0, s8 *, 0x164) = 0xA;
                                    }
                                } else {
                                    M2C_FIELD(arg0, u8 *, 0x5D) = 0xDU;
                                    M2C_FIELD(arg0, s32 *, 0xAC) = 0x11;
                                    M2C_FIELD(arg0, s8 *, 0xB0) = 0xF;
                                    if (M2C_FIELD(arg0, u8 *, 0x15C) != 0) {
                                        M2C_FIELD(arg0, u8 *, 0x15C) = 0U;
                                        M2C_FIELD(arg0, s32 *, 0xAC) = 0x15;
                                        M2C_FIELD(arg0, s8 *, 0xB0) = 0xD;
                                        M2C_FIELD(arg0, s32 *, 0x160) = 0x11;
                                        M2C_FIELD(arg0, s8 *, 0x164) = 0xF;
                                    }
                                }
                                sub_DllTrialDownload_00004DAC(M2C_FIELD(arg0, s32 ***, 0x40), M2C_FIELD(arg0, s32 *, 0xAC), 1, 0, 1);
                            }
                            break;
                        case 0:                     /* switch 2 */
                            temp_r0_20 = M2C_FIELD(arg0, s32 ***, 0x40);
                            temp_r1_4 = M2C_FIELD(arg0, s32 *, 0xDC);
                            temp_r2_3 = M2C_FIELD(arg0, s32 *, 0xD4);
                            var_r5_3 = 0;
                            M2C_FIELD(temp_r0_20, s32 *, 0xAB4) = temp_r1_4;
                            M2C_FIELD(temp_r0_20, s32 *, 0xA98) = temp_r2_3;
                            M2C_FIELD(temp_r0_20, s32 *, 0xAB8) = temp_r1_4;
                            M2C_FIELD(temp_r0_20, s32 *, 0xA8C) = temp_r2_3;
                            M2C_FIELD(temp_r0_20, s32 *, 0xA94) = temp_r1_4;
                            M2C_FIELD(temp_r0_20, s32 *, 0x8FC) = temp_r1_4;
                            M2C_FIELD(temp_r0_20, s32 *, 0xABC) = (s32) M2C_FIELD(temp_r0_20, s32 *, 0xA4C);
                            M2C_FIELD(temp_r0_20, s32 *, 0xAA4) = 0;
                            M2C_FIELD(temp_r0_20, s32 *, 0xA40) = 0;
                            M2C_FIELD(temp_r0_20, s32 *, 0xA44) = 0;
                            M2C_FIELD(temp_r0_20, s8 *, 0xA80) = 0;
                            do {
                                sub_DllTrialDownload_00000200(M2C_FIELD(arg0, s32 *, 0xC0) + (var_r5_3 * 0x25C), (var_r5_3 * 0xA74) + 0x28C + M2C_FIELD(arg0, s32 *, 0xD4), 0x25C);
                                var_r5_3 += 1;
                            } while (var_r5_3 < 0x1E);
                            if (M2C_FIELD(arg0, u8 *, 0x5D) != 0xD) {
                                sub_DllTrialDownload_000034E0(M2C_FIELD(arg0, s32 ***, 0x40), 0);
                            } else {
                                sub_DllTrialDownload_00004DAC(M2C_FIELD(arg0, s32 ***, 0x40), M2C_FIELD(arg0, s32 *, 0xAC), 1, 0, 1);
                            }
                            goto block_65;
                        }
block_70:
                        temp_r0_21 = M2C_FIELD(M2C_FIELD(arg0, s32 ***, 0x40), s32 *, 0x84);
                        if (temp_r0_21 != 0) {
                            sub_DllTrialDownload_000001A8(temp_r0_21, 0);
                        }
                        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
                    }
                }
            }
        }
        goto block_170;
    case 2:                                         /* switch 1 */
        if (M2C_FIELD(arg0, s32 ***, 0x40) != 0) {
            var_r0_4 = M2C_FIELD(arg0, u8 **, 0x44);
            if (var_r0_4 != 0) {
                if (M2C_FIELD(var_r0_4, u8 *, 0xD) != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x5D) == 2) {
                        var_r0_4 = (u8 *) ((u32) M2C_FIELD(var_r0_4, u32 *, 0x10) >> 0x1F);
                        if (var_r0_4 != 0) {
                            goto block_84;
                        }
                        goto block_87;
                    }
block_84:
                    var_r0_4 = M2C_FIELD(arg0, u8 **, 0xB4);
                    if (var_r0_4 != 0) {
                        var_r0_4 = M2C_FIELD(arg0, u8 **, 0x44);
                        if (sub_DllTrialDownload_00000208() != 0) {
                            if (var_r0_4 != 0) {
                                goto block_87;
                            }
                        } else if (var_r0_4 != 0) {
                            M2C_FIELD(M2C_FIELD(var_r0_4, u8 **, 0), s32 (**)(u8 *), 0x18)(var_r0_4);
                            M2C_FIELD(arg0, u8 **, 0x44) = 0;
                        }
                    } else {
                        goto block_87;
                    }
                } else {
block_87:
                    temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x44);
                    sub_DllTrialDownload_00000210(var_r0_4);
                    if (sub_DllTrialDownload_00000220(sub_DllTrialDownload_00000218()) != 0) {
                        sub_DllTrialDownload_00000228();
                        sub_DllTrialDownload_00000230();
                        sub_DllTrialDownload_00000228();
                        if (sub_DllTrialDownload_00000238() != 0) {
                            sub_DllTrialDownload_00000240(sub_DllTrialDownload_00000228());
                        }
                        if (M2C_FIELD(temp_r5_4, u8 *, 0xD) == 0) {
                            temp_r0_22 = M2C_FIELD(temp_r5_4, u8 *, 0xC);
                            switch (temp_r0_22) {   /* switch 3; irregular */
                            case 2:                 /* switch 3 */
                                sub_DllTrialDownload_00004C30(temp_r5_4, 1);
                                break;
                            case 0:                 /* switch 3 */
                                sub_DllTrialDownload_00004C30(temp_r5_4, 0);
                                M2C_FIELD(temp_r5_4, u8 *, 0xC) = 1U;
                                break;
                            case 1:                 /* switch 3 */
                                sub_DllTrialDownload_00004C30(temp_r5_4, 0);
                                break;
                            }
                        }
                    }
                }
            }
            temp_r0_23 = M2C_FIELD(arg0, u8 *, 0x5D);
            M2C_FIELD(arg0, s32 *, 0xA8) = sub_DllTrialDownload_000054FC(M2C_FIELD(arg0, s32 ***, 0x40));
            if (temp_r0_23 != 5) {
                M2C_FIELD((arg0 + (temp_r0_23 * 4)), s32 *, 0x60) = (s32) M2C_FIELD(M2C_FIELD(arg0, s32 ***, 0x40), s32 *, 0xA40);
            }
            if ((sub_DllTrialDownload_00000250(sub_DllTrialDownload_00000248()) == 0) || (M2C_FIELD(arg0, u8 *, 0x5D) != 0)) {
                temp_r5_5 = M2C_FIELD(arg0, u8 *, 0x5D);
                temp_r1_5 = &data_DllTrialDownload_00008030 + (temp_r5_5 * 8);
                temp_r0_24 = M2C_FIELD(temp_r1_5, s32 *, 4);
                if (!(temp_r0_24 & 1)) {
                    var_r1 = M2C_FIELD(temp_r1_5, u8 (**)(), 0);
                } else {
                    var_r1 = M2C_FIELD((M2C_FIELD((arg0 + (temp_r0_24 >> 1)), s32 *, 0) + M2C_FIELD(temp_r1_5, u8 (**)(), 0)), u8 (**)(), 0);
                }
                temp_r0_25 = var_r1();
                M2C_FIELD(arg0, u8 *, 0x5D) = temp_r0_25;
                if ((temp_r0_25 != temp_r5_5) && (temp_r0_25 != 0xF)) {
                    temp_r5_6 = M2C_FIELD(arg0, s32 ***, 0x40);
                    temp_r0_26 = M2C_FIELD(temp_r5_6, void **, 0x88);
                    if (temp_r0_26 != 0) {
                        operator delete(sub_DllTrialDownload_00000258(temp_r0_26));
                        M2C_FIELD(temp_r5_6, s32 *, 0x88) = 0;
                    }
                    temp_r0_27 = M2C_FIELD(temp_r5_6, s32 *, 0x9C);
                    if (temp_r0_27 != 0) {
                        sub_DllTrialDownload_00000260(temp_r0_27, 1, 1);
                        sub_DllTrialDownload_00000268(M2C_FIELD(temp_r5_6, s32 *, 0x9C), 1);
                    }
                    sub_DllTrialDownload_00000270(temp_r5_6, 1);
                    M2C_FIELD(temp_r5_6, s8 *, 0xAA9) = 0;
                    M2C_FIELD(temp_r5_6, s8 *, 0x8F1) = 0;
                    temp_r0_28 = M2C_FIELD(arg0, u8 *, 0x5D);
                    switch (temp_r0_28) {           /* switch 4; irregular */
                    case 12:                        /* switch 4 */
                    case 4:                         /* switch 4 */
block_131:
                        sub_DllTrialDownload_00005744(M2C_FIELD(arg0, s32 ***, 0x40), M2C_FIELD(arg0, u8 *, 0xA3));
                        break;
                    case 7:                         /* switch 4 */
                    case 11:                        /* switch 4 */
                        goto block_131;
                    default:                        /* switch 4 */
                        temp_r1_6 = M2C_FIELD((&data_DllTrialDownload_00008020 + temp_r0_28), s8 *, 0);
                        if (temp_r1_6 != -1) {
                            sub_DllTrialDownload_000034E0(M2C_FIELD(arg0, s32 ***, 0x40), temp_r1_6);
                        }
                        if (M2C_FIELD(arg0, u8 *, 0x5D) == 9) {
                            sub_DllTrialDownload_00004DAC(M2C_FIELD(arg0, s32 ***, 0x40), 6, 0, 0, 1);
                            temp_r0_29 = M2C_FIELD(M2C_FIELD(arg0, s32 ***, 0x40), s32 *, 0x84);
                            if (temp_r0_29 != 0) {
                                sub_DllTrialDownload_000001A8(temp_r0_29, 1);
                            }
                        }
                        break;
                    case 13:                        /* switch 4 */
                        sub_DllTrialDownload_00004DAC(M2C_FIELD(arg0, s32 ***, 0x40), M2C_FIELD(arg0, s32 *, 0xAC), 1, 0, 1);
                        break;
                    }
                }
                if (M2C_FIELD(arg0, u8 *, 0x5C) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x4C) = 3;
                }
                M2C_FIELD(arg0, s8 *, 0xA0) = 0;
                M2C_FIELD(arg0, s8 *, 0xC6) = 0;
            } else {
                goto block_82;
            }
        } else {
block_82:
            M2C_FIELD(arg0, s32 *, 0x4C) = 3;
        }
        goto block_170;
    }
}
