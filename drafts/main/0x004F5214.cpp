#include <math.h>
//! 0x004F5214 sub_main_004F5214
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


extern "C" s32 sub_main_001772D8(int, int, int);
extern "C" s32 sub_main_001773A0(...);
extern "C" s32 sub_main_004F2E8C(...);
extern "C" s32 sub_main_004F2EEC(...);
extern "C" u8 *sub_main_00503028(...);
extern "C" u8 data_00616D84;
extern "C" u32 data_0061E0BC;
extern "C" u8 data_0061E3DC;





extern s32 data_005AD4D4;
extern s32 data_005AED94;
extern s32 data_005AEDAC;
extern u32 data_0061E0C0;
extern s32 data_0061E0C8;
extern s32 data_0061E0D8;
extern s32 data_0061E138;
extern s32 data_0061E150;
extern s32 data_0061E168;
extern s32 data_00688E0C;
extern s32 data_00689100;
extern s32 data_00689118;
extern s32 data_00689130;

extern "C" void sub_main_004F5214(u8 *arg0, u32 arg2, s32 arg3) {
    s32 sp8[2];
    s32 sp18[1];
    s32 sp820[12];
    s32 sp850;
    u32 sp10;
    s32 sp14;
    s32 *sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp58;
    u32 sp5C;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 spE8;
    u8 *spEC;
    u32 spF0;
    s32 spFC;
    s32 sp100;
    s32 *sp104;
    u8 *sp108;
    s32 *sp10C;
    s32 *sp110;
    s32 *sp114;
    s32 sp818;
    f32 temp_s0;
    f32 temp_s0_10;
    f32 temp_s0_11;
    f32 temp_s0_12;
    f32 temp_s0_13;
    f32 temp_s0_14;
    f32 temp_s0_15;
    f32 temp_s0_16;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s0_6;
    f32 temp_s0_7;
    f32 temp_s0_8;
    f32 temp_s0_9;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_4;
    f32 temp_s1_5;
    f32 temp_s2;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_4;
    f32 var_s0_5;
    f32 var_s16;
    f32 var_s16_2;
    f32 var_s18;
    f32 var_s19;
    f32 var_s1;
    f32 var_s3;
    s32 *temp_ip_2;
    s32 *temp_sl;
    s32 *temp_sl_6;
    s32 *var_ip_2;
    s32 *var_r0_19;
    s32 *var_r0_3;
    s32 *var_r1_11;
    s32 *var_r1_3;
    s32 *var_r1_5;
    s32 *var_r1_7;
    s32 *var_r1_9;
    s32 *var_r2_4;
    s32 *var_r3_8;
    s32 *var_sb;
    s32 temp_fp;
    s32 temp_fp_3;
    s32 temp_fp_4;
    s32 temp_ip;
    s32 temp_ip_10;
    s32 temp_ip_11;
    s32 temp_ip_12;
    s32 temp_ip_14;
    s32 temp_ip_5;
    s32 temp_ip_6;
    s32 temp_ip_8;
    s32 temp_ip_9;
    s32 temp_lr_2;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_18;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_23;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_28;
    s32 temp_r0_29;
    s32 temp_r0_2;
    s32 temp_r0_31;
    s32 temp_r0_33;
    s32 temp_r0_36;
    s32 temp_r0_40;
    s32 temp_r0_44;
    s32 temp_r0_45;
    s32 temp_r0_8;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_13;
    s32 temp_r1_15;
    s32 temp_r1_17;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_5;
    s32 temp_r2;
    s32 temp_r2_11;
    s32 temp_r2_12;
    s32 temp_r2_14;
    s32 temp_r2_15;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_6;
    s32 temp_r2_7;
    s32 temp_r2_8;
    s32 temp_r2_9;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_13;
    s32 temp_r3_15;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r7_10;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r7_5;
    s32 temp_r7_7;
    s32 temp_r7_8;
    s32 temp_r7_9;
    s32 temp_r8_10;
    s32 temp_r8_11;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sb_3;
    s32 temp_sb_4;
    s32 temp_sb_5;
    s32 temp_sb_6;
    s32 temp_sl_3;
    s32 temp_sl_5;
    s32 temp_sl_8;
    s32 var_ge;
    s32 var_ge_2;
    s32 var_ge_3;
    s32 var_ge_4;
    s32 var_ip;
    s32 var_ip_4;
    s32 var_ip_5;
    s32 var_ip_6;
    s32 var_ip_7;
    s32 var_lr;
    s32 var_r0_10;
    s32 var_r0_13;
    s32 var_r0_14;
    s32 var_r0_15;
    s32 var_r0_16;
    s32 var_r0_17;
    s32 var_r0_18;
    s32 var_r0_20;
    s32 var_r0_21;
    s32 var_r0_22;
    s32 var_r0_23;
    s32 var_r0_24;
    s32 var_r0_25;
    s32 var_r0_26;
    s32 var_r0_28;
    s32 var_r0_29;
    s32 var_r0_39;
    s32 var_r0_41;
    s32 var_r0_42;
    s32 var_r0_43;
    s32 var_r0_46;
    s32 var_r0_48;
    s32 var_r0_49;
    s32 var_r0_50;
    s32 var_r0_51;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    s32 var_r1;
    s32 var_r1_12;
    s32 var_r1_13;
    s32 var_r1_14;
    s32 var_r1_15;
    s32 var_r1_16;
    s32 var_r1_17;
    s32 var_r1_18;
    s32 var_r1_19;
    s32 var_r1_20;
    s32 var_r1_21;
    s32 var_r1_22;
    s32 var_r1_23;
    s32 var_r1_6;
    s32 var_r1_8;
    s32 var_r2_10;
    s32 var_r2_11;
    s32 var_r2_12;
    s32 var_r2_13;
    s32 var_r2_14;
    s32 var_r2_15;
    s32 var_r2_16;
    s32 var_r2_18;
    s32 var_r2_19;
    s32 var_r2_20;
    s32 var_r2_21;
    s32 var_r2_22;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_6;
    s32 var_r2_7;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_6;
    s32 var_r3_7;
    s32 var_r4;
    s32 var_r4_3;
    s32 var_r6;
    s32 var_r6_10;
    s32 var_r6_4;
    s32 var_r6_9;
    s32 var_r7;
    s32 var_r7_3;
    s32 var_r7_4;
    s32 var_r7_6;
    s32 var_r7_8;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8_4;
    s32 var_r8_6;
    s32 var_r8_7;
    s32 var_s0_3;
    s32 var_sb_3;
    s32 var_sl;
    s32 var_sl_2;
    s32 var_sl_4;
    s32 var_sl_5;
    s32 var_sl_6;
    s32 var_sl_7;
    u32 *temp_ip_13;
    u32 *temp_sl_7;
    u32 *var_r0_30;
    u32 *var_r0_32;
    u32 *var_r0_34;
    u32 *var_r0_36;
    u32 *var_r0_38;
    u32 *var_r0_40;
    u32 *var_r0_44;
    u32 *var_r0_47;
    u32 *var_r2_8;
    u32 *var_r2_9;
    u32 *var_r3_10;
    u32 *var_r3_9;
    u32 temp_ip_3;
    u32 temp_r0_10;
    u32 temp_r0_13;
    u32 temp_r0_19;
    u32 temp_r0_22;
    u32 temp_r0_30;
    u32 temp_r0_32;
    u32 temp_r0_34;
    u32 temp_r0_37;
    u32 temp_r0_41;
    u32 temp_r1;
    u32 temp_r1_6;
    u32 temp_r1_7;
    u32 temp_r2_22;
    u32 temp_r2_23;
    u32 temp_r3_12;
    u32 temp_r3_14;
    u32 temp_r3_8;
    u32 temp_r3_9;
    u32 temp_sb_7;
    u32 temp_sl_2;
    u32 var_ip_3;
    u32 var_r0;
    u32 var_r0_27;
    u32 var_r0_2;
    u32 var_r0_31;
    u32 var_r0_33;
    u32 var_r0_35;
    u32 var_r0_37;
    u32 var_r0_45;
    u32 var_r0_4;
    u32 var_r1_10;
    u32 var_r1_2;
    u32 var_r1_4;
    u32 var_r2;
    u32 var_r2_17;
    u32 var_r2_5;
    u32 var_r3_11;
    u32 var_r3_12;
    u32 var_r3_3;
    u32 var_r3_4;
    u32 var_r3_5;
    u32 var_r6_2;
    u32 var_r6_3;
    u32 var_r6_5;
    u32 var_r6_6;
    u32 var_r6_7;
    u32 var_r6_8;
    u32 var_r7_5;
    u32 var_r7_7;
    u32 var_r8_5;
    u32 var_sb_2;
    u32 var_sb_4;
    u32 var_sl_3;
    u8 temp_r0_12;
    u8 temp_r8_12;
    u8 temp_r8_13;
    u8 temp_r8_8;
    u8 var_r0_11;
    u8 *temp_fp_2;
    u8 *temp_ip_4;
    u8 *temp_ip_7;
    u8 *temp_lr;
    u8 *temp_r0;
    u8 *temp_r0_11;
    u8 *temp_r0_17;
    u8 *temp_r0_26;
    u8 *temp_r0_27;
    u8 *temp_r0_35;
    u8 *temp_r0_38;
    u8 *temp_r0_39;
    u8 *temp_r0_3;
    u8 *temp_r0_42;
    u8 *temp_r0_43;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r1_10;
    u8 *temp_r1_14;
    u8 *temp_r1_16;
    u8 *temp_r1_4;
    u8 *temp_r1_8;
    u8 *temp_r1_9;
    u8 *temp_r2_10;
    u8 *temp_r2_13;
    u8 *temp_r2_16;
    u8 *temp_r2_17;
    u8 *temp_r2_18;
    u8 *temp_r2_19;
    u8 *temp_r2_20;
    u8 *temp_r2_21;
    u8 *temp_r2_24;
    u8 *temp_r2_4;
    u8 *temp_r2_5;
    u8 *temp_r3;
    u8 *temp_r3_16;
    u8 *temp_r3_2;
    u8 *temp_r3_4;
    u8 *temp_r3_6;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6_10;
    u8 *temp_r6_11;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *temp_r6_7;
    u8 *temp_r6_8;
    u8 *temp_r6_9;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r7_6;
    u8 *temp_r8;
    u8 *temp_r8_3;
    u8 *temp_r8_4;
    u8 *temp_r8_5;
    u8 *temp_r8_6;
    u8 *temp_r8_7;
    u8 *temp_r8_9;
    u8 *temp_sb_8;
    u8 *temp_sb_9;
    u8 *temp_sl_4;
    u8 *var_r0_12;
    u8 *var_r4_2;
    u8 *var_r7_2;

    var_r2 = arg2;
    var_r3 = arg3;

    sp100 = 0;
    sp818 = 0;
    temp_r5 = M2C_FIELD(&data_0061E3DC, u8 **, 0);
    if ((sp850 & 0x200) && !(M2C_FIELD(temp_r5, s32 *, 8) & 0x1000)) {
        if (M2C_FIELD(temp_r5, u8 *, 0x648) != 0) {
            temp_r0 = temp_r5 + 0x400;
            var_r3 = M2C_FIELD(temp_r5, s32 *, 0x5E4);
            var_r2_2 = M2C_FIELD(temp_r5, s32 *, 0x5E8);
            temp_ip = M2C_FIELD(temp_r5, s32 *, 0x698);
            var_r4 = (var_r3 - 1) + M2C_FIELD(temp_r0, s32 *, 0x1EC);
            var_r1 = (var_r2_2 - 1) + M2C_FIELD((temp_r0 + 0x1EC), s32 *, 4);
            if (temp_ip <= var_r3) {
                var_r3 = temp_ip - 1;
            } else if (var_r3 < 0) {
                var_r3 = 0;
            }
            temp_r0_2 = M2C_FIELD(temp_r5, s32 *, 0x69C);
            if (temp_r0_2 <= var_r2_2) {
                var_r2_2 = temp_r0_2 - 1;
            } else if (var_r2_2 < 0) {
                var_r2_2 = 0;
            }
            if (temp_ip < var_r4) {
                var_r4 = temp_ip - 1;
            } else if (var_r4 < 0) {
                var_r4 = 0;
            }
            if (temp_r0_2 < var_r1) {
                var_r1 = temp_r0_2 - 1;
            } else if (var_r1 < 0) {
                var_r1 = 0;
            }
            var_ip = 3;
        } else {
            var_r2_2 = 0;
            var_r4 = M2C_FIELD(temp_r5, s32 *, 0x698) - 1;
            var_r3 = 0;
            var_ip = 0;
            var_r1 = M2C_FIELD(temp_r5, s32 *, 0x69C) - 1;
        }
        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0065;
            M2C_FIELD(data_0061E0BC, s32 *, 0) = var_ip;
            data_0061E0BC += 8;
        }
        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
            var_r3 |= var_r2_2 << 0x10;
            M2C_FIELD(data_0061E0BC, s32 *, 0) = var_r3;
            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0066;
            data_0061E0BC += 8;
        }
        var_r2 = data_0061E0BC;
        if (var_r2 < (u32) data_0061E0C0) {
            var_r3 = 0xF0067;
            M2C_FIELD(var_r2, s32 *, 4) = 0xF0067;
            M2C_FIELD(var_r2, s32 *, 0) = (s32) (var_r4 | (var_r1 << 0x10));
            data_0061E0BC = var_r2 + 8;
        }
    }
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 0);
    if (temp_r4 != 0) {
        if (M2C_FIELD(temp_r5, s32 *, 8) & 4) {

        } else {
            if (M2C_FIELD(temp_r4, u8 *, 0x424) != 0) {
                var_r6 = 1;
            } else {
                var_r6 = 0;
            }
            if ((var_r6 != M2C_FIELD(&data_0061E0C8, s32 *, 0xC)) || (M2C_FIELD(temp_r5, s32 *, 4) & 4)) {
                sub_main_004F2E8C(0x251, 0xA, var_r2, (u8 *) var_r3);
                sub_main_004F2E8C(0x200, 0x1E);
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    if (var_r6 != 0) {
                        var_r2_3 = 2;
                    } else {
                        var_r2_3 = 0;
                    }
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = var_r2_3;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0x10229;
                    data_0061E0BC += 8;
                }
                sub_main_004F2E8C(0x200, 0x1E);
                M2C_FIELD(&data_0061E0C8, s32 *, 0xC) = var_r6;
                if (var_r6 != 0) {
                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0x10244;
                        M2C_FIELD(data_0061E0BC, s32 *, 0) = 1;
                        data_0061E0BC += 8;
                    }
                } else if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0x10244;
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                    data_0061E0BC += 8;
                }
            }
        }
        if (M2C_FIELD(temp_r4, u8 *, 0x424) != 0) {
            M2C_FIELD(temp_r4, s32 *, 0x4E8) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x4E8) & ~0x8000);
            M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x1010) = (s32) (M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x1010) | 0x8000);
            M2C_FIELD(temp_r4, u8 *, 0x427) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x427) | 2);
            M2C_FIELD(temp_r4, s32 *, 0x7D8) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x7D8) | 2);
            if (M2C_FIELD(sp850, s32 *, 0) & 0x800000) {
                if (!(M2C_FIELD(temp_r5, s32 *, 8) & 4)) {
                    var_r0 = 1;
                    do {
                        temp_r2 = M2C_FIELD((temp_r4 + (var_r0 * 4)), s32 *, 0x4E4);
                        temp_r3 = M2C_FIELD(&data_0061E0C8, u8 **, 8) + (var_r0 * 4) + 0x1000;
                        var_r0 += 1;
                        M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) ~temp_r2;
                    } while (var_r0 <= 8U);
                }
            }
        }
        if ((M2C_FIELD(sp850, s32 *, 0) & 0x100000) && !(M2C_FIELD(temp_r5, s32 *, 8) & 1)) {
            if (M2C_FIELD(temp_r4, u8 *, 0x424) != 0) {
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF029B;
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                    data_0061E0BC += 8;
                }
                temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0x414);
                sub_main_001773A0(0x29C, M2C_FIELD(temp_r0_3, u32 *, 4), M2C_FIELD(temp_r0_3, u32 **, 0));
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 1;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF028F;
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02A5;
                    data_0061E0BC += 8;
                }
                temp_r0_4 = M2C_FIELD(temp_r4, u8 **, 0x414);
                sub_main_001773A0(0x2A6, M2C_FIELD((temp_r0_4 + 8), u32 *, 4), M2C_FIELD(temp_r0_4, u32 **, 8));
            } else if ((u32) M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x414), u32 *, 4) > 0x200U) {
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF029B;
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0x200;
                    data_0061E0BC += 8;
                }
                temp_r0_5 = M2C_FIELD(temp_r4, u8 **, 0x414);
                sub_main_001773A0(0x29C, M2C_FIELD(temp_r0_5, u32 *, 4) - 0x200, M2C_FIELD(temp_r0_5, u32 **, 0) + 0x800);
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 1;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF028F;
                    data_0061E0BC += 8;
                }
            }
            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02CB;
                data_0061E0BC += 8;
            }
            temp_r0_6 = M2C_FIELD(temp_r4, u8 **, 0x414);
            var_r1_2 = M2C_FIELD(temp_r0_6, u32 *, 4);
            if (var_r1_2 > 0x200U) {
                var_r1_2 = 0x200;
            }
            sub_main_001773A0(0x2CC, var_r1_2, M2C_FIELD(temp_r0_6, u32 **, 0));
            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                M2C_FIELD(data_0061E0BC, s32 *, 0) = 1;
                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02BF;
                data_0061E0BC += 8;
            }
            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02D5;
                data_0061E0BC += 8;
            }
            temp_r0_7 = M2C_FIELD(temp_r4, u8 **, 0x414);
            sub_main_001773A0(0x2D6, M2C_FIELD((temp_r0_7 + 8), u32 *, 4), M2C_FIELD(temp_r0_7, u32 **, 8));
        }
        if ((M2C_FIELD(sp850, s32 *, 0) & 0x01000000) && !(M2C_FIELD(temp_r5, s32 *, 8) & 4)) {
            var_r0_2 = 9;
            do {
                temp_r2_2 = M2C_FIELD((temp_r4 + (var_r0_2 * 4)), s32 *, 0x4E4);
                temp_r3_2 = M2C_FIELD(&data_0061E0C8, u8 **, 8) + (var_r0_2 * 4) + 0x1000;
                var_r0_2 += 1;
                M2C_FIELD(temp_r3_2, s32 *, 0xC) = (s32) ~temp_r2_2;
            } while (var_r0_2 <= 0x10U);
        }
        temp_r0_8 = M2C_FIELD(sp850, s32 *, 0);
        if ((temp_r0_8 & 0x600000) && !(M2C_FIELD(temp_r5, s32 *, 8) & 8)) {
            if ((M2C_FIELD(temp_r4, u8 *, 0x424) != 0) && (temp_r0_8 & 0x400000)) {
                var_r6_2 = 0;
                temp_r7 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x414), u8 * *, 0x10) + (M2C_FIELD(temp_r4, s32 *, 0x41C) * 0xE8);
                if ((u32) M2C_FIELD(temp_r7, u32 *, 0x34) > 0U) {
                    do {
                        sub_main_004F2EEC(0x290U, 4, M2C_FIELD(temp_r7, s32 *, 0x30) + (var_r6_2 * 0x10));
                        var_r6_2 += 1;
                    } while ((u32) M2C_FIELD(temp_r7, u32 *, 0x34) > var_r6_2);
                }
            }
            if (M2C_FIELD(sp850, s32 *, 0) & 0x200000) {
                var_r6_3 = 0;
                temp_r7_2 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x414), u8 * *, 0x10) + (M2C_FIELD(temp_r4, s32 *, 0x418) * 0xE8);
                if ((u32) M2C_FIELD(temp_r7_2, u32 *, 0x34) > 0U) {
                    do {
                        sub_main_004F2EEC(0x2C0U, 4, M2C_FIELD(temp_r7_2, s32 *, 0x30) + (var_r6_3 * 0x10));
                        var_r6_3 += 1;
                    } while ((u32) M2C_FIELD(temp_r7_2, u32 *, 0x34) > var_r6_3);
                }
            }
        }
        if (!(M2C_FIELD(temp_r5, s32 *, 8) & 0x200)) {
            if (M2C_FIELD(sp850, s32 *, 0) & 0x8042) {
                var_r2_4 = &sp68;
                var_r6_4 = 0;
                var_r7 = 0;
                var_r8 = 0xF;
                temp_sl = var_r2_4;
                if (M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 4) == temp_r4) {
                    var_r3_2 = 1;
                } else {
                    var_r3_2 = 0;
                }
                sp64 = var_r3_2;
                M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 4) = temp_r4;
                M2C_FIELD(temp_r5, u8 *, 0x81C) = 1U;
                var_r3_3 = 0;
                sp6C = 0;
                do {
                    if (M2C_FIELD((temp_r4 + (var_r8 * 0xC)), s32 *, 0x358) != -1) {
                        temp_r0_9 = temp_r5 + (var_r8 * 0x18);
                        if (M2C_FIELD(temp_r0_9, u8 *, 0x46D) != 0) {
                            if (M2C_FIELD(temp_r0_9, s32 *, 0x468) == 0) {
                                M2C_FIELD(temp_r5, u8 *, 0x81C) = 0U;
                            } else {
                                temp_r0_10 = M2C_FIELD((temp_r5 + (var_r8 * 4)), u32 *, 0x6A4);
                                if (temp_r0_10 > var_r3_3) {
                                    var_r3_3 = temp_r0_10;
                                }
                            }
                            temp_ip_2 = temp_sl + (var_r6_4 * 8);
                            M2C_FIELD(temp_ip_2, s32 *, 0) = var_r8;
                            if (var_r6_4 != 0) {
                                temp_sb = M2C_FIELD((temp_r5 + (var_r8 * 4)), s32 *, 0x6A4);
                                if (temp_sb <= (s32) M2C_FIELD((temp_r5 + (M2C_FIELD(var_r2_4, s32 *, 0) * 4)), s32 *, 0x6A4)) {
                                    M2C_FIELD(temp_ip_2, s32 **, 4) = var_r2_4;
                                    var_r2_4 = temp_ip_2;
                                } else {
                                    var_r0_3 = M2C_FIELD(var_r2_4, s32 **, 4);
                                    var_r1_3 = var_r2_4;
                                    if (var_r0_3 != 0) {
loop_106:
                                        if (temp_sb <= (s32) M2C_FIELD((temp_r5 + (M2C_FIELD(var_r0_3, s32 *, 0) * 4)), s32 *, 0x6A4)) {
                                            M2C_FIELD(var_r1_3, s32 **, 4) = temp_ip_2;
                                            M2C_FIELD(temp_ip_2, s32 **, 4) = var_r0_3;
                                            if (var_r0_3 == 0) {
                                                goto block_111;
                                            }
                                        } else {
                                            var_r1_3 = var_r0_3;
                                            var_r0_3 = M2C_FIELD(var_r0_3, s32 **, 4);
                                            if (var_r0_3 == 0) {
                                                goto block_111;
                                            }
                                            goto loop_106;
                                        }
                                    } else {
block_111:
                                        M2C_FIELD(var_r1_3, s32 **, 4) = temp_ip_2;
                                        M2C_FIELD(temp_ip_2, s32 **, 4) = 0;
                                    }
                                }
                            }
                            var_r6_4 += 1;
                        } else {
                            (&sp18[0])[var_r7] = var_r8;
                            var_r7 += 1;
                        }
                    }
                    var_r8 -= 1;
                } while (var_r8 >= 0);
                if ((M2C_FIELD(temp_r5, u8 *, 0x76C) != 0) || ((s32) (var_r6_4 + var_r7) > 0xC)) {
                    M2C_FIELD(temp_r5, u8 *, 0x81C) = 0U;
                }
                if (var_r6_4 != 0) {
                    var_r0_4 = M2C_FIELD((temp_r5 + (*var_r2_4 * 4)), s32 *, 0x6A4) & ~0xF;
                    M2C_FIELD(temp_r5, u32 *, 0x6E4) = var_r0_4;
                    if (M2C_FIELD(temp_r5, u8 *, 0x81C) != 0) {
                        if (M2C_FIELD(temp_r5, u8 *, 0x19) == 0) {
                            var_r1_4 = M2C_FIELD(temp_r5, u32 *, 0x6A0);
                            if (var_r1_4 < var_r0_4) {
                                var_r0_4 = var_r1_4;
                            }
                            if (var_r1_4 <= var_r3_3) {
                                var_r1_4 = var_r3_3;
                            }
                            var_r3_3 = var_r1_4;
                        }
                        if ((u32) (var_r3_3 - var_r0_4) >= 0x10000000U) {
                            goto block_126;
                        }
                    }
                } else {
block_126:
                    M2C_FIELD(temp_r5, u8 *, 0x81C) = 0U;
                }
                sp58 = 1;
                if ((M2C_FIELD(temp_r4, s32 *, 0x8F4) == var_r6_4) && (M2C_FIELD(temp_r4, s32 *, 0x938) == var_r7)) {
                    if (!(M2C_FIELD(temp_r5, s32 *, 4) & 0x200)) {
                        var_ip_2 = M2C_FIELD(temp_r4, s32 **, 0x870);
                        var_r1_5 = var_r2_4;
                        var_r0_5 = 0;
                        if (var_r6_4 > 0) {
loop_133:
                            temp_r3_3 = M2C_FIELD(var_r1_5, s32 *, 0);
                            if ((temp_r3_3 != M2C_FIELD(var_ip_2, s32 *, 0)) || (temp_r8 = temp_r4 + (var_r0_5 * 4), ((M2C_FIELD((temp_r5 + (temp_r3_3 * 4)), s32 *, 0x6A4) - M2C_FIELD((temp_r5 + (*var_r2_4 * 4)), s32 *, 0x6A4)) != (M2C_FIELD(temp_r8, s32 *, 0x874) - M2C_FIELD(temp_r4, s32 *, 0x874)))) || (temp_r3_4 = temp_r5 + (temp_r3_3 * 0x18), (M2C_FIELD(temp_r3_4, s32 *, 0x464) != M2C_FIELD(temp_r8, s32 *, 0x8B4)))) {
                                goto block_136;
                            }
                            temp_r8_2 = (M2C_FIELD(temp_r3_4, s32 *, 0x460) - 0x1400) - 1;
                            switch (temp_r8_2) {    /* switch 1; irregular */
                            case 0:                 /* switch 1 */
                                var_r8_2 = 1;
                                break;
                            case 1:                 /* switch 1 */
                                var_r8_2 = 2;
                                break;
                            default:                /* switch 1 */
                                var_r8_2 = 0;
                                break;
                            case 5:                 /* switch 1 */
                                var_r8_2 = 3;
                                break;
                            }
                            if (var_r0_5 < 8) {
                                var_r3_4 = (u32) M2C_FIELD(temp_r4, u32 *, 0x944) >> (var_r0_5 * 4);
                            } else {
                                var_r3_4 = (u32) M2C_FIELD(temp_r4, u32 *, 0x948) >> ((var_r0_5 * 4) - 0x20);
                            }
                            if ((u8) (((M2C_FIELD(temp_r3_4, s32 *, 0x45C) * 4) - 4) | var_r8_2) == (var_r3_4 & 0xF)) {
                                var_r1_5 = M2C_FIELD(var_r1_5, s32 **, 4);
                                var_ip_2 = M2C_FIELD(var_ip_2, s32 **, 4);
                                var_r0_5 += 1;
                                if (var_r0_5 < var_r6_4) {
                                    goto loop_133;
                                }
                            } else {
block_136:
                                sp58 = 0;
                            }
                        }
                        var_r0_6 = 0;
                        if (var_r7 > 0) {
loop_152:
                            if ((&sp18[0])[var_r0_6] == M2C_FIELD((temp_r4 + (var_r0_6 * 4)), s32 *, 0x8F8)) {
                                var_r0_6 += 1;
                                if (var_r0_6 >= var_r7) {
                                    goto block_154;
                                }
                                goto loop_152;
                            }
                            goto block_192;
                        }
block_154:
                        if ((sp58 != 0) && (M2C_FIELD(temp_r5, u8 *, 0x81C) != 0)) {
                            var_r0_7 = sp64;
                            if (M2C_FIELD(temp_r5, u8 *, 0x19) != 0) {
                                var_r3_5 = M2C_FIELD(temp_r5, u32 *, 0x6E4);
                            } else {
                                temp_r1 = M2C_FIELD(temp_r5, u32 *, 0x6A0);
                                var_r3_5 = M2C_FIELD(temp_r5, u32 *, 0x6E4);
                                if ((s32) temp_r1 < (s32) var_r3_5) {
                                    var_r3_5 = temp_r1 & ~0xF;
                                }
                            }
                            if ((M2C_FIELD(temp_r5, u32 *, 0x6E4) == var_r3_5) && (M2C_FIELD(temp_r4, u8 *, 0x425) == 0)) {
                                if ((M2C_FIELD((temp_r5 + (*var_r2_4 * 4)), s32 *, 0x6A4) - var_r3_5) != M2C_FIELD(temp_r4, s32 *, 0x94C)) {
                                    goto block_167;
                                }
                            } else {
block_167:
                                var_r1_6 = 1;
                                temp_r2_3 = M2C_FIELD((temp_r5 + (*var_r2_4 * 4)), s32 *, 0x6A4) - var_r3_5;
                                if ((s32) M2C_FIELD(temp_r4, s32 *, 0x93C) > 1) {
                                    do {
                                        temp_r0_11 = temp_r4 + (var_r1_6 * 0xC);
                                        var_r1_6 += 1;
                                        M2C_FIELD(temp_r0_11, s32 *, 0x94C) = (s32) ((M2C_FIELD(temp_r0_11, s32 *, 0x94C) - M2C_FIELD(temp_r4, s32 *, 0x94C)) + temp_r2_3);
                                    } while ((s32) M2C_FIELD(temp_r4, s32 *, 0x93C) > var_r1_6);
                                }
                                M2C_FIELD(temp_r4, s32 *, 0x94C) = temp_r2_3;
                                var_r0_7 = 0;
                                if (M2C_FIELD(temp_r5, u32 *, 0x6E4) == var_r3_5) {
                                    M2C_FIELD(temp_r4, u8 *, 0x425) = 0U;
                                }
                            }
                            temp_ip_3 = var_r3_5 >> 3;
                            M2C_FIELD(temp_r5, u32 *, 0x6E4) = var_r3_5;
                            M2C_FIELD(temp_r4, u32 *, 0x940) = temp_ip_3;
                            if (var_r0_7 != 0) {
                                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0200;
                                    M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) temp_ip_3;
                                    data_0061E0BC += 8;
                                }
                            } else if (sp64 != 0) {
                                sub_main_004F2EEC(0x200U, (M2C_FIELD(temp_r4, s32 *, 0x93C) * 3) + 1, temp_r4 + 0x940, var_r3_5);
                            } else {
                                sub_main_004F2EEC(0x200U, 0x27, temp_r4 + 0x940, var_r3_5);
                                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                    M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x9DC);
                                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02BB;
                                    data_0061E0BC += 8;
                                }
                                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02BC;
                                    M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x9E0);
                                    data_0061E0BC += 8;
                                }
                                if (M2C_FIELD(temp_r4, u8 *, 0x424) != 0) {
                                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF028B;
                                        M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x9E4);
                                        data_0061E0BC += 8;
                                    }
                                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF028C;
                                        M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x9E8);
                                        data_0061E0BC += 8;
                                    }
                                }
                                var_r1_7 = M2C_FIELD(temp_r4, s32 **, 0x870);
                                M2C_FIELD(temp_r5, u32 *, 0x824) = (u32) (var_r6_4 + var_r7);
                                var_r0_8 = 0;
                                M2C_FIELD(temp_r5, s32 *, 0x820) = var_r6_4;
                                if (var_r6_4 > 0) {
                                    do {
                                        temp_r2_4 = temp_r5 + (var_r0_8 * 4);
                                        var_r0_8 += 1;
                                        M2C_FIELD(temp_r2_4, s32 *, 0x828) = (s32) M2C_FIELD(var_r1_7, s32 *, 0);
                                        var_r1_7 = M2C_FIELD(var_r1_7, s32 **, 4);
                                    } while (var_r6_4 > var_r0_8);
                                }
                                var_r1_8 = 0;
                                if (var_r7 > 0) {
                                    do {
                                        temp_r3_5 = (&sp18[0])[var_r1_8];
                                        temp_r2_5 = temp_r5 + (var_r0_8 * 4);
                                        var_r1_8 += 1;
                                        var_r0_8 += 1;
                                        M2C_FIELD(temp_r2_5, s32 *, 0x828) = temp_r3_5;
                                    } while (var_r7 > var_r1_8);
                                }
                            }
                        } else {
                            goto block_192;
                        }
                    } else {
                        goto block_192;
                    }
                } else {
block_192:
                    var_r1_9 = var_r2_4;
                    var_r0_9 = 0;
                    while (var_r0_9 < var_r6_4) {
                            temp_r3_6 = temp_r4 + (var_r0_9 * 8);
                            temp_r8_3 = temp_r4 + (var_r0_9 * 4);
                            M2C_FIELD(temp_r3_6, s32 *, 0x7F0) = (s32) M2C_FIELD(var_r1_9, s32 *, 0);
                            M2C_FIELD(temp_r8_3, s32 *, 0x874) = (s32) M2C_FIELD((temp_r5 + (M2C_FIELD(var_r1_9, s32 *, 0) * 4)), s32 *, 0x6A4);
                            M2C_FIELD(temp_r8_3, s32 *, 0x8B4) = (s32) M2C_FIELD((temp_r5 + (M2C_FIELD(var_r1_9, s32 *, 0) * 0x18)), s32 *, 0x464);
                            if (var_r0_9 == (var_r6_4 - 1)) {
                                M2C_FIELD(temp_r3_6, u8 **, 0x7F4) = 0;
                            } else {
                                M2C_FIELD(temp_r3_6, u8 **, 0x7F4) = (u8 *) (temp_r3_6 + 0x400 + 0x3F8);
                                var_r1_9 = M2C_FIELD(var_r1_9, s32 **, 4);
                            }
                            var_r0_9 += 1;
                        }
                    var_r0_10 = 0;
                    if (var_r7 > 0) {
                        do {
                            temp_r3_7 = (&sp18[0])[var_r0_10];
                            temp_ip_4 = temp_r4 + (var_r0_10 * 4);
                            var_r0_10 += 1;
                            M2C_FIELD(temp_ip_4, s32 *, 0x8F8) = temp_r3_7;
                        } while (var_r7 > var_r0_10);
                    }
                    M2C_FIELD(temp_r4, s32 **, 0x870) = (s32 *) (temp_r4 + 0x7F0);
                    M2C_FIELD(temp_r4, s32 *, 0x8F4) = var_r6_4;
                    M2C_FIELD(temp_r4, s32 *, 0x938) = var_r7;
                    temp_r0_12 = M2C_FIELD(temp_r5, u8 *, 0x19);
                    if (M2C_FIELD(temp_r5, s32 *, 0x5D8) != 0) {
                        if (temp_r0_12 != 0) {
                            goto block_205;
                        }
                        goto block_224;
                    }
                    if (temp_r0_12 == 0) {
                        M2C_FIELD(temp_r5, u8 *, 0x81C) = 0U;
block_224:
                        temp_r0_13 = M2C_FIELD(temp_r5, u32 *, 0x6A0);
                        if ((s32) temp_r0_13 < (s32) M2C_FIELD(temp_r5, u32 *, 0x6E4)) {
                            var_r0_11 = 1;
                            M2C_FIELD(temp_r5, u32 *, 0x6E4) = (u32) (temp_r0_13 & ~0xF);
                        } else {
                            var_r0_11 = 0;
                        }
                        M2C_FIELD(temp_r4, u8 *, 0x425) = var_r0_11;
                        M2C_FIELD(temp_r4, u32 *, 0x940) = (u32) ((s32) M2C_FIELD(temp_r5, u32 *, 0x6E4) >> 3);
                    } else {
block_205:
                        M2C_FIELD(temp_r4, u32 *, 0x940) = (u32) ((s32) M2C_FIELD(temp_r5, u32 *, 0x6E4) >> 3);
                        M2C_FIELD(temp_r4, u8 *, 0x425) = 0U;
                    }
                    if (M2C_FIELD(temp_r5, u8 *, 0x81C) != 0) {
                        sp108 = temp_r5 + 0x400 + 0x58;
                        spEC = temp_r5 + 0x6A0;
                        sp14 = 0;
                        sp104 = (s32 *)(temp_r4 + 0x800 + 0x13C);
                        spE8 = 0;
                        var_r1_10 = 0;
                        var_r3_6 = 1;
                        var_r0_12 = temp_r4 + 0x800 + 0x14C;
                        M2C_FIELD(temp_r4, s32 *, 0x93C) = 0;
                        do {
                            temp_r8_4 = temp_r4 + (var_r3_6 * 4);
                            var_r3_6 += 1;
                            M2C_FIELD(temp_r8_4, s32 *, 0x940) = 0;
                        } while (var_r3_6 < 0x27);
                        sp5C = 1;
                        var_r3_7 = 0;
                        if (var_r6_4 > 0) {
                            sp110 = (s32 *)(temp_r4 + 0x800 + 0x148);
                            sp114 = (s32 *)(temp_r4 + 0x800 + 0x144);
loop_211:
                            temp_fp = M2C_FIELD(var_r2_4, s32 *, 0);
                            var_sl = 0;
                            sp10C = M2C_FIELD(var_r2_4, s32 **, 4);
                            var_ip_3 = 0;
                            temp_lr = temp_r5 + (temp_fp * 0x18);
                            temp_lr_2 = M2C_FIELD(temp_lr, s32 *, 0x460);
                            temp_r8_5 = temp_lr + 0x400 + 0x58;
                            spF0 = M2C_FIELD((spEC + (temp_fp * 4)), s32 *, 4) - M2C_FIELD(spEC, s32 *, 0x44);
                            if (temp_lr_2 == 0x1400) {
                                var_ip_3 = 1;
                            } else {
                                temp_sb_2 = (temp_lr_2 - 0x1400) - 1;
                                switch (temp_sb_2) { /* switch 2; irregular */
                                case 0:             /* switch 2 */
                                    var_sl = 1;
                                    var_ip_3 = 1;
                                    break;
                                case 1:             /* switch 2 */
                                    var_sl = 2;
                                    var_ip_3 = 2;
                                    break;
                                case 5:             /* switch 2 */
                                    var_sl = 3;
                                    var_ip_3 = 4;
                                    break;
                                }
                            }
                            temp_sb_3 = ((M2C_FIELD(temp_r8_5, s32 *, 4) * 4) - 4) | var_sl;
                            if (var_r3_7 < 8) {
                                var_sl_2 = M2C_FIELD(temp_r4, u32 *, 0x944) | (temp_sb_3 << (var_r3_7 * 4));
                                var_sb = sp114;
                            } else {
                                var_sl_2 = M2C_FIELD(temp_r4, u32 *, 0x948) | (temp_sb_3 << ((var_r3_7 * 4) - 0x20));
                                var_sb = sp110;
                            }
                            *var_sb = var_sl_2;
                            if (M2C_FIELD(temp_r8_5, s32 *, 0xC) != 0) {
                                var_sb_2 = sp5C;
                                if (var_ip_3 > var_sb_2) {
                                    var_sb_2 = var_ip_3;
                                }
                                temp_ip_5 = M2C_FIELD(temp_r8_5, s32 *, 4) * var_ip_3;
                                sp5C = var_sb_2;
                                sp14 = (((sp14 + var_ip_3) - 1) & ~(var_ip_3 - 1)) + temp_ip_5;
                                if (var_r1_10 != 0) {
                                    if (var_r1_10 < 8U) {
                                        goto block_234;
                                    }
                                    M2C_FIELD(var_r0_12, s32 *, 8) = (s32) (M2C_FIELD(var_r0_12, s32 *, 8) | (var_r3_7 << ((var_r1_10 * 4) - 0x20)));
                                } else {
                                    M2C_FIELD(var_r0_12, u32 *, 0) = spF0;
                                    temp_r2_6 = M2C_FIELD(temp_r8_5, s32 *, 0xC);
                                    spE8 = temp_r2_6;
                                    spFC = temp_r2_6 + M2C_FIELD((spEC + (M2C_FIELD(var_r2_4, s32 *, 0) * 4)), s32 *, 4);
block_234:
                                    M2C_FIELD(var_r0_12, s32 *, 4) = (s32) (M2C_FIELD(var_r0_12, s32 *, 4) | (var_r3_7 << (var_r1_10 * 4)));
                                }
                                var_r1_10 += 1;
                                if (((var_r3_7 + 1) != var_r6_4) && (temp_r2_7 = *sp10C, temp_sb_4 = M2C_FIELD((spEC + (temp_r2_7 * 4)), s32 *, 4), var_sl_3 = temp_sb_4 - M2C_FIELD(spEC, s32 *, 0x44), (var_sl_3 > spF0)) && (M2C_FIELD(temp_r8_5, s32 *, 0xC) == M2C_FIELD((sp108 + (temp_r2_7 * 0x18)), s32 *, 0xC)) && (temp_sb_4 < spFC)) {
                                    if (var_r1_10 != 0xC) {
                                        var_lr = 0;
                                    } else {
                                        goto block_252;
                                    }
                                } else {
block_252:
                                    var_lr = 1;
                                    var_sl_3 = M2C_FIELD(var_r0_12, u32 *, 0) + spE8;
                                }
                                var_r2_5 = (u32) ((var_sl_3 - spF0) - temp_ip_5) >> 2;
                                var_ip_4 = var_r2_5 & 3;
                                if (var_ip_4 != 0) {
                                    var_ip_4 = 1;
                                }
                                if ((u32) (var_ip_4 + (var_r2_5 >> 2)) <= (u32) (0xC - var_r1_10)) {
                                    if (var_r2_5 != 0) {
                                        sp14 = ((sp14 + 3) & ~3) + (var_r2_5 * 4);
                                        if (var_r2_5 & 3) {
                                            if (var_r1_10 < 8U) {
                                                M2C_FIELD(var_r0_12, s32 *, 4) = (s32) (M2C_FIELD(var_r0_12, s32 *, 4) | (((var_r2_5 & 3) + 0xB) << (var_r1_10 * 4)));
                                            } else {
                                                M2C_FIELD(var_r0_12, s32 *, 8) = (s32) (M2C_FIELD(var_r0_12, s32 *, 8) | (((var_r2_5 & 3) + 0xB) << ((var_r1_10 * 4) - 0x20)));
                                            }
                                            var_r1_10 += 1;
                                            var_r2_5 &= ~3;
                                        }
                                        if (var_r2_5 > -0x80000001U) {
                                            do {
                                                if (var_r1_10 < 8U) {
                                                    M2C_FIELD(var_r0_12, s32 *, 4) = (s32) (M2C_FIELD(var_r0_12, s32 *, 4) | (0xF << (var_r1_10 * 4)));
                                                } else {
                                                    M2C_FIELD(var_r0_12, s32 *, 8) = (s32) (M2C_FIELD(var_r0_12, s32 *, 8) | (0xF << ((var_r1_10 * 4) - 0x20)));
                                                }
                                                var_r2_5 -= 4;
                                                var_r1_10 += 1;
                                            } while (var_r2_5 != 0);
                                        } else {
                                            temp_r2_8 = -3 - var_r2_5;
                                            var_r8_3 = M2C_FIELD(var_r0_12, s32 *, 4);
                                            temp_r2_9 = temp_r2_8 + ((u32) (temp_r2_8 >> 0x1F) >> 0x1E);
                                            sp58 = temp_r2_9;
                                            var_ip_5 = 0 - (temp_r2_9 >> 2);
                                            if (var_ip_5 > 0) {
                                                var_sb_3 = M2C_FIELD(var_r0_12, s32 *, 8);
                                                var_r2_6 = 0;
                                                do {
                                                    temp_sl_2 = var_r1_10 + var_r2_6;
                                                    var_sl_4 = temp_sl_2 * 4;
                                                    if (temp_sl_2 >= 8U) {
                                                        var_sl_4 -= 0x20;
                                                    }
                                                    var_r2_6 += 1;
                                                    temp_sl_3 = 0xF << var_sl_4;
                                                    if (temp_sl_2 < 8U) {
                                                        var_r8_3 |= temp_sl_3;
                                                    } else {
                                                        var_sb_3 |= temp_sl_3;
                                                    }
                                                    var_ip_5 -= 1;
                                                } while (var_ip_5 != 0);
                                                M2C_FIELD(var_r0_12, s32 *, 4) = var_r8_3;
                                                M2C_FIELD(var_r0_12, s32 *, 8) = var_sb_3;
                                                var_r1_10 -= sp58 >> 2;
                                            }
                                        }
                                    }
                                    if (var_lr != 0) {
                                        if ((((sp14 + sp5C) - 1) & ~(sp5C - 1)) != spE8) {
                                            goto block_274;
                                        }
                                        sp5C = 1;
                                        sp14 = 0;
                                        M2C_FIELD(var_r0_12, s32 *, 8) = (s32) ((spE8 << 0x10) | (var_r1_10 << 0x1C) | M2C_FIELD(var_r0_12, s32 *, 8));
                                        var_r1_10 = 0;
                                        var_r0_12 = var_r0_12 + 8 + 4;
                                        *sp104 = M2C_FIELD(temp_r4, s32 *, 0x93C) + 1;
                                        goto block_276;
                                    }
                                    goto block_276;
                                }
                                goto block_274;
                            }
                            M2C_FIELD(var_r0_12, u32 *, 0) = spF0;
                            M2C_FIELD(var_r0_12, s32 *, 4) = (s32) (M2C_FIELD(var_r0_12, s32 *, 4) | var_r3_7);
                            M2C_FIELD(var_r0_12, s32 *, 8) = (s32) (0x10000000 | ((M2C_FIELD(temp_r8_5, s32 *, 4) * var_ip_3) << 0x10) | M2C_FIELD(var_r0_12, s32 *, 8));
                            var_r0_12 += 0xC;
                            *sp104 = M2C_FIELD(temp_r4, s32 *, 0x93C) + 1;
block_276:
                            var_r2_4 = sp10C;
                            var_r3_7 += 1;
                            if (var_r3_7 >= var_r6_4) {
                                goto block_277;
                            }
                            goto loop_211;
                        }
block_277:
                        if (M2C_FIELD(temp_r5, u8 *, 0x81C) != 0) {
                            var_r0_13 = 0;
                            if (var_r7 > 0) {
                                do {
                                    temp_ip_6 = var_r0_13 + var_r6_4;
                                    var_r0_13 += 1;
                                    M2C_FIELD((temp_r4 + 0x800), s32 *, 0x148) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x948) | (0x10000 << temp_ip_6));
                                } while (var_r7 > var_r0_13);
                            }
                            if (var_r6_4 != 0) {
                                M2C_FIELD(temp_r4, u32 *, 0x948) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x948) | (((var_r6_4 + var_r7) << 0x1C) + 0xF0000000));
                            }
                            if ((M2C_FIELD(temp_r5, u8 *, 0x19) == 0) && (M2C_FIELD(temp_r4, s32 *, 0x93C) == 0xC)) {
block_274:
                                M2C_FIELD(temp_r5, u8 *, 0x81C) = 0U;
                            }
                        }
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x820) = var_r6_4;
                    M2C_FIELD(temp_r5, u32 *, 0x824) = (u32) (var_r6_4 + var_r7);
                    var_r1_11 = M2C_FIELD(temp_r4, s32 **, 0x870);
                    var_r3_8 = 0;
                    temp_r2_10 = temp_r4 + 0x9E0;
                    M2C_FIELD(temp_r4, s32 *, 0x9DC) = 0;
                    temp_ip_7 = temp_r4 + 0x800;
                    M2C_FIELD(temp_r4, s32 *, 0x9E0) = 0;
                    M2C_FIELD(temp_r2_10, s32 *, 4) = 0x76543210;
                    M2C_FIELD(temp_r2_10, s32 *, 8) = 0xFEDCBA98;
                    var_r0_14 = 0;
                    if (var_r6_4 <= 0) {

                    } else {
loop_290:
                        M2C_FIELD(temp_ip_7, s32 *, 0x1DC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x9DC) | ((M2C_FIELD((temp_r4 + (*var_r1_11 * 0xC)), s32 *, 0x358) & 0xF) << (var_r0_14 * 4)));
