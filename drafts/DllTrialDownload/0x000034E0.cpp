//@flags: O2
//! DllTrialDownload:0x000034E0 sub_DllTrialDownload_000034E0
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


extern "C" s32 sub_DllTrialDownload_000001A8(s32, int);
extern "C" s32 sub_DllTrialDownload_00000260(...);
extern "C" s32 sub_DllTrialDownload_00000428(...);
extern "C" s32 sub_DllTrialDownload_00000430(s32, int);
extern "C" s32 sub_DllTrialDownload_00000438(...);
extern "C" s32 sub_DllTrialDownload_00000440(u8 *, int);
extern "C" s32 sub_DllTrialDownload_00000448(...);
extern "C" s32 sub_DllTrialDownload_000043DC(u8 *);
extern "C" s32 sub_DllTrialDownload_00004520(u8 *);
extern "C" s32 sub_DllTrialDownload_00004780(...);
extern "C" s32 sub_DllTrialDownload_000049E4(u8 *);
extern "C" s32 sub_DllTrialDownload_00004DAC(u8 *, int, int, int, int);
extern "C" s32 sub_DllTrialDownload_00005744(u8 *, int);
extern "C" s32 sub_DllTrialDownload_000061A0(u8 *);














extern s32 data_DllTrialDownload_00008158;
extern s32 data_DllTrialDownload_0000816C;
extern s32 data_DllTrialDownload_0000845C;

