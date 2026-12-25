//! 0x0013B6E4 sub_main_0013B6E4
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


extern "C" s32 sub_main_0010F1EC(u8, s32, int, int);
extern "C" u32 sub_main_00146F5C(u8 *, u32);
extern "C" u8 *sub_main_00146F90(u8 *);
extern "C" u8 *sub_main_0014E380(void);
extern "C" s32 sub_main_0014E390(void);
extern "C" u32 sub_main_0015006C(s32);
extern "C" s32 sub_main_001501A0(s32, u8 *);
extern "C" s32 sub_main_001501B4(s32, u8 *);
extern "C" s32 sub_main_00150238(u8 *, u32);
extern "C" s32 sub_main_0015047C(u8 *, u8 *);
extern "C" u8 *sub_main_001504F0(u8 *);
extern "C" s32 sub_main_00150A10(u8 *);
extern "C" s32 sub_main_00150AAC(u8 *);
extern "C" u8 *sub_main_00151198(u8 *);
extern "C" s32 **sub_main_00163B9C(u8 *);
extern "C" s32 sub_main_00163E00(s32 **, int);
extern "C" u8 *sub_main_0018490C(int);
extern "C" s32 *sub_main_00184910(int);

















extern s32 data_005D6BE0;
extern s32 data_005D888C;

