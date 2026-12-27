//! 0x0035F2E8 sub_main_0035F2E8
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


extern char data_0057C058[];
extern "C" s32 sub_main_0011DA70(...);
extern "C" s32 sub_main_00111AF4(s32, int, float);
extern "C" s32 sub_main_0011DA9C(s32, int, int);
extern "C" s32 sub_main_0011F074(int, u32, u8);
extern "C" s32 sub_main_0012FE90(...);
extern "C" s32 sub_main_0014D580(s32, int);
extern "C" s32 sub_main_0016B670(...);
extern "C" s32 sub_main_0035E7B0(u8 *, int, s32 *);
extern "C" s32 sub_main_00360714(u8 *, int);
extern "C" u8 *sub_main_004C9138(...);










extern s32 data_0057C048;

extern "C" s32 sub_main_0035F2E8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg3_c2 = arg3;
    s32 arg3_c = arg3_c2;
    s32 sp0;
    s16 var_r5;
    s16 var_r6;
    s32 var_r7;
    u8 var_r1;
    u32 temp_r5;
    u32 var_r5_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_r5 = 3;
    var_r6 = 0;
    var_r7 = 4;
    if (M2C_FIELD(arg0, u16 *, 0x1D8) == 0) {
        goto block_31;
    }
    switch (arg1) {
    case 0:
        if (sub_main_0035E7B0(arg0, 0, &sp0) == 0) {
        } else if (!(sp0 != 0)) {
            var_r5 = 2;
        } else {
            var_r6 = 1;
        default:
        }
        switch (arg2) {
        case 0:
            if (sub_main_0035E7B0(arg0, 1, &sp0) == 0) {
            } else if (!(sp0 != 0)) {
                var_r5 -= 1;
            } else {
                var_r6 += 1;
            default:
            }
            if (arg3_c != 0) {
                break;
            }
            if (sub_main_0035E7B0(arg0, 2, &sp0) == 0) {
                break;
            }
            if (!(sp0 != 0)) {
                var_r5 -= 1;
                break;
            }
            var_r6 += 1;
            break;
        }
        s32 h2 = (s32) var_r5;
        if (var_r6 == 0) {
            if (var_r5 == 0) {
                goto block_19;
            }
        } else {
            if (!((s32) var_r6 <= h2)) {
                arg2 = 0;
                sub_main_0011F074(0, arg2, 0);
            }
block_19:
            temp_r5 = var_r5 - var_r6;
            if (!(temp_r5 < 3U)) {
                arg3_c2 = 0;
                s32 h1 = 0;
                s32 h4 = h1;
                sub_main_0011F074((s8)h4, arg3_c2, h4);
            }
            var_r7 = *((s32 *)((u8 *)( data_0057C058) + (temp_r5 * 4)));
            if (var_r7 == 2) {
                goto block_27;
            }
        }
        var_r5_2 = 0;
block_25:
        if (var_r5_2 == var_r7) {
            var_r0 = sub_main_004C9138(M2C_FIELD(arg0, s32 *, 0xC), *(&data_0057C048 + (var_r5_2 * 4)));
            var_r1 = (M2C_FIELD(var_r0, u8 *, 0xB7) & 0xFE) | 1;
            goto block_33;
block_27:
            if (sub_main_0012FE90(*M2C_FIELD(arg0, s32 **, 0x28) + 0x13140, 0xAB2) != 0) {
                if (sub_main_0035E7B0(arg0, 3, &sp0) == 0) {
                    goto block_31;
                }
                if (sub_main_0035E7B0(arg0, 4, &sp0) == 0) {
                    goto block_31;
                }
                var_r7 = 3;
            }
block_31:
            var_r5_2 = 0;
        }
        s32 val = M2C_FIELD(arg0, s32 *, 0xC);
        var_r0 = sub_main_004C9138(val, *(&data_0057C048 + var_r5_2));
        var_r1 = M2C_FIELD(var_r0, u8 *, 0xB7) & 0xFE;
block_33:
        var_r5_2 += 1;
        M2C_FIELD(var_r0, u8 *, 0xB7) = var_r1;
        if (var_r5_2 < 4U) {
            goto block_25;
        }
        if (var_r7 == 4) {
            break;
        }
        temp_r0 = sub_main_004C9138(M2C_FIELD(arg0, s32 *, 0xC), 0xD3);
        s32 h3 = (M2C_FIELD(temp_r0, u8 *, 0xB7) & 0xFE) | 1;
        M2C_FIELD(temp_r0, u8 *, 0xB7) = (u8) (h3);
        var_r5 = 0x17;
        if (sub_main_0016B670(M2C_FIELD(arg0, s32 *, 0xC), var_r5) != 0) {
            goto block_40;
        }
        goto block_39;
    }
    temp_r0_2 = sub_main_004C9138(M2C_FIELD(arg0, s32 *, 0xC), 0xD3);
    const int &k17 = 0x17;
    var_r5 = 0x17;
    M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE);
    if (sub_main_0016B670(M2C_FIELD(arg0, s32 *, 0xC), var_r5) != 0) {
        sub_main_0014D580(M2C_FIELD(arg0, s32 *, 0xC), k17);
        goto block_41;
block_39:
        sub_main_0011DA9C(M2C_FIELD(arg0, s32 *, 0xC), var_r5, 1);
block_40:
        sub_main_0011DA70(M2C_FIELD(arg0, s32 *, 0xC), var_r5, 1);
        sub_main_00111AF4(M2C_FIELD(arg0, s32 *, 0xC), var_r5, 0.0f);
    }
block_41:
    sub_main_00360714(arg0, 1);
    if (!(var_r6 != 0)) {
        return 4;
    }
    return var_r7;
}