static inline s32 ihget_ownload_000034E0_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x5C); }
static inline s32 ihget_ownload_000034E0_1_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x80); }
static inline s32 ihget_ownload_000034E0_2_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x9C); }
static inline s32 ihget_ownload_000034E0_3_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x84); }
static inline s32 ihget_ownload_000034E0_4_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xAA4); }
static inline s32 ihget_ownload_000034E0_5_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x8F8); }
static inline s32 ihget_ownload_000034E0_6_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xA44); }
static inline s32 ihget_ownload_000034E0_7_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x26C); }
static inline s32 ihget_ownload_000034E0_8_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xA40); }
static inline s32 ihget_ownload_000034E0_9_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x8FC); }
static inline s32 ihget_ownload_000034E0_10_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xB0); }
static inline s32 ihget_ownload_000034E0_11_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xA6C); }
extern "C" void sub_DllTrialDownload_000034E0(u8 *arg0, s8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_sb; s32 *temp_sb_p;
    s32 var_r5_3;
    s32 var_r5_4;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_r5;

    var_r5 = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    do {
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 0, *(&data_DllTrialDownload_00008158 + (var_r5 * 4)));
        var_r5 += 1;
    } while (var_r5 < 5U);
    var_r5_2 = 0;
    do {
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 1, *(&data_DllTrialDownload_0000816C + (var_r5_2 * 4)), 0);
        var_r5_2 += 1;
    } while (var_r5_2 < 0x13U);
    temp_r0 = ihget_ownload_000034E0_1_c(arg0);
    if (temp_r0 != 0) {
        sub_DllTrialDownload_00000430(temp_r0, 0);
    }
    temp_r0_2 = ihget_ownload_000034E0_2_c(arg0);
    if (temp_r0_2 != 0) {
        sub_DllTrialDownload_00000260(temp_r0_2, 1);
    }
    temp_r0_3 = ihget_ownload_000034E0_3_c(arg0);
    if (temp_r0_3 != 0) {
        sub_DllTrialDownload_000001A8(temp_r0_3, 0);
    }
    M2C_FIELD(arg0, s8 *, 0xA9C) = 0;
    temp_r5 = arg0 + 0x800;
    M2C_FIELD(arg0, s8 *, 0xA70) = arg1;
    temp_sb_p = &data_DllTrialDownload_0000845C - 0x54;
    M2C_FIELD(arg0, s32 *, 0x8F4) = 0;
    switch (arg1) {
    default:
        return;
    case 0:
        sub_DllTrialDownload_00005744(arg0, 0);
        return;
    case 1:
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 1, 0);
        sub_DllTrialDownload_00004DAC(arg0, 0, 0, 1, 1);
        temp_r0_4 = ihget_ownload_000034E0_3_c(arg0);
        if (temp_r0_4 != 0) {
            sub_DllTrialDownload_000001A8(temp_r0_4, 1);
            return;
        }
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0xA6C) = (s32) ihget_ownload_000034E0_4_c(arg0);
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 1, 0xA);
        sub_DllTrialDownload_00000438(arg0, 1, 0xC, *(&data_DllTrialDownload_0000845C + (ihget_ownload_000034E0_5_c(arg0) * 4)));
        sub_DllTrialDownload_00004520(arg0);
        sub_DllTrialDownload_000061A0(arg0);
        sub_DllTrialDownload_000043DC(arg0);
        sub_DllTrialDownload_00000448(ihget_ownload_000034E0_1_c(arg0), sub_DllTrialDownload_00000440(arg0, 1), *(s32 *)((u8 *)temp_sb_p + (ihget_ownload_000034E0_6_c(arg0) * 4)));
        var_r5_3 = 0;
        if ((s32) ihget_ownload_000034E0_7_c(temp_r5) > 5) {
            M2C_FIELD(arg0, s8 *, 0xA9C) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        do {
            sub_DllTrialDownload_00004780(arg0, ihget_ownload_000034E0_8_c(arg0), 0);
            var_r5_3 += 1;
        } while (var_r5_3 < 0x1E);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
        var_r5_4 = 0;
        do {
            sub_DllTrialDownload_00004780(arg0, ihget_ownload_000034E0_8_c(arg0), 0);
            var_r5_4 += 1;
        } while (var_r5_4 < 0x1E);
        if ((s32) ihget_ownload_000034E0_8_c(arg0) > 0) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
            sub_DllTrialDownload_00004780(arg0, ihget_ownload_000034E0_8_c(arg0) - 1, 0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
            sub_DllTrialDownload_00004780(arg0, ihget_ownload_000034E0_8_c(arg0), 0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
            sub_DllTrialDownload_00004780(arg0, ihget_ownload_000034E0_8_c(arg0), 0);
        }
        temp_r0_5 = ihget_ownload_000034E0_9_c(arg0);
        if (temp_r0_5 > (s32) (ihget_ownload_000034E0_8_c(arg0) + 1)) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
            sub_DllTrialDownload_00004780(arg0, ihget_ownload_000034E0_8_c(arg0) + 1, 0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
            sub_DllTrialDownload_00004780(arg0, ihget_ownload_000034E0_8_c(arg0), 0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
            sub_DllTrialDownload_00004780(arg0, ihget_ownload_000034E0_8_c(arg0), 0);
            return;
        }
        if (temp_r0_5 > 8) {
            M2C_FIELD(arg0, s32 *, 0xA4C) = (s32) (temp_r0_5 - 7);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
            sub_DllTrialDownload_00004780(arg0, ihget_ownload_000034E0_8_c(arg0), 1);
            return;
        }
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0xA6C) = (s32) ihget_ownload_000034E0_4_c(arg0);
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 1, 0xA);
        sub_DllTrialDownload_00000438(arg0, 1, 0xC, *(&data_DllTrialDownload_0000845C + (ihget_ownload_000034E0_5_c(arg0) * 4)));
        sub_DllTrialDownload_00004520(arg0);
        sub_DllTrialDownload_000061A0(arg0);
        sub_DllTrialDownload_000043DC(arg0);
        sub_DllTrialDownload_00000448(ihget_ownload_000034E0_1_c(arg0), sub_DllTrialDownload_00000440(arg0, 1), *(s32 *)((u8 *)temp_sb_p + (ihget_ownload_000034E0_6_c(arg0) * 4)));
        if ((s32) ihget_ownload_000034E0_7_c(temp_r5) > 5) {
block_39:
            M2C_FIELD(arg0, s8 *, 0xA9C) = 1;
        }
block_41:
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 0xA6C) = (s32) ihget_ownload_000034E0_4_c(arg0);
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 1, 0xA);
        sub_DllTrialDownload_00000438(arg0, 1, 0xC, *(&data_DllTrialDownload_0000845C + (ihget_ownload_000034E0_5_c(arg0) * 4)));
        sub_DllTrialDownload_00004520(arg0);
        sub_DllTrialDownload_000061A0(arg0);
        sub_DllTrialDownload_000043DC(arg0);
        sub_DllTrialDownload_00000448(ihget_ownload_000034E0_1_c(arg0), sub_DllTrialDownload_00000440(arg0, 1), *(s32 *)((u8 *)temp_sb_p + (ihget_ownload_000034E0_6_c(arg0) * 4)));
        if ((s32) ihget_ownload_000034E0_7_c(temp_r5) > 5) {
            goto block_39;
        }
        goto block_41;
    case 5:
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 0, 0xB4, 1);
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 0, 0x9E, 1);
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 0, 0xA0, 1);
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 0, 0xA2, 1);
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 0, 0xA4, 1);
        sub_DllTrialDownload_00000428(ihget_ownload_000034E0_0_c(arg0), 1, 0xA);
        temp_r0_6 = ihget_ownload_000034E0_2_c(arg0);
        if (temp_r0_6 != 0) {
            sub_DllTrialDownload_00000260(temp_r0_6, 0x12, 1);
            sub_DllTrialDownload_00000260(ihget_ownload_000034E0_2_c(arg0), 0x13, 1);
            sub_DllTrialDownload_00000260(ihget_ownload_000034E0_2_c(arg0), 0x14, 1);
        }
        sub_DllTrialDownload_000049E4(arg0);
        if ((s32) ihget_ownload_000034E0_10_c(arg0) > 5) {
            M2C_FIELD(arg0, s8 *, 0xA9C) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0xAA4) = (s32) ihget_ownload_000034E0_11_c(arg0);
        M2C_FIELD(temp_r5, s32 *, 0x26C) = 0;
        return;
    }
}