extern "C" s32 sub_main_0013B6E4(u8 *arg0, s32 arg1) {
    s32 **temp_r0;
    s32 *temp_r0_7;
    s32 *temp_r0_8;
    s32 *temp_r0_9;
    s32 *temp_r6;
    u32 temp_sb;
    u32 temp_sb_c;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 temp_r0_10;

    if (M2C_FIELD(arg0, u8 *, 0xB) == 0) {
        temp_sb = sub_main_0015006C(arg1);
        temp_sb_c = temp_sb;
        sub_main_00150A10(arg0);
        var_r0 = sub_main_0018490C(0x54);
        if (var_r0 != 0) {
            var_r0 = sub_main_00146F90(var_r0);
        }
        M2C_FIELD(arg0, u8 **, 0x24) = var_r0;
        var_r0_2 = sub_main_0018490C(0x28);
        if (var_r0_2 != 0) {
            temp_r0 = sub_main_00163B9C(var_r0_2);
            *temp_r0 = &data_005D888C;
            var_r0_2 = (u8 *) (sub_main_00163E00(temp_r0 + 8, 0) - 8);
            M2C_FIELD(var_r0_2, s32 **, 0) = &data_005D6BE0;
            M2C_FIELD(var_r0_2, s32 *, 4) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x2C) = var_r0_2;
        var_r0_3 = sub_main_0018490C(0x1C);
        if (var_r0_3 != 0) {
            var_r0_3 = sub_main_00151198(var_r0_3);
        }
        M2C_FIELD(arg0, u8 **, 0x338) = var_r0_3;
        var_r0_4 = sub_main_0018490C(0x2C);
        if (var_r0_4 != 0) {
            var_r0_4 = sub_main_001504F0(var_r0_4);
        }
        M2C_FIELD(arg0, u8 **, 0x34) = var_r0_4;
        var_r0_5 = sub_main_0018490C(0xC);
        if (var_r0_5 != 0) {
            M2C_FIELD(var_r0_5, s32 *, 0) = 0;
            M2C_FIELD(var_r0_5, s32 *, 4) = 0;
            M2C_FIELD(var_r0_5, s32 *, 8) = 0;
        } else {
            var_r0_5 = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x18) = var_r0_5;
        temp_r0_2 = sub_main_0018490C(0xC);
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r0_2, s32 *, 0) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
            u8 *temp_r0_2_s8 = temp_r0_2 + 0x8;
            M2C_FIELD(temp_r0_2_s8, s32 *, 0x0) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x14) = temp_r0_2;
        temp_r0_3 = sub_main_0018490C(0xC);
        if (temp_r0_3 != 0) {
            M2C_FIELD(temp_r0_3, s32 *, 0) = 0;
            M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
            u8 *temp_r0_3_s8 = temp_r0_3 + 0x8;
            M2C_FIELD(temp_r0_3_s8, s32 *, 0x0) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x10) = temp_r0_3;
        temp_r0_4 = sub_main_0018490C(0xC);
        if (temp_r0_4 != 0) {
            M2C_FIELD(temp_r0_4, s32 *, 0) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 4) = 0;
            u8 *temp_r0_4_s8 = temp_r0_4 + 0x8;
            M2C_FIELD(temp_r0_4_s8, s32 *, 0x0) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x20) = temp_r0_4;
        temp_r0_5 = sub_main_0018490C(0xC);
        if (temp_r0_5 != 0) {
            M2C_FIELD(temp_r0_5, s32 *, 0) = 0;
            M2C_FIELD(temp_r0_5, s32 *, 4) = 0;
            u8 *temp_r0_5_s8 = temp_r0_5 + 0x8;
            M2C_FIELD(temp_r0_5_s8, s32 *, 0x0) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x1C) = temp_r0_5;
        temp_r0_6 = sub_main_0018490C(0x18);
        if (temp_r0_6 != 0) {
            M2C_FIELD(temp_r0_6, s32 **, 0) = 0;
            M2C_FIELD(temp_r0_6, s32 *, 4) = 0;
            u8 *temp_r0_6_s8 = temp_r0_6 + 0x8;
            M2C_FIELD(temp_r0_6_s8, s32 **, 0x0) = 0;
            M2C_FIELD(temp_r0_6, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0_6, s32 **, 0x10) = 0;
            M2C_FIELD(temp_r0_6, s32 *, 0x14) = 0;
            temp_r6 = sub_main_00184910(0xC);
            M2C_FIELD(temp_r6, s32 **, 8) = sub_main_00184910(0x24);
            M2C_FIELD(temp_r6, s32 **, 0) = M2C_FIELD(temp_r0_6, s32 **, 0);
            M2C_FIELD(temp_r6, s32 *, 4) = 1;
            M2C_FIELD(temp_r0_6, s32 **, 0) = temp_r6;
            M2C_FIELD(temp_r0_6_s8, s32 **, 0x0) = (M2C_FIELD(temp_r6, s32 **, 8));
            M2C_FIELD((temp_r0_6 + 8), s32 **, 4) = (s32 *) ((M2C_FIELD(temp_r6, s32 **, 8)) + 0x24);
            temp_r0_8 = M2C_FIELD(temp_r0_6_s8, s32 **, 0x0);
            M2C_FIELD(temp_r0_6, s32 **, 0x10) = temp_r0_8;
            M2C_FIELD(temp_r0_6_s8, s32 **, 0x0) = (s32 *) (temp_r0_8 + 0x24);
            *temp_r0_8 = (s32) (temp_r0_8);
            temp_r0_9 = M2C_FIELD(temp_r0_6, s32 **, 0x10);
            M2C_FIELD(temp_r0_9, s32 **, 4) = temp_r0_9;
        }
        M2C_FIELD(arg0, u8 **, 0x28) = temp_r0_6;
        M2C_FIELD(arg0, s32 *, 0x388) = sub_main_0014E390();
        M2C_FIELD(arg0, s32 *, 0x30) = arg1;
        M2C_FIELD(arg0, s8 *, 0xA) = 1;
        if ((sub_main_00146F5C(M2C_FIELD(arg0, u8 **, 0x24), temp_sb_c) != 0) && (sub_main_001501A0(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, u8 **, 0x338)) != 0) && (sub_main_001501B4(M2C_FIELD(arg0, s32 *, 0x30), arg0 + 4) != 0) && (sub_main_00150238(M2C_FIELD(arg0, u8 **, 0x34), temp_sb_c) != 0)) {
            sub_main_0015047C(M2C_FIELD(arg0, u8 **, 0x34), arg0);
            temp_r0_10 = M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0), u8 *, 0x34);
            M2C_FIELD(arg0, s32 *, 0x384) = (s32) temp_r0_10;
            if ((u32) temp_r0_10 >= 7U) {
                M2C_FIELD(arg0, s32 *, 0x384) = sub_main_0010F1EC(temp_r0_10, arg1, 0, 0);
            }
            M2C_FIELD(arg0, u8 *, 0xB) = 1U;
            /* Duplicate return node #29. Try simplifying control flow for better match */
            return 1;
        }
        sub_main_00150AAC(arg0);
        return 0;
    }
    return 1;
}