loop_292:
                        var_r3_8 = M2C_FIELD(var_r1_11, s32 **, 0);
                        temp_r8_6 = temp_r5 + (var_r0_14 * 4);
                        var_r0_14 += 1;
                        M2C_FIELD(temp_r8_6, s32 **, 0x828) = var_r3_8;
                        var_r1_11 = M2C_FIELD(var_r1_11, s32 **, 4);
                        if (var_r0_14 < var_r6_4) {
                            if (var_r0_14 < 8) {
                                goto loop_290;
                            }
                            M2C_FIELD(temp_r4, s32 *, 0x9E0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x9E0) | ((M2C_FIELD((temp_r4 + (*var_r1_11 * 0xC)), s32 *, 0x358) & 0xF) << ((var_r0_14 * 4) - 0x20)));
                            goto loop_292;
                        }
                    }
                    var_r1_12 = 0;
                    if (var_r7 > 0) {
                        var_r3_8 = &sp18[0];
                        do {
                            temp_r6 = var_r3_8[var_r1_12];
                            if (var_r0_14 < 8) {
                                M2C_FIELD(temp_ip_7, s32 *, 0x1DC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x9DC) | ((M2C_FIELD((temp_r4 + (temp_r6 * 0xC)), s32 *, 0x358) & 0xF) << (var_r0_14 * 4)));
                            } else {
                                M2C_FIELD(temp_r4, s32 *, 0x9E0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x9E0) | ((M2C_FIELD((temp_r4 + (temp_r6 * 0xC)), s32 *, 0x358) & 0xF) << ((var_r0_14 * 4) - 0x20)));
                            }
                            temp_r6_2 = var_r3_8[var_r1_12];
                            temp_r8_7 = temp_r5 + (var_r0_14 * 4);
                            var_r1_12 += 1;
                            var_r0_14 += 1;
                            M2C_FIELD(temp_r8_7, s32 *, 0x828) = temp_r6_2;
                        } while (var_r1_12 < var_r7);
                    }
                    sub_main_004F2EEC(0x200U, 0x27, temp_r4 + 0x940, (u32) var_r3_8);
                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02BB;
                        M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x9DC);
                        data_0061E0BC += 8;
                    }
                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02BC;
                        M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x9E0);
                        data_0061E0BC += 8;
                    }
                    if (M2C_FIELD(temp_r4, u8 *, 0x424) != 0) {
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x9E4);
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF028B;
                            data_0061E0BC += 8;
                        }
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF028C;
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x9E8);
                            data_0061E0BC += 8;
                        }
                    }
                }
            }
            if ((M2C_FIELD(temp_r5, u8 *, 0x81C) != 0) && (M2C_FIELD(sp850, s32 *, 0) & 0x80C2)) {
                var_r2_7 = M2C_FIELD(temp_r5, s32 *, 0x820);
                if ((u32) M2C_FIELD(temp_r5, u32 *, 0x824) > (u32) var_r2_7) {
                    temp_r7_3 = 0xF0232 | (0x80C2 >> 6);
                    do {
                        temp_ip_8 = M2C_FIELD((temp_r5 + (var_r2_7 * 4)), s32 *, 0x828);
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = var_r2_7;
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0232;
                            data_0061E0BC += 8;
                        }
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = temp_r7_3;
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD((temp_r5 + (temp_ip_8 * 0xC)), s32 *, 0x398);
                            data_0061E0BC += 8;
                        }
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD((temp_r5 + (temp_ip_8 * 0xC)), s32 *, 0x39C);
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = (s32) ((0x80C2 >> 0xE) + 0xF0232);
                            data_0061E0BC += 8;
                        }
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD((temp_r5 + (temp_ip_8 * 0xC)), s32 *, 0x3A0);
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = (s32) (temp_r7_3 + (0x80C2 >> 0xE));
                            data_0061E0BC += 8;
                        }
                        var_r2_7 += 1;
                    } while ((u32) M2C_FIELD(temp_r5, u32 *, 0x824) > (u32) var_r2_7);
                }
            }
        }
        temp_r0_14 = M2C_FIELD(temp_r5, s32 *, 4);
        if (temp_r0_14 != 0) {
            if (temp_r0_14 & 0x10) {
                M2C_FIELD(temp_r4, s32 *, 0x1BC) = -1;
                M2C_FIELD(temp_r4, s32 *, 0x1B8) = -1;
                M2C_FIELD(temp_r4, s32 *, 0x1B4) = -1;
                var_r0_15 = 0;
                if (data_0061E138 != 0xBD) {
                    do {
                        temp_r2_11 = (&data_0061E138)[var_r0_15];
                        if (M2C_FIELD((temp_r2_11 + (temp_r4 + 0x400 + 0x26)), u8 *, 0) != 0) {
                            M2C_FIELD((M2C_FIELD((&data_0061E138 - 0x70), s32 *, 8) + (temp_r2_11 * 4)), s32 *, 0x100C) = (s32) ~M2C_FIELD((temp_r4 + (temp_r2_11 * 4)), s32 *, 0x4E4);
                            temp_r2_12 = (&data_0061E138)[var_r0_15];
                            temp_r2_13 = temp_r4 + ((temp_r2_12 >> 5) * 4);
                            M2C_FIELD(temp_r2_13, s32 *, 0x7D8) = (s32) (M2C_FIELD(temp_r2_13, s32 *, 0x7D8) | (1 << (temp_r2_12 & 0x1F)));
                        }
                        var_r0_15 += 1;
                    } while ((&data_0061E138)[var_r0_15] != 0xBD);
                }
                if (M2C_FIELD(temp_r4, u8 *, 0x424) != 0) {
                    M2C_FIELD(temp_r4, s32 *, 0x350) = -1;
                    M2C_FIELD(temp_r4, s32 *, 0x34C) = -1;
                    M2C_FIELD(temp_r4, s32 *, 0x348) = -1;
                    var_r1_13 = 0;
                    if (data_0061E150 != 0xBD) {
                        do {
                            temp_r0_15 = (&data_0061E150)[var_r1_13];
                            if (M2C_FIELD((temp_r0_15 + (temp_r4 + 0x400 + 0x26)), u8 *, 0) != 0) {
                                M2C_FIELD((M2C_FIELD((&data_0061E150 - 0x88), s32 *, 8) + (temp_r0_15 * 4)), s32 *, 0x100C) = (s32) ~M2C_FIELD((temp_r4 + (temp_r0_15 * 4)), s32 *, 0x4E4);
                                temp_r0_16 = (&data_0061E150)[var_r1_13];
                                temp_r0_17 = temp_r4 + ((temp_r0_16 >> 5) * 4);
                                M2C_FIELD(temp_r0_17, s32 *, 0x7D8) = (s32) (M2C_FIELD(temp_r0_17, s32 *, 0x7D8) | (1 << (temp_r0_16 & 0x1F)));
                            }
                            var_r1_13 += 1;
                        } while ((&data_0061E150)[var_r1_13] != 0xBD);
                    }
                }
            }
            if (M2C_FIELD(temp_r5, s32 *, 4) & 0x20) {
                var_r0_16 = 0;
                if (data_0061E168 != 0xBD) {
                    do {
                        temp_r6_3 = (&data_0061E168)[var_r0_16];
                        if (M2C_FIELD((temp_r6_3 + (temp_r4 + 0x400 + 0x26)), u8 *, 0) != 0) {
                            M2C_FIELD((M2C_FIELD((&data_0061E168 - 0xA0), s32 *, 8) + (temp_r6_3 * 4)), s32 *, 0x100C) = (s32) ~M2C_FIELD((temp_r4 + (temp_r6_3 * 4)), s32 *, 0x4E4);
                            temp_r6_4 = (&data_0061E168)[var_r0_16];
                            temp_r6_5 = temp_r4 + ((temp_r6_4 >> 5) * 4);
                            M2C_FIELD(temp_r6_5, s32 *, 0x7D8) = (s32) (M2C_FIELD(temp_r6_5, s32 *, 0x7D8) | (1 << (temp_r6_4 & 0x1F)));
                        }
                        var_r0_16 += 1;
                    } while ((&data_0061E168)[var_r0_16] != 0xBD);
                }
            }
            if (M2C_FIELD(temp_r5, s32 *, 4) & 2) {
                var_r0_17 = 0;
                if (data_0061E0D8 != 0xBD) {
                    do {
                        temp_r1_2 = (&data_0061E0D8)[var_r0_17];
                        if (M2C_FIELD((temp_r1_2 + (temp_r4 + 0x400 + 0x26)), u8 *, 0) != 0) {
                            M2C_FIELD((M2C_FIELD((&data_0061E0D8 - 0x10), s32 *, 8) + (temp_r1_2 * 4)), s32 *, 0x100C) = (s32) ~M2C_FIELD((temp_r4 + (temp_r1_2 * 4)), s32 *, 0x4E4);
                            temp_r1_3 = (&data_0061E0D8)[var_r0_17];
                            temp_r1_4 = temp_r4 + ((temp_r1_3 >> 5) * 4);
                            M2C_FIELD(temp_r1_4, s32 *, 0x7D8) = (s32) (M2C_FIELD(temp_r1_4, s32 *, 0x7D8) | (1 << (temp_r1_3 & 0x1F)));
                        }
                        var_r0_17 += 1;
                    } while ((&data_0061E0D8)[var_r0_17] != 0xBD);
                }
            }
        }
        if (!(M2C_FIELD(temp_r5, s32 *, 8) & 0x10)) {
            if ((M2C_FIELD(temp_r4, s32 *, 0x1B4) == 0) && (M2C_FIELD(temp_r4, s32 *, 0x1B8) == 0)) {
                if ((M2C_FIELD(temp_r4, s32 *, 0x1BC) == 0) && (M2C_FIELD(temp_r4, s32 *, 0x348) == 0)) {
                    if ((M2C_FIELD(temp_r4, s32 *, 0x34C) == 0) && (M2C_FIELD(temp_r4, s32 *, 0x350) == 0)) {

                    } else {
                        goto block_359;
                    }
                } else {
                    goto block_359;
                }
            } else {
block_359:
                temp_sb_5 = M2C_FIELD(temp_r4, s32 *, 0x1C0);
                if (temp_sb_5 != 0) {
                    temp_r0_18 = M2C_FIELD(temp_r4, s32 *, 0x348);
                    if ((temp_r0_18 == 0) && (M2C_FIELD(temp_r4, s32 *, 0x34C) == 0) && (M2C_FIELD(temp_r4, s32 *, 0x350) == 0)) {

                    } else {
                        var_r2_8 = 0;
                        var_sl_5 = 0;
                        var_ip_6 = 0;
                        var_r6_5 = 0;
                        if (!(temp_r0_18 & 1)) {
                            do {
                                if (((u32) M2C_FIELD((temp_r4 + ((var_r6_5 >> 5) * 4)), u32 *, 0x348) >> (var_r6_5 & 0x1F)) == 0) {
                                    var_r6_5 = (var_r6_5 & ~0x1F) + 0x20;
                                } else {
                                    var_r6_5 += 1;
                                }
                            } while (!(M2C_FIELD((temp_r4 + ((var_r6_5 >> 5) * 4)), s32 *, 0x348) & (1 << (var_r6_5 & 0x1F))));
                        }
                        if ((u32) M2C_FIELD(temp_r4, u32 *, 0x344) > var_r6_5) {
                            do {
                                temp_r7_4 = M2C_FIELD((temp_r4 + (var_r6_5 * 4)), s32 *, 0x1C4);
                                if (var_r2_8 != 0) {
                                    if ((temp_r7_4 - var_sl_5) == var_ip_6) {
                                        var_ip_6 += 1;
                                    } else {
                                        var_r3_9 = &data_0061E0BC;
                                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                            var_r3_9 = (u32 *)0xF0290;
                                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0290;
                                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (var_sl_5 | 0x80000000);
                                            data_0061E0BC += 8;
                                        }
                                        sub_main_001773A0(0x291, var_ip_6 * 4, var_r2_8, (u32) var_r3_9);
                                        goto block_376;
                                    }
                                } else {
block_376:
                                    var_sl_5 = temp_r7_4;
                                    var_ip_6 = 1;
                                    var_r2_8 = (u32 *)(temp_sb_5 + (var_r6_5 * 0x10));
                                }
                                temp_r3_8 = M2C_FIELD(temp_r4, u32 *, 0x344);
                                var_r6_5 += 1;
loop_378:
                                temp_r1_5 = var_r6_5 & 0x1F;
                                temp_r0_19 = M2C_FIELD((temp_r4 + ((var_r6_5 >> 5) * 4)), u32 *, 0x348);
                                if (!(temp_r0_19 & (1 << temp_r1_5))) {
                                    if (temp_r3_8 > var_r6_5) {
                                        if ((temp_r0_19 >> temp_r1_5) == 0) {
                                            var_r6_5 = (var_r6_5 & ~0x1F) + 0x20;
                                        } else {
                                            var_r6_5 += 1;
                                        }
                                        goto loop_378;
                                    }
                                }
                            } while (temp_r3_8 > var_r6_5);
                            if (var_r2_8 != 0) {
                                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0290;
                                    M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (var_sl_5 | 0x80000000);
                                    data_0061E0BC += 8;
                                }
                                sub_main_001773A0(0x291, var_ip_6 * 4, var_r2_8, temp_r3_8);
                            }
                        }
                    }
                }
                temp_sb_6 = M2C_FIELD(temp_r4, s32 *, 0x2C);
                if (temp_sb_6 != 0) {
                    temp_r0_20 = M2C_FIELD(temp_r4, s32 *, 0x1B4);
                    if ((temp_r0_20 == 0) && (M2C_FIELD(temp_r4, s32 *, 0x1B8) == 0) && (M2C_FIELD(temp_r4, s32 *, 0x1BC) == 0)) {

                    } else {
                        var_r2_9 = 0;
                        var_sl_6 = 0;
                        var_ip_7 = 0;
                        var_r6_6 = 0;
                        if (!(temp_r0_20 & 1)) {
                            do {
                                if (((u32) M2C_FIELD((temp_r4 + ((var_r6_6 >> 5) * 4)), u32 *, 0x1B4) >> (var_r6_6 & 0x1F)) == 0) {
                                    var_r6_6 = (var_r6_6 & ~0x1F) + 0x20;
                                } else {
                                    var_r6_6 += 1;
                                }
                            } while (!(M2C_FIELD((temp_r4 + ((var_r6_6 >> 5) * 4)), s32 *, 0x1B4) & (1 << (var_r6_6 & 0x1F))));
                        }
                        if ((u32) M2C_FIELD(temp_r4, u32 *, 0x1B0) > var_r6_6) {
                            do {
                                temp_r7_5 = M2C_FIELD((temp_r4 + (var_r6_6 * 4)), s32 *, 0x30);
                                if (var_r2_9 != 0) {
                                    if ((temp_r7_5 - var_sl_6) == var_ip_7) {
                                        var_ip_7 += 1;
                                    } else {
                                        var_r3_10 = &data_0061E0BC;
                                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                            var_r3_10 = (u32 *)0xF02C0;
                                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02C0;
                                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (var_sl_6 | 0x80000000);
                                            data_0061E0BC += 8;
                                        }
                                        sub_main_001773A0(0x2C1, var_ip_7 * 4, var_r2_9, (u32) var_r3_10);
                                        goto block_407;
                                    }
                                } else {
block_407:
                                    var_sl_6 = temp_r7_5;
                                    var_ip_7 = 1;
                                    var_r2_9 = (u32 *)(temp_sb_6 + (var_r6_6 * 0x10));
                                }
                                temp_r3_9 = M2C_FIELD(temp_r4, u32 *, 0x1B0);
                                var_r6_6 += 1;
loop_409:
                                temp_r0_21 = var_r6_6 & 0x1F;
                                temp_r1_6 = M2C_FIELD((temp_r4 + ((var_r6_6 >> 5) * 4)), u32 *, 0x1B4);
                                if (!(temp_r1_6 & (1 << temp_r0_21))) {
                                    if (temp_r3_9 > var_r6_6) {
                                        if ((temp_r1_6 >> temp_r0_21) == 0) {
                                            var_r6_6 = (var_r6_6 & ~0x1F) + 0x20;
                                        } else {
                                            var_r6_6 += 1;
                                        }
                                        goto loop_409;
                                    }
                                }
                            } while (temp_r3_9 > var_r6_6);
                            if (var_r2_9 != 0) {
                                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02C0;
                                    M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (var_sl_6 | 0x80000000);
                                    data_0061E0BC += 8;
                                }
                                sub_main_001773A0(0x2C1, var_ip_7 * 4, var_r2_9, data_0061E0BC);
                            }
                        }
                    }
                }
                M2C_FIELD(temp_r4, s32 *, 0x1B4) = 0;
                M2C_FIELD(temp_r4, s32 *, 0x1B8) = 0;
                M2C_FIELD(temp_r4, s32 *, 0x1BC) = 0;
                M2C_FIELD(temp_r4, s32 *, 0x348) = 0;
                M2C_FIELD(temp_r4, s32 *, 0x34C) = 0;
                M2C_FIELD(temp_r4, s32 *, 0x350) = 0;
            }
        }
        if ((M2C_FIELD(sp850, s32 *, 0) & 4) && !(M2C_FIELD(temp_r5, s32 *, 8) & 0x400)) {
            temp_s1 = M2C_FIELD(temp_r4, f32 *, 0xE4C);
            if (temp_s1 == 0.0f) {
                var_s0 = M2C_FIELD(temp_r5, f32 *, 0x4C);
                var_s1 = var_s0 - M2C_FIELD((temp_r5 + 0x4C), f32 *, 4);
            } else {
                var_s1 = -temp_s1;
                var_s0 = 0.0f;
            }
            if ((M2C_FIELD(temp_r5, u8 *, 0x54) != 0) && (temp_s2 = M2C_FIELD(temp_r5, f32 *, 0x44), (temp_s2 != 0.0f))) {
                if (M2C_FIELD(temp_r5, s32 *, 0x68C) != 0) {
                    var_s3 = 5.960465e-8f;
                } else {
                    var_s3 = 0.000015259022f;
                }
                var_s0 += temp_s2 * var_s3;
            }
            var_r1_14 = M2C_BITWISE(s32, var_s1) & ~0x80000000;
            if (var_r1_14 != 0) {
                var_r1_14 = ((u32) (M2C_BITWISE(s32, var_s1) * 2) >> 0x18) - 0x40;
            }
            temp_r0_22 = M2C_BITWISE(u32, var_s1) >> 0x1F;
            if (var_s0 >= 0.0f) {
                var_r0_18 = ((u32) (M2C_BITWISE(s32, var_s1) << 9) >> 0x10) | (var_r1_14 << 0x10) | (temp_r0_22 << 0x17);
            } else {
                var_r0_18 = temp_r0_22 << 0x17;
            }
            if (var_s0 == 0.0f) {
                var_r1_15 = 0;
            } else {
                var_r2_10 = M2C_BITWISE(s32, var_s0) & ~0x80000000;
                if (var_r2_10 != 0) {
                    var_r2_10 = ((u32) (M2C_BITWISE(s32, var_s0) * 2) >> 0x18) - 0x40;
                }
                temp_r1_7 = M2C_BITWISE(u32, var_s0) >> 0x1F;
                if (var_r2_10 >= 0) {
                    var_r1_15 = ((u32) (M2C_BITWISE(s32, var_s0) << 9) >> 0x10) | (var_r2_10 << 0x10) | (temp_r1_7 << 0x17);
                } else {
                    var_r1_15 = temp_r1_7 << 0x17;
                }
            }
            M2C_FIELD(temp_r4, u8 *, 0x43D) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x43D) | 0xF);
            if (M2C_FIELD(temp_r5, u8 *, 0xC) != 0) {
                M2C_FIELD(temp_r4, s32 *, 0x540) = var_r0_18;
                M2C_FIELD(temp_r4, s32 *, 0x7D8) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x7D8) | 0x800000);
                M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x1068) = (s32) ~var_r0_18;
            } else if (M2C_FIELD(temp_r4, s32 *, 0x540) != var_r0_18) {
                M2C_FIELD(temp_r4, s32 *, 0x540) = var_r0_18;
                M2C_FIELD(temp_r4, s32 *, 0x7D8) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x7D8) | 0x800000);
            }
            M2C_FIELD(temp_r4, u8 *, 0x43E) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x43E) | 0xF);
            if (M2C_FIELD(temp_r5, u8 *, 0xC) != 0) {
                M2C_FIELD(temp_r4, s32 *, 0x544) = var_r1_15;
                M2C_FIELD(temp_r4, s32 *, 0x7D8) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x7D8) | 0x01000000);
                M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x106C) = (s32) ~var_r1_15;
            } else if (M2C_FIELD(temp_r4, s32 *, 0x544) != var_r1_15) {
                M2C_FIELD(temp_r4, s32 *, 0x544) = var_r1_15;
                M2C_FIELD(temp_r4, s32 *, 0x7D8) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x7D8) | 0x01000000);
            }
        }
        if (!(7 & ~M2C_FIELD(temp_r4, s32 *, 0x624))) {
            if (M2C_FIELD(temp_r4, u8 *, 0xE74) != 0) {
                var_r0_19 = (s32 *)(temp_r4 + 0x7E0);
                M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x1158) = (s32) M2C_FIELD(temp_r4, s32 *, 0x630);
                var_r1_16 = M2C_FIELD(temp_r4, s32 *, 0x7E0) & ~0x80000;
            } else {
                M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x1158) = (s32) ~M2C_FIELD(temp_r4, s32 *, 0x630);
                var_r0_19 = (s32 *)(temp_r4 + 0x7E0);
                var_r1_16 = M2C_FIELD(temp_r4, s32 *, 0x7E0) | 0x80000;
            }
            *var_r0_19 = var_r1_16;
        }
        temp_r0_23 = M2C_FIELD(temp_r5, s32 *, 8);
        var_r6_7 = 0;
        var_r7_2 = 0;
        sp10 = 0;
        sp18[0] = 0;
        if (temp_r0_23 != 0) {
            if (temp_r0_23 & 0x20) {
                var_r0_20 = 0;
                do {
                    temp_r1_8 = temp_r4 + (var_r0_20 * 4);
                    temp_r2_14 = M2C_FIELD((&data_00689130 + (var_r0_20 * 4)), s32 *, 0);
                    temp_ip_9 = M2C_FIELD(temp_r1_8, s32 *, 0x7D8);
                    var_r0_20 += 1;
                    M2C_FIELD(temp_r1_8, s32 *, 0x7D8) = (s32) (temp_ip_9 & ~temp_r2_14);
                } while (var_r0_20 < 6);
            }
            if (M2C_FIELD(temp_r5, s32 *, 8) & 2) {
                var_r0_21 = 0;
                do {
                    temp_r1_9 = temp_r4 + (var_r0_21 * 4);
                    temp_r3_10 = M2C_FIELD((&data_00689100 + (var_r0_21 * 4)), s32 *, 0);
                    temp_ip_10 = M2C_FIELD(temp_r1_9, s32 *, 0x7D8);
                    var_r0_21 += 1;
                    M2C_FIELD(temp_r1_9, s32 *, 0x7D8) = (s32) (temp_ip_10 & ~temp_r3_10);
                } while (var_r0_21 < 6);
            }
            if (M2C_FIELD(temp_r5, s32 *, 8) & 0x10) {
                var_r0_22 = 0;
                do {
                    temp_r1_10 = temp_r4 + (var_r0_22 * 4);
                    temp_ip_11 = M2C_FIELD((&data_00689118 + (var_r0_22 * 4)), s32 *, 0);
                    temp_r3_11 = M2C_FIELD(temp_r1_10, s32 *, 0x7D8);
                    var_r0_22 += 1;
                    M2C_FIELD(temp_r1_10, s32 *, 0x7D8) = (s32) (temp_r3_11 & ~temp_ip_11);
                } while (var_r0_22 < 6);
            }
        }
        if (M2C_FIELD(temp_r4, s32 *, 0x590) & 1) {
            var_r0_23 = M2C_FIELD(temp_r5, s32 *, 8) & 0x20;
            if (var_r0_23 == 0) {
loop_475:
                if (M2C_FIELD((temp_r4 + (var_r0_23 * 0x70)), u8 *, 0xA20) == 0) {
                    var_r0_23 += 1;
                    if (var_r0_23 < 8) {
                        goto loop_475;
                    }
                }
                if (var_r0_23 == 8) {
                    M2C_FIELD(temp_r4, s32 *, 0x7E0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x7E0) & ~0xF0000000);
                    M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x117C) = 0;
                    M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x1180) = 0;
                    M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x1184) = 0;
                    M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x1188) = 0;
                    sub_main_001772D8(0x140, 4, 0);
                    temp_r0_24 = M2C_FIELD(temp_r4, s32 *, 0x7BC);
                    sp100 = 1;
                    if (temp_r0_24 & 0xF0) {
                        M2C_FIELD(temp_r4, s32 *, 0x7EC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x7EC) & ~0x400000);
                        temp_r2_15 = temp_r0_24 & ~0xF0;
                        M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 0x12E4) = temp_r2_15;
                        if ((u32) data_0061E0C0 > (u32) data_0061E0BC) {
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = temp_r2_15;
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF01C3;
                            data_0061E0BC += 8;
                        }
                    }
                }
            }
        }
        var_r0_24 = 0;
