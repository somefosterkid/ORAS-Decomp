//@flags: fpreg
//! 0x0043109C sub_main_0043109C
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


extern "C" s32 sub_main_001143E8(u8 *);
extern "C" s32 sub_main_00139C5C(s32 **, s32);
extern "C" s32 **sub_main_0013FA78(int, s32, int);
extern "C" s32 **sub_main_0014E424(s32 **, s32, int, int);
extern "C" s32 sub_main_003016E0(s32 **, int);
extern "C" s32 sub_main_00431510(s32 **, int, int, int);
extern "C" s32 **sub_main_004320F4(s32 **, s32, u8 *, u8 *, u8 *, s32);
extern "C" s32 sub_main_00432234(s32 **, s32, s32);
extern "C" s32 **sub_main_00432D64(s32 **, s32, u8 *, u8 *, s32, s32);
extern "C" s32 sub_main_00432EE0(s32 **, int, int, int);










extern s32 data_005E00B4;
extern s32 data_005E00DC;

extern "C" u8 sub_main_0043109C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 **temp_r0_2;
    s32 **temp_r0_3;
    s32 **temp_r0_4;
    s32 **temp_r0_5;
    s32 **temp_r0_6;
    s32 **temp_r0_7;
    s32 **var_r0_2;
    s32 **var_r5;
    s32 **var_r6;
    u8 temp_r0;
    u8 var_r0;

    var_r0 = M2C_FIELD(arg0, u8 *, 4);
    if (var_r0 != 0) {
        if (M2C_FIELD(arg0, s32 ***, 0x1C) == 0) {
            temp_r0 = M2C_FIELD(arg0, u8 *, 0xC);
            switch (temp_r0) {                      /* irregular */
            case 0:
                temp_r0_5 = sub_main_0013FA78(0x20, M2C_FIELD(arg0, s32 *, 0x10), 1);
                if (temp_r0_5 != 0) {
                    M2C_FIELD(temp_r0_5, s8 *, 4) = 0;
                    M2C_FIELD(temp_r0_5, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
                    M2C_FIELD((temp_r0_5 + 8), u8 **, 4) = (u8 *) (arg0 + 0x20);
                    M2C_FIELD(temp_r0_5, s32 **, 0) = &data_005E00B4;
                    M2C_FIELD(temp_r0_5, s32 *, 0x10) = 0;
                    M2C_FIELD(temp_r0_5, s32 *, 0x14) = 0;
                    M2C_FIELD(temp_r0_5, s32 *, 0x18) = 0;
                    M2C_FIELD(temp_r0_5, s32 *, 0x1C) = 0;
                }
                var_r6 = temp_r0_5;
                if (sub_main_00432EE0(temp_r0_5, 0, 0, 0) != 0) {
                    var_r0_2 = sub_main_0013FA78(0x104, M2C_FIELD(arg0, s32 *, 0x10), 1);
                    if (var_r0_2 != 0) {
                        temp_r0_6 = sub_main_0014E424(var_r0_2, M2C_FIELD(arg0, s32 *, 0x10), 0x2000, 1);
                        M2C_FIELD(temp_r0_6, s32 **, 0) = &data_005E00DC;
                        M2C_FIELD(temp_r0_6, s32 ***, 0x2C) = var_r6;
                        M2C_FIELD(temp_r0_6, s32 *, 0x28) = 0;
                        M2C_FIELD(temp_r0_6, s32 *, 0xF8) = 0;
                        M2C_FIELD(temp_r0_6, s32 *, 0xFC) = 0;
                        M2C_FIELD(temp_r0_6, s32 *, 0x100) = 0;
                        sub_main_003016E0(temp_r0_6 + 0x30, 0xC8);
                        var_r0_2 = temp_r0_6;
                    }
                    M2C_FIELD(arg0, s32 ***, 8) = var_r0_2;
                } else if (var_r6 != 0) {
                    M2C_FIELD(M2C_FIELD(var_r6, s32 **, 0), s32 (**)(s32 **), 4)(var_r6);
                    var_r6 = 0;
                }
                M2C_FIELD(arg0, s32 ***, 0x1C) = var_r6;
                goto block_22;
            case 1:
                temp_r0_7 = sub_main_0013FA78(0x6C, M2C_FIELD(arg0, s32 *, 0x10), 1);
                if (temp_r0_7 == 0) {
                    var_r5 = 0;
                } else {
                    var_r5 = sub_main_00432D64(temp_r0_7, M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x20, arg0 + 0x80, M2C_FIELD(arg0, s32 *, 0x8C), arg3);
                }
                if ((sub_main_00432234(var_r5, M2C_FIELD(arg0, s32 *, 0x18), arg1) == 0) && (var_r5 != 0)) {
                    goto block_20;
                }
                goto block_21;
            case 2:
                temp_r0_2 = sub_main_0013FA78(0x64, M2C_FIELD(arg0, s32 *, 0x10), 1);
                if (temp_r0_2 == 0) {
                    var_r5 = 0;
                } else {
                    var_r5 = sub_main_004320F4(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x20, arg0 + 0x58, arg0 + 0x78, arg2);
                }
                if ((sub_main_00431510(var_r5, 0, 0, 0) == 0) && (var_r5 != 0)) {
block_20:
                    M2C_FIELD(*var_r5, s32 (**)(s32 **), 4)(var_r5);
                    var_r5 = 0;
                }
block_21:
                M2C_FIELD(arg0, s32 ***, 0x1C) = var_r5;
block_22:
                if (M2C_FIELD(arg0, s32 ***, 0x1C) != 0) {
                    temp_r0_3 = M2C_FIELD(arg0, s32 ***, 8);
                    if (temp_r0_3 != 0) {
                        sub_main_00139C5C(temp_r0_3, arg1);
                    }
                    goto block_27;
                }
            default:
                if (M2C_FIELD(arg0, u8 *, 4) != 0) {
                    M2C_FIELD(arg0, u8 *, 4) = 0U;
                    sub_main_001143E8(arg0);
                    temp_r0_4 = M2C_FIELD(arg0, s32 ***, 0x1C);
                    if (temp_r0_4 != 0) {
                        M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
                        M2C_FIELD(arg0, s32 ***, 0x1C) = 0;
                    }
                    M2C_FIELD(arg0, s32 *, 0x14) = 0;
                    M2C_FIELD(arg0, s32 *, 0x18) = 0;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
                    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
                }
                return 0U;
            }
        } else {
block_27:
            var_r0 = 1;
            /* Duplicate return node #28. Try simplifying control flow for better match */
            return var_r0;
        }
    } else {
        return var_r0;
    }
}