loop_483:
        temp_r1_11 = M2C_FIELD((temp_r4 + (var_r0_24 * 4)), s32 *, 0x7D8);
        if (temp_r1_11 != 0) {
            var_r0_25 = 0;
loop_485:
            if (!(temp_r1_11 & (1 << var_r0_25))) {
                var_r0_25 += 1;
                goto loop_485;
            }
            var_r6_7 += var_r0_25;
        } else {
            var_r0_24 += 1;
            var_r6_7 += 0x20;
            if (var_r0_24 <= 5) {
                goto loop_483;
            }
        }
        if (var_r6_7 < 0xBDU) {
loop_490:
            temp_r8_8 = M2C_FIELD((temp_r4 + var_r6_7), u8 *, 0x426);
            temp_fp_2 = temp_r4 + (var_r6_7 * 4) + 0x400;
            temp_sb_7 = M2C_FIELD((&data_00688E0C + (var_r6_7 * 4)), u32 *, 0);
            temp_sl_4 = M2C_FIELD(&data_0061E0C8, u8 **, 8) + (var_r6_7 * 4) + 0x1000;
            if ((temp_r8_8 != 0) && (M2C_FIELD(temp_fp_2, s32 *, 0xE4) != M2C_FIELD(temp_sl_4, s32 *, 0xC))) {
                if (temp_r8_8 != 0xF) {
                    if (var_r7_2 != 0) {
                        sub_main_004F2EEC(sp10, sp18[0], var_r7_2);
                        var_r7_2 = 0;
                    }
                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                        M2C_FIELD(data_0061E0BC, s32 *, 4) = (s32) (temp_sb_7 | (temp_r8_8 << 0x10));
                        M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_fp_2, s32 *, 0xE4);
                        data_0061E0BC += 8;
                    }
                } else {
                    if (var_r7_2 != 0) {
                        if ((temp_sb_7 - sp10) == sp18[0]) {
                            var_r0_26 = sp18[0] + 1;
                        } else {
                            sub_main_004F2EEC(sp10, sp18[0], var_r7_2);
                            goto block_501;
                        }
                    } else {
block_501:
                        var_r7_2 = temp_fp_2 + 0xE4;
                        var_r0_26 = 1;
                        sp10 = temp_sb_7;
                    }
                    sp18[0] = var_r0_26;
                }
                M2C_FIELD(temp_sl_4, s32 *, 0xC) = (s32) M2C_FIELD(temp_fp_2, s32 *, 0xE4);
            } else if (var_r7_2 != 0) {
                sub_main_004F2EEC(sp10, sp18[0], var_r7_2);
                var_r7_2 = 0;
            }
            var_r6_7 += 1;
            if (var_r6_7 < 0xBDU) {
                if (((u32) M2C_FIELD((temp_r4 + ((var_r6_7 >> 5) * 4)), u32 *, 0x7D8) >> (var_r6_7 & 0x1F)) != 0) {
loop_510:
                    if (!(M2C_FIELD((temp_r4 + ((var_r6_7 >> 5) * 4)), s32 *, 0x7D8) & (1 << (var_r6_7 & 0x1F)))) {
                        var_r6_7 += 1;
                        goto loop_510;
                    }
                } else {
                    var_r6_7 = (var_r6_7 & ~0x1F) + 0x20;
                    var_r0_27 = var_r6_7 >> 5;
                    if ((s32) var_r0_27 <= 5) {
loop_514:
                        temp_r1_12 = M2C_FIELD((temp_r4 + (var_r0_27 * 4)), s32 *, 0x7D8);
                        if (temp_r1_12 != 0) {
                            var_r0_28 = 0;
loop_516:
                            if (!(temp_r1_12 & (1 << var_r0_28))) {
                                var_r0_28 += 1;
                                goto loop_516;
                            }
                            var_r6_7 += var_r0_28;
                        } else {
                            var_r0_27 += 1;
                            var_r6_7 += 0x20;
                            if ((s32) var_r0_27 <= 5) {
                                goto loop_514;
                            }
                        }
                    }
                }
                if (var_r6_7 < 0xBDU) {
                    goto loop_490;
                }
            }
            if (var_r7_2 != 0) {
                sub_main_004F2EEC(sp10, sp18[0], var_r7_2);
            }
            var_r0_29 = 0;
            do {
                temp_r2_16 = temp_r4 + (var_r0_29 * 4);
                var_r0_29 += 1;
                M2C_FIELD(temp_r2_16, s32 *, 0x7D8) = 0;
            } while (var_r0_29 < 6);
        }
        if (sp100 != 0) {
            M2C_FIELD(temp_r4, s32 *, 0x7E0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x7E0) | 0xF0000000);
            if (M2C_FIELD(temp_r4, s32 *, 0x7BC) & 0xF0) {
                M2C_FIELD(temp_r4, s32 *, 0x7EC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x7EC) | 0x400000);
            }
        }
        if (!(M2C_FIELD(temp_r5, s32 *, 8) & 0x40)) {
            if ((M2C_FIELD(temp_r4, s32 *, 0x590) & 1) && (M2C_FIELD(sp850, s32 *, 0) & 0x4008)) {
                var_r7_3 = 0;
loop_532:
                if ((((u32) M2C_FIELD(temp_r4, u32 *, 0xA0C) >> var_r7_3) & 1) && !(((u32) M2C_FIELD(temp_r4, u32 *, 0x7C0) >> M2C_FIELD((&data_005AED94 + (var_r7_3 * 4)), s32 *, 0)) & 1)) {
                    temp_r0_25 = M2C_FIELD((temp_r4 + (var_r7_3 * 4)), s32 *, 0x9F4);
                    if (temp_r0_25 != -1) {
                        temp_fp_3 = M2C_FIELD((temp_r5 + (temp_r0_25 * 4)), s32 *, 0x74);
                        if (temp_fp_3 != 0) {
                            temp_r0_26 = sub_main_00503028(temp_r0_25);
                            if (temp_r0_26 != 0) {
                                temp_r0_27 = temp_r5 + (var_r7_3 * 4);
                                arg0 = temp_r0_27;
                                temp_r0_28 = M2C_FIELD(temp_r0_27, s32 *, 0x190);
                                if (M2C_FIELD(temp_r0_27, s32 *, 0x10C) == temp_fp_3) {
                                    if (temp_r0_28 != 0) {
                                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) | (M2C_FIELD((&data_005AEDAC + (var_r7_3 * 4)), s32 *, 0) << 8));
                                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF01C5;
                                            data_0061E0BC += 8;
                                        }
                                        temp_r3_12 = M2C_FIELD((arg0 + 0x190), u32 *, 0x84);
                                        sub_main_001773A0(0x1C8, M2C_FIELD(arg0, u32 *, 0x190), M2C_FIELD(temp_r0_26, u32 **, 0x804) + (temp_r3_12 * 4), temp_r3_12);
                                        M2C_FIELD(arg0, u32 *, 0x190) = 0U;
                                    }
                                } else {
                                    if (temp_r0_28 != 0) {
                                        M2C_FIELD(arg0, u32 *, 0x190) = 0U;
                                    }
                                    M2C_FIELD(arg0, s32 *, 0x10C) = temp_fp_3;
                                    sp1C = (s32 *)(temp_r0_26 + 0x800 + 0x1C);
                                    if (M2C_FIELD(temp_r0_26, s32 *, 0x81C) & 1) {
                                        if (M2C_FIELD(temp_r0_26, u32 **, 0x804) == 0) {
                                            if (M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0) == 0) {
                                                var_r0_30 = 0;
                                            } else {
                                                var_r0_30 = M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0)(0x10000, 0x100, 0, 0x400);
                                            }
                                            M2C_FIELD(temp_r0_26, u32 **, 0x804) = var_r0_30;
                                        }
                                        var_r1_17 = 0;
                                        do {
                                            temp_r2_17 = temp_r0_26 + (var_r1_17 * 4);
                                            temp_s0 = M2C_FIELD(temp_r2_17, f32 *, 4);
                                            if (!(temp_s0 > 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s0) * 2) >> 0x18) == 0xFF)) {
                                                var_r0_31 = 0;
                                            } else {
                                                temp_s0_2 = temp_s0 * 4096.0f;
                                                if (M2C_BITWISE(s32, temp_s0_2) < 0x45800000) {
                                                    var_r0_31 = (u32) temp_s0_2;
                                                } else {
                                                    var_r0_31 = 0xFFF;
                                                }
                                            }
                                            M2C_FIELD((M2C_FIELD(temp_r0_26, u32 **, 0x804) + (var_r1_17 * 4)), u32 *, 0) = var_r0_31;
                                            temp_s0_3 = M2C_FIELD(temp_r2_17, f32 *, 0x404);
                                            if ((temp_s0_3 != 0.0f) && (((u32) (M2C_BITWISE(s32, temp_s0_3) * 2) >> 0x18) != 0xFF)) {
                                                var_s16 = temp_s0_3 * 2048.0f;
                                                if (!(var_s16 >= 0.0f)) {
                                                    var_s16 = -var_s16;
                                                    var_r2_11 = 0x800;
                                                } else {
                                                    var_r2_11 = 0;
                                                }
                                                if (M2C_BITWISE(s32, var_s16) >= 0x45000000) {
                                                    var_s16 = 2047.0f;
                                                }
                                                var_r2_12 = var_r2_11 | (u32) var_s16;
                                            } else {
                                                var_r2_12 = 0;
                                            }
                                            M2C_FIELD((M2C_FIELD(temp_r0_26, u32 **, 0x804) + (var_r1_17 * 4)), s32 *, 0) = var_r0_31 | (var_r2_12 << 0xC);
                                            var_r1_17 += 1;
                                        } while (var_r1_17 < 0x100);
                                        *sp1C = M2C_FIELD(temp_r0_26, s32 *, 0x81C) & ~1;
                                    }
                                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF01C5;
                                        M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (M2C_FIELD((&data_005AEDAC + (var_r7_3 * 4)), s32 *, 0) << 8);
                                        data_0061E0BC += 8;
                                    }
                                    sub_main_001773A0(0x1C8, 0x100U, M2C_FIELD(temp_r0_26, u32 **, 0x804));
                                    sp818 = 1;
                                }
                                goto block_569;
                            }
                        }
                    }
                } else {
block_569:
                    var_r7_3 += 1;
                    if (var_r7_3 < 6) {
                        goto loop_532;
                    }
                }
                var_r7_4 = 0;
                do {
                    temp_r8_9 = temp_r4 + (var_r7_4 * 0x70);
                    if (M2C_FIELD(temp_r8_9, u8 *, 0xA20) != 0) {
                        if (((s32) (M2C_FIELD(temp_r4, u32 *, 0xA0C) << 0x19) < 0) && !(((u32) M2C_FIELD(temp_r4, u32 *, 0x7C0) >> (var_r7_4 + 8)) & 1)) {
                            temp_r0_29 = M2C_FIELD(temp_r8_9, s32 *, 0xA80);
                            temp_sl_5 = M2C_FIELD((temp_r5 + (temp_r0_29 * 4)), s32 *, 0x74);
                            temp_sb_8 = temp_r5 + (var_r7_4 * 4);
                            temp_r6_6 = sub_main_00503028(temp_r0_29);
                            temp_r0_30 = M2C_FIELD(temp_sb_8, u32 *, 0x1A8);
                            if (M2C_FIELD(temp_sb_8, s32 *, 0x124) == temp_sl_5) {
                                if (temp_r0_30 != 0) {
                                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                        M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (M2C_FIELD(temp_sb_8, s32 *, 0x22C) | ((var_r7_4 << 8) + 0x800));
                                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF01C5;
                                        data_0061E0BC += 8;
                                    }
                                    sub_main_001773A0(0x1C8, M2C_FIELD(temp_sb_8, u32 *, 0x1A8), M2C_FIELD(temp_r6_6, u32 **, 0x804) + (M2C_FIELD(temp_sb_8, s32 *, 0x22C) * 4));
                                    M2C_FIELD(temp_sb_8, u32 *, 0x1A8) = 0U;
                                }
                            } else {
                                if (temp_r0_30 != 0) {
                                    M2C_FIELD(temp_sb_8, u32 *, 0x1A8) = 0U;
                                }
                                M2C_FIELD(temp_sb_8, s32 *, 0x124) = temp_sl_5;
                                if (M2C_FIELD(temp_r6_6, s32 *, 0x81C) & 1) {
                                    if (M2C_FIELD(temp_r6_6, u32 **, 0x804) == 0) {
                                        if (M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0) == 0) {
                                            var_r0_32 = 0;
                                        } else {
                                            var_r0_32 = M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0)(0x10000, 0x100, 0, 0x400);
                                        }
                                        M2C_FIELD(temp_r6_6, u32 **, 0x804) = var_r0_32;
                                    }
                                    var_r1_18 = 0;
                                    do {
                                        temp_r2_18 = temp_r6_6 + (var_r1_18 * 4);
                                        temp_s0_4 = M2C_FIELD(temp_r2_18, f32 *, 4);
                                        if (!(temp_s0_4 > 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s0_4) * 2) >> 0x18) == 0xFF)) {
                                            var_r0_33 = 0;
                                        } else {
                                            temp_s0_5 = temp_s0_4 * 4096.0f;
                                            if (M2C_BITWISE(s32, temp_s0_5) < 0x45800000) {
                                                var_r0_33 = (u32) temp_s0_5;
                                            } else {
                                                var_r0_33 = 0xFFF;
                                            }
                                        }
                                        M2C_FIELD(temp_r6_6, u32 **, 0x804)[var_r1_18] = var_r0_33;
                                        temp_s0_6 = M2C_FIELD(temp_r2_18, f32 *, 0x404);
                                        if ((temp_s0_6 != 0.0f) && (((u32) (M2C_BITWISE(s32, temp_s0_6) * 2) >> 0x18) != 0xFF)) {
                                            var_s18 = temp_s0_6 * 2048.0f;
                                            if (!(var_s18 >= 0.0f)) {
                                                var_s18 = -var_s18;
                                                var_r2_13 = 0x800;
                                            } else {
                                                var_r2_13 = 0;
                                            }
                                            if (M2C_BITWISE(s32, var_s18) >= 0x45000000) {
                                                var_s18 = 2047.0f;
                                            }
                                            var_r2_14 = var_r2_13 | (u32) var_s18;
                                        } else {
                                            var_r2_14 = 0;
                                        }
                                        M2C_FIELD(temp_r6_6, u32 **, 0x804)[var_r1_18] = var_r0_33 | (var_r2_14 << 0xC);
                                        var_r1_18 += 1;
                                    } while (var_r1_18 < 0x100);
                                    M2C_FIELD((temp_r6_6 + 0x800), s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r6_6, s32 *, 0x81C) & ~1);
                                }
                                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF01C5;
                                    M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) ((var_r7_4 << 8) + 0x800);
                                    data_0061E0BC += 8;
                                }
                                sub_main_001773A0(0x1C8, 0x100U, M2C_FIELD(temp_r6_6, u32 **, 0x804));
                                sp818 = 1;
                            }
                        }
                        if (((u32) M2C_FIELD(temp_r4, u32 *, 0x7C0) >> (var_r7_4 + 0x18)) & 1) {

                        } else {
                            temp_r0_31 = M2C_FIELD(temp_r8_9, s32 *, 0xA8C);
                            temp_r8_10 = M2C_FIELD((temp_r5 + (temp_r0_31 * 4)), s32 *, 0x74);
                            temp_sb_9 = temp_r5 + (var_r7_4 * 4);
                            temp_r6_7 = sub_main_00503028(temp_r0_31);
                            temp_r0_32 = M2C_FIELD(temp_sb_9, u32 *, 0x1C8);
                            if (M2C_FIELD(temp_sb_9, s32 *, 0x144) == temp_r8_10) {
                                if (temp_r0_32 != 0) {
                                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF01C5;
                                        M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (M2C_FIELD(temp_sb_9, s32 *, 0x24C) | ((var_r7_4 << 8) + 0x1000));
                                        data_0061E0BC += 8;
                                    }
                                    sub_main_001773A0(0x1C8, M2C_FIELD(temp_sb_9, u32 *, 0x1C8), M2C_FIELD(temp_r6_7, u32 **, 0x804) + (M2C_FIELD(temp_sb_9, s32 *, 0x24C) * 4));
                                    M2C_FIELD(temp_sb_9, u32 *, 0x1C8) = 0U;
                                }
                            } else {
                                if (temp_r0_32 != 0) {
                                    M2C_FIELD(temp_sb_9, u32 *, 0x1C8) = 0U;
                                }
                                M2C_FIELD(temp_sb_9, s32 *, 0x144) = temp_r8_10;
                                if (M2C_FIELD(temp_r6_7, s32 *, 0x81C) & 1) {
                                    if (M2C_FIELD(temp_r6_7, u32 **, 0x804) == 0) {
                                        if (M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0) == 0) {
                                            var_r0_34 = 0;
                                        } else {
                                            var_r0_34 = M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0)(0x10000, 0x100, 0, 0x400);
                                        }
                                        M2C_FIELD(temp_r6_7, u32 **, 0x804) = var_r0_34;
                                    }
                                    var_r1_19 = 0;
                                    do {
                                        temp_r2_19 = temp_r6_7 + (var_r1_19 * 4);
                                        temp_s0_7 = M2C_FIELD(temp_r2_19, f32 *, 4);
                                        if (!(temp_s0_7 > 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s0_7) * 2) >> 0x18) == 0xFF)) {
                                            var_r0_35 = 0;
                                        } else {
                                            temp_s0_8 = temp_s0_7 * 4096.0f;
                                            if (M2C_BITWISE(s32, temp_s0_8) < 0x45800000) {
                                                var_r0_35 = (u32) temp_s0_8;
                                            } else {
                                                var_r0_35 = 0xFFF;
                                            }
                                        }
                                        M2C_FIELD(temp_r6_7, u32 **, 0x804)[var_r1_19] = var_r0_35;
                                        temp_s0_9 = M2C_FIELD(temp_r2_19, f32 *, 0x404);
                                        if ((temp_s0_9 != 0.0f) && (((u32) (M2C_BITWISE(s32, temp_s0_9) * 2) >> 0x18) != 0xFF)) {
                                            var_s19 = temp_s0_9 * 2048.0f;
                                            if (!(var_s19 >= 0.0f)) {
                                                var_s19 = -var_s19;
                                                var_r2_15 = 0x800;
                                            } else {
                                                var_r2_15 = 0;
                                            }
                                            if (M2C_BITWISE(s32, var_s19) >= 0x45000000) {
                                                var_s19 = 2047.0f;
                                            }
                                            var_r2_16 = var_r2_15 | (u32) var_s19;
                                        } else {
                                            var_r2_16 = 0;
                                        }
                                        M2C_FIELD(temp_r6_7, u32 **, 0x804)[var_r1_19] = var_r0_35 | (var_r2_16 << 0xC);
                                        var_r1_19 += 1;
                                    } while (var_r1_19 < 0x100);
                                    M2C_FIELD((temp_r6_7 + 0x800), s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r6_7, s32 *, 0x81C) & ~1);
                                }
                                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF01C5;
                                    M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) ((var_r7_4 << 8) + 0x1000);
                                    data_0061E0BC += 8;
                                }
                                sub_main_001773A0(0x1C8, 0x100U, M2C_FIELD(temp_r6_7, u32 **, 0x804));
                                sp818 = 1;
                            }
                        }
                    }
                    var_r7_4 += 1;
                } while (var_r7_4 < 8);
            }
            if ((M2C_FIELD(temp_r4, s32 *, 0xE0C) != 0) && (M2C_FIELD(sp850, s32 *, 0) & 0x4020)) {
                var_r8_4 = 0;
                M2C_FIELD(&sp820[0], s32 *, 0) = M2C_FIELD(&data_005AD4D4, s32 *, 0);
                M2C_FIELD(&sp820[0], s32 *, 4) = (s32) M2C_FIELD(&data_005AD4D4, s32 *, 4);
loop_659:
                temp_r0_33 = M2C_FIELD((temp_r4 + (var_r8_4 * 4)), s32 *, 0xDF0);
                temp_fp_4 = M2C_FIELD((temp_r5 + (temp_r0_33 * 4)), s32 *, 0x74);
                temp_r7_6 = temp_r5 + (var_r8_4 * 4);
                temp_r6_8 = sub_main_00503028(temp_r0_33);
                temp_r0_34 = M2C_FIELD(temp_r7_6, u32 *, 0x1E8);
                if (M2C_FIELD(temp_r7_6, s32 *, 0x164) == temp_fp_4) {
                    if (temp_r0_34 != 0) {
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (M2C_FIELD(temp_r7_6, s32 *, 0x26C) | ((&sp820[0])[var_r8_4] << 8));
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                            data_0061E0BC += 8;
                        }
                        sub_main_001773A0(0xB0, M2C_FIELD(temp_r7_6, u32 *, 0x1E8), M2C_FIELD(temp_r6_8, u32 **, 0x810) + (M2C_FIELD(temp_r7_6, s32 *, 0x26C) * 4));
                        M2C_FIELD(temp_r7_6, u32 *, 0x1E8) = 0U;
                    }
                } else {
                    if (temp_r0_34 != 0) {
                        M2C_FIELD(temp_r7_6, u32 *, 0x1E8) = 0U;
                    }
                    M2C_FIELD(temp_r7_6, s32 *, 0x164) = temp_fp_4;
                    if (M2C_FIELD(temp_r6_8, s32 *, 0x81C) & 8) {
                        if (M2C_FIELD(temp_r6_8, u32 **, 0x810) == 0) {
                            if (M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0) == 0) {
                                var_r0_36 = 0;
                            } else {
                                var_r0_36 = M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0)(0x10000, 0x100, 0, 0x200);
                            }
                            M2C_FIELD(temp_r6_8, u32 **, 0x810) = var_r0_36;
                        }
                        var_r1_20 = 0;
                        do {
                            temp_r0_35 = temp_r6_8 + (var_r1_20 * 4);
                            temp_s1_2 = M2C_FIELD(temp_r0_35, f32 *, 4);
                            if (!(temp_s1_2 > 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s1_2) * 2) >> 0x18) == 0xFF)) {
                                var_r7_5 = 0;
                            } else {
                                temp_s1_3 = temp_s1_2 * 4096.0f;
                                if (M2C_BITWISE(s32, temp_s1_3) < 0x45800000) {
                                    var_r7_5 = (u32) temp_s1_3;
                                } else {
                                    var_r7_5 = 0xFFF;
                                }
                            }
                            M2C_FIELD(temp_r6_8, u32 **, 0x810)[var_r1_20] = var_r7_5;
                            temp_s1_4 = M2C_FIELD(temp_r0_35, f32 *, 0x204);
                            if ((temp_s1_4 != 0.0f) && (((u32) (M2C_BITWISE(s32, temp_s1_4) * 2) >> 0x18) != 0xFF)) {
                                var_s16_2 = (temp_s1_4 + 1.0f) * 2048.0f;
                                if (var_s16_2 < 0.0f) {
                                    var_s16_2 = 0.0f;
                                    goto block_691;
                                }
                                var_ge = M2C_BITWISE(s32, var_s16_2) >= 0x45800000;
                                if (M2C_BITWISE(s32, var_s16_2) < 0x45800000) {
                                    var_ge = M2C_BITWISE(s32, var_s16_2) >= 0x45000000;
                                } else {
                                    var_s16_2 = 4095.0f;
                                }
                                if (var_ge) {
                                    var_r0_37 = (u32) (var_s16_2 - 2048.0f);
                                } else {
block_691:
                                    var_r0_37 = (u32) (var_s16_2 + 2048.0f);
                                }
                            } else {
                                var_r0_37 = 0;
                            }
                            M2C_FIELD(temp_r6_8, u32 **, 0x810)[var_r1_20] = var_r7_5 | (var_r0_37 << 0xC);
                            var_r1_20 += 1;
                        } while (var_r1_20 < 0x80);
                        M2C_FIELD((temp_r6_8 + 0x800), s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r6_8, s32 *, 0x81C) & ~8);
                    }
                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                        M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) ((&sp820[0])[var_r8_4] << 8);
                        data_0061E0BC += 8;
                    }
                    sub_main_001773A0(0xB0, 0x80U, M2C_FIELD(temp_r6_8, u32 **, 0x810));
                    sp818 = 1;
                }
                var_r8_4 += 1;
                if (var_r8_4 < 2) {
                    if ((var_r8_4 != 1) || (M2C_FIELD(temp_r4, s32 *, 0x594) & 0x4000)) {
                        goto loop_659;
                    }
                }
                if (M2C_FIELD(temp_r4, s32 *, 0x594) & 0x8000) {
                    temp_r0_36 = M2C_FIELD(temp_r4, s32 *, 0xDF8);
                    temp_r7_7 = M2C_FIELD((temp_r5 + (temp_r0_36 * 4)), s32 *, 0x74);
                    temp_r6_9 = sub_main_00503028(temp_r0_36);
                    temp_r0_37 = M2C_FIELD(temp_r5, u32 *, 0x1F0);
                    if (M2C_FIELD(temp_r5, s32 *, 0x16C) == temp_r7_7) {
                        if (temp_r0_37 != 0) {
                            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                                M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r5, s32 *, 0x274);
                                data_0061E0BC += 8;
                            }
                            sub_main_001773A0(0xB0, M2C_FIELD(temp_r5, u32 *, 0x1F0), M2C_FIELD(temp_r6_9, u32 **, 0x814) + (M2C_FIELD(temp_r5, s32 *, 0x274) * 4));
                            M2C_FIELD(temp_r5, u32 *, 0x1F0) = 0U;
                        }
                    } else {
                        if (temp_r0_37 != 0) {
                            M2C_FIELD(temp_r5, u32 *, 0x1F0) = 0U;
                        }
                        M2C_FIELD(temp_r5, s32 *, 0x16C) = temp_r7_7;
                        if (M2C_FIELD(temp_r6_9, s32 *, 0x81C) & 0x10) {
                            if (M2C_FIELD(temp_r6_9, u32 **, 0x814) == 0) {
                                if (M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0) == 0) {
                                    var_r0_38 = 0;
                                } else {
                                    var_r0_38 = M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0)(0x10000, 0x100, 0, 0x200);
                                }
                                M2C_FIELD(temp_r6_9, u32 **, 0x814) = var_r0_38;
                            }
                            var_r1_21 = 0;
                            do {
                                temp_r2_20 = temp_r6_9 + (var_r1_21 * 4);
                                temp_s0_10 = M2C_FIELD(temp_r2_20, f32 *, 4);
                                if (!(temp_s0_10 > 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s0_10) * 2) >> 0x18) == 0xFF)) {
                                    var_sb_4 = 0;
                                } else {
                                    temp_s0_11 = temp_s0_10 * 4096.0f;
                                    if (M2C_BITWISE(s32, temp_s0_11) < 0x45800000) {
                                        var_sb_4 = (u32) temp_s0_11;
                                    } else {
                                        var_sb_4 = 0xFFF;
                                    }
                                }
                                M2C_FIELD(temp_r6_9, u32 **, 0x814)[var_r1_21] = var_sb_4;
                                temp_s0_12 = M2C_FIELD(temp_r2_20, f32 *, 0x204);
                                if ((temp_s0_12 != 0.0f) && (((u32) (M2C_BITWISE(s32, temp_s0_12) * 2) >> 0x18) != 0xFF)) {
                                    var_s0_2 = (temp_s0_12 + 1.0f) * 2048.0f;
                                    if (var_s0_2 < 0.0f) {
                                        var_s0_2 = 0.0f;
                                        goto block_731;
                                    }
                                    var_ge_2 = M2C_BITWISE(s32, var_s0_2) >= 0x45800000;
                                    if (M2C_BITWISE(s32, var_s0_2) < 0x45800000) {
                                        var_ge_2 = M2C_BITWISE(s32, var_s0_2) >= 0x45000000;
                                    } else {
                                        var_s0_2 = 4095.0f;
                                    }
                                    if (var_ge_2) {
                                        var_r2_17 = (u32) (var_s0_2 - 2048.0f);
                                    } else {
block_731:
                                        var_r2_17 = (u32) (var_s0_2 + 2048.0f);
                                    }
                                } else {
                                    var_r2_17 = 0;
                                }
                                M2C_FIELD(temp_r6_9, u32 **, 0x814)[var_r1_21] = var_sb_4 | (var_r2_17 << 0xC);
                                var_r1_21 += 1;
                            } while (var_r1_21 < 0x80);
                            M2C_FIELD((temp_r6_9 + 0x800), s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r6_9, s32 *, 0x81C) & ~0x10);
                        }
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                            data_0061E0BC += 8;
                        }
                        sub_main_001773A0(0xB0, 0x80U, M2C_FIELD(temp_r6_9, u32 **, 0x814), (u32) &data_0061E0BC);
                        sp818 = 1;
                    }
                }
                var_r0_39 = 0;
loop_738:
                if (M2C_FIELD((temp_r5 + (M2C_FIELD((temp_r4 + (var_r0_39 * 4)), s32 *, 0xDFC) * 4)), s32 *, 0x74) == M2C_FIELD((temp_r5 + (var_r0_39 * 4)), s32 *, 0x170)) {
                    var_r0_39 += 1;
                    if (var_r0_39 < 4) {
                        goto loop_738;
                    }
                }
                if (var_r0_39 != 4) {
                    var_r7_6 = 0;
                    do {
                        temp_r6_10 = sub_main_00503028(M2C_FIELD((temp_r4 + (var_r7_6 * 4)), s32 *, 0xDFC));
                        temp_r0_38 = temp_r5 + (var_r7_6 * 4);
                        temp_sl_6 = (s32 *)(temp_r6_10 + 0x800 + 0x1C);
                        if (M2C_FIELD(temp_r0_38, s32 *, 0x1F4) != 0) {
                            M2C_FIELD(temp_r0_38, s32 *, 0x1F4) = 0;
                        }
                        if (M2C_FIELD(temp_r6_10, s32 *, 0x81C) & 0x20) {
                            if (M2C_FIELD(temp_r6_10, u32 **, 0x818) != 0) {

                            } else {
                                if (M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0) == 0) {
                                    var_r0_40 = 0;
                                } else {
                                    var_r0_40 = M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0)(0x10000, 0x100, 0, 0x200);
                                }
                                M2C_FIELD(temp_r6_10, u32 **, 0x818) = var_r0_40;
                            }
                            var_r1_22 = 0;
                            do {
                                var_s0_3 = M2C_FIELD((temp_r6_10 + (var_r1_22 * 4)), s32 *, 4);
                                if (var_s0_3 > 0x3F800000) {
                                    var_s0_3 = 0x3F800000;
                                }
                                M2C_FIELD((M2C_FIELD(temp_r6_10, u32 **, 0x818) + var_r1_22), s8 *, 0) = (s8) (u32) (0.5f + (M2C_BITWISE(f32, var_s0_3) * 255.0f));
                                var_r1_22 += 1;
                            } while (var_r1_22 < 0x100);
                            if (var_r1_22 < 0x1FF) {
                                do {
                                    temp_s0_13 = M2C_FIELD((temp_r6_10 + (var_r1_22 * 4)), f32 *, 4);
                                    if ((temp_s0_13 != 0.0f) && (((u32) (M2C_BITWISE(s32, temp_s0_13) * 2) >> 0x18) != 0xFF)) {
                                        var_s0_4 = (temp_s0_13 + 1.0f) * 128.0f;
                                        if (var_s0_4 < 0.0f) {
                                            var_s0_4 = 0.0f;
                                            goto block_801;
                                        }
                                        var_ge_3 = M2C_BITWISE(s32, var_s0_4) >= 0x43800000;
                                        if (M2C_BITWISE(s32, var_s0_4) < 0x43800000) {
                                            var_ge_3 = M2C_BITWISE(s32, var_s0_4) >= 0x43000000;
                                        } else {
                                            var_s0_4 = 255.0f;
                                        }
                                        if (var_ge_3) {
                                            M2C_FIELD((M2C_FIELD(temp_r6_10, u32 **, 0x818) + var_r1_22), s8 *, 0) = (s8) (u32) (var_s0_4 - 128.0f);
                                        } else {
block_801:
                                            M2C_FIELD((M2C_FIELD(temp_r6_10, u32 **, 0x818) + var_r1_22), s8 *, 0) = (s8) (u32) (var_s0_4 + 128.0f);
                                        }
                                    } else {
                                        M2C_FIELD((M2C_FIELD(temp_r6_10, u32 **, 0x818) + var_r1_22), s8 *, 0) = 0;
                                    }
                                    var_r1_22 += 1;
                                } while (var_r1_22 < 0x1FF);
                            }
                            M2C_FIELD((M2C_FIELD(temp_r6_10, u32 **, 0x818) + var_r1_22), s8 *, 0) = 0;
                            *temp_sl_6 = M2C_FIELD(temp_r6_10, s32 *, 0x81C) & ~0x20;
                        }
                        temp_ip_12 = var_r7_6 * 8;
                        var_r0_41 = 0;
loop_805:
                        var_r3_11 = ((&sp8[0])[var_r0_41] & ~(0xFF << temp_ip_12)) | (M2C_FIELD((M2C_FIELD(temp_r6_10, u32 **, 0x818) + var_r0_41), u8 *, 0) << temp_ip_12);
                        (&sp8[0])[var_r0_41] = var_r3_11;
                        var_r0_41 += 1;
                        if (var_r0_41 < 0x200) {
                            goto loop_805;
                        }
                        var_r7_6 += 1;
                    } while (var_r7_6 < 4);
                    if (var_r7_6 == 4) {
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            var_r3_11 = data_0061E0BC + 8;
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = 0x400;
                            data_0061E0BC = var_r3_11;
                        }
                        sub_main_001773A0(0xB0, 0x100U, &sp8[0], var_r3_11);
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = 0x500;
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                            data_0061E0BC += 8;
                        }
                        sub_main_001773A0(0xB0, 0x100U, &sp8[0] + 0x400);
                        sp818 = 1;
                        var_r0_42 = 0;
                        do {
                            temp_r2_21 = temp_r5 + (var_r0_42 * 4);
                            temp_r1_13 = M2C_FIELD((temp_r4 + (var_r0_42 * 4)), s32 *, 0xDFC);
                            var_r0_42 += 1;
                            M2C_FIELD(temp_r2_21, s32 *, 0x170) = (s32) M2C_FIELD((temp_r5 + (temp_r1_13 * 4)), s32 *, 0x74);
                        } while (var_r0_42 < 4);
                    }
                } else if ((M2C_FIELD(temp_r5, s32 *, 0x1F4) == 0) && (M2C_FIELD(temp_r5, s32 *, 0x1F8) == 0)) {
                    if ((M2C_FIELD(temp_r5, s32 *, 0x1FC) == 0) && (M2C_FIELD(temp_r5, s32 *, 0x200) == 0)) {

                    } else {
                        goto block_754;
                    }
                } else {
block_754:
                    var_r8_5 = 0;
                    var_r7_7 = 0x200;
                    var_r0_43 = 0;
                    do {
                        temp_r1_14 = temp_r5 + (var_r0_43 * 4);
                        temp_r3_13 = M2C_FIELD(temp_r1_14, s32 *, 0x1F4);
                        if (temp_r3_13 != 0) {
                            temp_r2_22 = M2C_FIELD(temp_r1_14, u32 *, 0x278);
                            M2C_FIELD(temp_r1_14, s32 *, 0x1F4) = 0;
                            if (temp_r2_22 < var_r7_7) {
                                var_r7_7 = temp_r2_22;
                            }
                            temp_r3_14 = (temp_r2_22 + temp_r3_13) - 1;
                            if (temp_r3_14 > var_r8_5) {
                                var_r8_5 = temp_r3_14;
                            }
                        }
                        var_r0_43 += 1;
                    } while (var_r0_43 < 4);
                    var_sl_7 = 0;
                    do {
                        temp_r0_39 = sub_main_00503028(M2C_FIELD((temp_r4 + (var_sl_7 * 4)), s32 *, 0xDFC));
                        var_r6_8 = var_r7_7;
                        if (var_r7_7 <= var_r8_5) {
                            temp_r1_15 = var_sl_7 * 8;
                            do {
                                (&sp8[0])[var_r6_8] = ((&sp8[0])[var_r6_8] & ~(0xFF << temp_r1_15)) | (M2C_FIELD((M2C_FIELD(temp_r0_39, s32 *, 0x818) + var_r6_8), u8 *, 0) << temp_r1_15);
                                var_r6_8 += 1;
                            } while (var_r6_8 <= var_r8_5);
                        }
                        var_sl_7 += 1;
                    } while (var_sl_7 < 4);
                    if (var_r7_7 < 0x100U) {
                        if (var_r8_5 >= 0x100U) {
                            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                                M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (var_r7_7 | 0x400);
                                data_0061E0BC += 8;
                            }
                            sub_main_001773A0(0xB0, 0x100 - var_r7_7, &(&sp8[0])[var_r7_7]);
                            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                M2C_FIELD(data_0061E0BC, s32 *, 0) = 0x500;
                                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                                data_0061E0BC += 8;
                            }
                            sub_main_001773A0(0xB0, var_r8_5 - 0xFF, &sp8[0] + 0x400);
                        } else {
                            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                                M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (var_r7_7 | 0x400);
                                data_0061E0BC += 8;
                            }
                            goto block_778;
                        }
                    } else {
                        if ((u32) data_0061E0C0 > (u32) data_0061E0BC) {
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00AF;
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) ((var_r7_7 - 0x100) | 0x500);
                            data_0061E0BC += 8;
                        }
block_778:
                        sub_main_001773A0(0xB0, (var_r8_5 - var_r7_7) + 1, &(&sp8[0])[var_r7_7]);
                    }
                }
            }
            if ((M2C_FIELD(temp_r4, s32 *, 0x624) & 7) && (M2C_FIELD(sp850, s32 *, 0) & 0x4010)) {
                temp_r0_40 = M2C_FIELD(temp_r4, s32 *, 0xE64);
                temp_r7_8 = M2C_FIELD((temp_r5 + (temp_r0_40 * 4)), s32 *, 0x74);
                temp_r6_11 = sub_main_00503028(temp_r0_40);
                temp_r0_41 = M2C_FIELD(temp_r5, u32 *, 0x204);
                if (M2C_FIELD(temp_r5, s32 *, 0x180) == temp_r7_8) {
                    if (temp_r0_41 != 0) {
                        if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                            M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r5, s32 *, 0x288);
                            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00E6;
                            data_0061E0BC += 8;
                        }
                        sub_main_001773A0(0xE8, M2C_FIELD(temp_r5, u32 *, 0x204), M2C_FIELD(temp_r6_11, u32 **, 0x808) + (M2C_FIELD(temp_r5, s32 *, 0x288) * 4));
                        M2C_FIELD(temp_r5, u32 *, 0x204) = 0U;
                    }
                } else {
                    if (temp_r0_41 != 0) {
                        M2C_FIELD(temp_r5, u32 *, 0x204) = 0U;
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x180) = temp_r7_8;
                    if (M2C_FIELD(temp_r6_11, s32 *, 0x81C) & 2) {
                        if (M2C_FIELD(temp_r6_11, u32 **, 0x808) == 0) {
                            if (M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0) == 0) {
                                var_r0_44 = 0;
                            } else {
                                var_r0_44 = M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0)(0x10000, 0x100, 0, 0x200);
                            }
                            M2C_FIELD(temp_r6_11, u32 **, 0x808) = var_r0_44;
                        }
                        var_r1_23 = 0;
                        do {
                            temp_r0_42 = temp_r6_11 + (var_r1_23 * 4);
                            temp_s1_5 = M2C_FIELD(temp_r0_42, f32 *, 0x204);
                            if ((temp_s1_5 != 0.0f) && (((u32) (M2C_BITWISE(s32, temp_s1_5) * 2) >> 0x18) != 0xFF)) {
                                var_s0_5 = (temp_s1_5 + 2.0f) * 2048.0f;
                                if (var_s0_5 < 0.0f) {
                                    var_s0_5 = 0.0f;
                                    goto block_841;
                                }
                                var_ge_4 = M2C_BITWISE(s32, var_s0_5) >= 0x46000000;
                                if (M2C_BITWISE(s32, var_s0_5) < 0x46000000) {
                                    var_ge_4 = M2C_BITWISE(s32, var_s0_5) >= 0x45800000;
                                } else {
                                    var_s0_5 = 8191.0f;
                                }
                                if (var_ge_4) {
                                    M2C_FIELD(temp_r6_11, u32 **, 0x808)[var_r1_23] = (u32) (var_s0_5 - 4096.0f);
                                } else {
block_841:
                                    M2C_FIELD(temp_r6_11, u32 **, 0x808)[var_r1_23] = (u32) (var_s0_5 + 4096.0f);
                                }
                            } else {
                                M2C_FIELD(temp_r6_11, u32 **, 0x808)[var_r1_23] = 0;
                            }
                            temp_s0_14 = M2C_FIELD(temp_r0_42, f32 *, 4);
                            if (!(temp_s0_14 > 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s0_14) * 2) >> 0x18) == 0xFF)) {
                                var_r0_45 = 0;
                            } else {
                                temp_s0_15 = temp_s0_14 * 2048.0f;
                                if (M2C_BITWISE(s32, temp_s0_15) < 0x45000000) {
                                    var_r0_45 = (u32) temp_s0_15;
                                } else {
                                    var_r0_45 = 0x7FF;
                                }
                            }
                            temp_sl_7 = M2C_FIELD(temp_r6_11, u32 **, 0x808);
                            temp_sl_7[var_r1_23] = temp_sl_7[var_r1_23] | (var_r0_45 << 0xD);
                            var_r1_23 += 1;
                        } while (var_r1_23 < 0x80);
                        M2C_FIELD((temp_r6_11 + 0x800), s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r6_11, s32 *, 0x81C) & ~2);
                    }
                    if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                        M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF00E6;
                        data_0061E0BC += 8;
                    }
                    sub_main_001773A0(0xE8, 0x80U, M2C_FIELD(temp_r6_11, u32 **, 0x808));
                    sp818 = 1;
                }
            }
            if (!(7 & ~M2C_FIELD(temp_r4, s32 *, 0x624))) {
                if (M2C_FIELD(sp850, s32 *, 0) & 0x02004000) {
                    var_r0_46 = 0;
loop_859:
                    if (M2C_FIELD((temp_r5 + (M2C_FIELD((temp_r4 + (var_r0_46 * 4)), s32 *, 0xE78) * 4)), s32 *, 0x74) == M2C_FIELD((temp_r5 + (var_r0_46 * 4)), s32 *, 0x184)) {
                        var_r0_46 += 1;
                        if (var_r0_46 < 3) {
                            goto loop_859;
                        }
                    }
                    if (var_r0_46 != 3) {
                        var_r8_6 = 0;
                        sp10 = 0;
                        sp14 = 0;
                        sp18[0] = 0;
                        sp1C = 0;
                        sp20 = 0;
                        sp24 = 0;
                        sp28 = 0;
                        sp2C = 0;
                        sp30 = 0;
                        sp34 = 0;
                        sp38 = 0;
                        sp3C = 0;
                        sp40 = 0;
                        sp44 = 0;
                        sp48 = 0;
                        sp4C = 0;
                        do {
                            temp_r0_43 = sub_main_00503028(M2C_FIELD((temp_r4 + (var_r8_6 * 4)), s32 *, 0xE78));
                            if (M2C_FIELD(temp_r0_43, s32 *, 0x81C) & 4) {
                                if (M2C_FIELD(temp_r0_43, u32 **, 0x80C) == 0) {
                                    if (M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0) == 0) {
                                        var_r0_47 = 0;
                                    } else {
                                        var_r0_47 = M2C_FIELD(&data_00616D84, u32 *(**)(s32, s32, s32, s32), 0)(0x10000, 0x100, 0, 0x40);
                                    }
                                    M2C_FIELD(temp_r0_43, u32 **, 0x80C) = var_r0_47;
                                }
                                var_r0_48 = 0;
                                do {
                                    temp_r1_16 = temp_r0_43 + (var_r0_48 * 4);
                                    temp_s0_16 = M2C_FIELD(temp_r1_16, f32 *, 4) * 255.0f;
                                    if (!(temp_s0_16 > 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s0_16) * 2) >> 0x18) == 0xFF)) {
                                        var_r3_12 = 0;
                                    } else if (M2C_BITWISE(s32, temp_s0_16) < 0x43800000) {
                                        var_r3_12 = (u32) temp_s0_16;
                                    } else {
                                        var_r3_12 = 0xFF;
                                    }
                                    M2C_FIELD(temp_r0_43, u32 **, 0x80C)[var_r0_48] = var_r3_12;
                                    temp_r3_15 = (u32) fabsf(M2C_FIELD(temp_r1_16, f32 *, 0x24) * 127.0f) & 0x7F;
                                    M2C_FIELD((M2C_FIELD((temp_r0_43 + 0x800), s32 *, 0xC) + ((var_r0_48 * 4) + 0x20)), s32 *, 0) = temp_r3_15;
                                    if (!(M2C_FIELD(temp_r1_16, f32 *, 0x24) >= 0.0f)) {
                                        M2C_FIELD(&M2C_FIELD(temp_r0_43, u32 **, 0x80C)[var_r0_48], s32 *, 0x20) = (s32) (temp_r3_15 | 0x80);
                                    }
                                    var_r0_48 += 1;
                                } while (var_r0_48 < 8);
                                M2C_FIELD((temp_r0_43 + 0x800), s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0_43, s32 *, 0x81C) & ~4);
                            }
                            temp_r3_16 = temp_r0_43 + 0x800;
                            var_r0_49 = 0;
                            temp_r2_23 = var_r8_6 * 8;
loop_878:
                            temp_ip_13 = &(&sp10)[var_r0_49];
                            M2C_FIELD(&(&sp10)[var_r0_49], u32 *, 0) = M2C_FIELD(&(&sp10)[var_r0_49], u32 *, 0) | (M2C_FIELD(&M2C_FIELD(temp_r0_43, u32 **, 0x80C)[var_r0_49], s32 *, 0x20) << temp_r2_23);
                            temp_r7_9 = M2C_FIELD(temp_ip_13, s32 *, 0x20);
                            temp_sl_8 = M2C_FIELD((M2C_FIELD(temp_r3_16, s32 *, 0xC) + (var_r0_49 * 4)), s32 *, 0);
                            var_r0_49 += 1;
                            M2C_FIELD(temp_ip_13, s32 *, 0x20) = (s32) (temp_r7_9 | (temp_sl_8 << temp_r2_23));
                            if (var_r0_49 < 8) {
                                goto loop_878;
                            }
                            var_r8_6 += 1;
                        } while (var_r8_6 < 3);
                        if (var_r8_6 == 3) {
                            if (sp818 == 0) {
                                sub_main_004F2E8C(0xC0, 0x2D, temp_r2_23, temp_r3_16 + 0xC);
                            }
                            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0123;
                                data_0061E0BC += 8;
                            }
                            sub_main_001773A0(0x124, 0x10U, &sp10);
                            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                                M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0x100;
                                data_0061E0BC += 8;
                            }
                            var_r0_50 = 0;
                            do {
                                temp_r2_24 = temp_r5 + (var_r0_50 * 4);
                                temp_r1_17 = M2C_FIELD((temp_r4 + (var_r0_50 * 4)), s32 *, 0xE78);
                                var_r0_50 += 1;
                                M2C_FIELD(temp_r2_24, s32 *, 0x184) = (s32) M2C_FIELD((temp_r5 + (temp_r1_17 * 4)), s32 *, 0x74);
                            } while (var_r0_50 < 3);
                        }
                    }
                }
            }
        }
        if (!(M2C_FIELD(temp_r5, s32 *, 8) & 0x800) && ((M2C_FIELD(sp850, s32 *, 0) & 0x100) || (M2C_FIELD(temp_r4, s32 *, 0xE38) != M2C_FIELD(temp_r5, s32 *, 0x644)))) {
            M2C_FIELD(temp_r5, s32 *, 0x644) = (s32) M2C_FIELD(temp_r4, s32 *, 0xE38);
            temp_r8_11 = M2C_FIELD(temp_r5, u8 *, 0x654) | (M2C_FIELD(temp_r5, u8 *, 0x655) * 2) | ((M2C_FIELD(temp_r5, u8 *, 0x656) * 4) | (M2C_FIELD(temp_r5, u8 *, 0x657) * 8));
            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0111;
                M2C_FIELD(data_0061E0BC, s32 *, 0) = 1;
                data_0061E0BC += 8;
            }
            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0110;
                M2C_FIELD(data_0061E0BC, s32 *, 0) = 1;
                data_0061E0BC += 8;
            }
            temp_r0_44 = (M2C_FIELD(temp_r5, s32 *, 0x644) - 0x6000) - 0x30;
            temp_r7_10 = 0xF0112 | (0xF0112 >> 0x12);
            temp_ip_14 = 0xF0114 | (0xF0114 >> 0x13);
            switch (temp_r0_44) {                   /* switch 3; irregular */
            case 33:                                /* switch 3 */
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0xF;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = temp_r7_10;
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0xF;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0112;
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0114;
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 3;
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC >= (u32) data_0061E0C0) {

                } else {
block_967:
                    M2C_FIELD((u8 *) data_0061E0BC, s32 *, 0) = 0;
                    M2C_FIELD((u8 *) data_0061E0BC, s32 *, 4) = temp_ip_14;
                    var_r4_2 = (u8 *) data_0061E0BC + 8;
                    data_0061E0BC = (u32) var_r4_2;
                    return;
                }
                break;
            case 0:                                 /* switch 3 */
                if (temp_r8_11 == 0) {
                    var_r2_18 = 0;
                    var_r0_51 = 0;
                } else {
                    if ((M2C_FIELD(temp_r5, s32 *, 0x688) != 1) && (M2C_FIELD(temp_r5, u8 *, 0x64C) == 0) && (temp_r8_11 == 0xF) && (M2C_FIELD(temp_r5, u8 *, 0x64D) == 0)) {
                        var_r2_18 = 0;
                    } else {
                        var_r2_18 = 1;
                    }
                    var_r0_51 = 2;
                }
                temp_r8_12 = M2C_FIELD(temp_r5, u8 *, 0x64B);
                if (temp_r8_12 != 0) {
                    var_r2_19 = 4;
                } else {
                    var_r2_19 = 0;
                }
                temp_r8_13 = M2C_FIELD(temp_r5, u8 *, 0x64A);
                if ((temp_r8_12 != 0) && (M2C_FIELD(temp_r5, u8 *, 0x658) != 0)) {
                    var_r2_20 = 8;
                } else {
                    var_r2_20 = 0;
                }
                if (temp_r8_13 != 0) {
                    var_r2_21 = 0x10;
                } else {
                    var_r2_21 = 0;
                }
                if ((temp_r8_13 != 0) && (M2C_FIELD(temp_r5, s32 *, 0x65C) != 0)) {
                    var_r2_22 = 0x20;
                } else {
                    var_r2_22 = 0;
                }
                temp_r0_45 = var_r0_51 | var_r2_18 | var_r2_19 | var_r2_20 | var_r2_21 | var_r2_22;
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    if (temp_r0_45 & 1) {
                        var_r8_7 = 0xF;
                    } else {
                        var_r8_7 = 0;
                    }
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0112;
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = var_r8_7;
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    if (temp_r0_45 & 2) {
                        var_r6_9 = 0xF;
                    } else {
                        var_r6_9 = 0;
                    }
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = var_r6_9;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = temp_r7_10;
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    if ((temp_r0_45 & 4) && (temp_r0_45 & 0xA)) {
                        var_r6_10 = 2;
                    } else {
                        var_r6_10 = 0;
                    }
                    if ((temp_r0_45 & 0x10) && (temp_r0_45 & 0x22)) {
                        var_r7_8 = 1;
                    } else {
                        var_r7_8 = 0;
                    }
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0114;
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (var_r6_10 | var_r7_8);
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    if (temp_r0_45 & 8) {
                        var_r4_3 = 2;
                    } else {
                        var_r4_3 = 0;
                    }
                    var_r4_2 = (u8 *)(data_0061E0BC + 8);
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) (var_r4_3 | ((u32) (temp_r0_45 & 0x20) >> 5));
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = temp_ip_14;
                    /* Duplicate return node #968. Try simplifying control flow for better match */
                    data_0061E0BC = (u32) var_r4_2;
                    return;
                }
                break;
            case 24:                                /* switch 3 */
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0xF;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = temp_r7_10;
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0xF;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0112;
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF0114;
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0;
                    data_0061E0BC += 8;
                }
                if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                    goto block_967;
                }
                break;
            }
        }
    }
}
