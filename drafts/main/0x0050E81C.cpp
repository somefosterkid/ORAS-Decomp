//! 0x0050E81C sub_main_0050E81C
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


extern "C" s32 sub_main_0015EBE0(u32, u32);
extern "C" s32 sub_main_001CF6A4(...);
extern "C" s32 sub_main_001CF6D8(s32, u8 *, int);
extern "C" s32 sub_main_001CFC08(s32, s32, s32, int, u8 * *);
extern "C" s32 sub_main_001CFE4C(u8 *);
extern "C" u8 *sub_main_001CFEAC(void);
extern "C" s32 sub_main_001CFEE4(u8 *, s32, s32, u32, s32);
extern "C" s32 sub_main_001D1DC8(u32);
extern "C" u32 sub_main_001D1EB0(u32);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_0050E7B4(void);










extern "C" s32 sub_main_0050E81C(u8 *arg0, s32 arg1, u8 *arg4, s32 arg5) {
    s32 arg5_c = arg5;
    u32 sp4;
    u32 sp8;
    u8 *spC;
    s32 sp1C;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 var_fp;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_4;
    u32 var_r6;
    u8 var_sl;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *var_r0;
    u8 *var_r0_c;
    u8 *var_r0_2;
    u8 *var_sb;

    var_r5 = 0;
    temp_r0 = M2C_FIELD(arg4, u32 *, 0);
    var_r6 = temp_r0;
    if (arg1 == 0x46) {
        var_r6 = M2C_FIELD(arg4, u8 *, 0x25) + temp_r0;
    }
    if (M2C_FIELD(arg4, s32 *, 0x18) != 0) {
        sp4 = 0;
        if ((sub_main_001CFC08(arg5_c, M2C_FIELD(&sp1C, s32 *, 0), M2C_FIELD(&sp1C, s32 *, 4), 0, &spC) == 0) && (M2C_FIELD(arg4, u32 *, 0) != M2C_FIELD(arg4, s32 *, 0x18))) {
            sub_main_00300CDC(M2C_FIELD(spC, s32 *, 0x10) + M2C_FIELD(spC, u32 *, 0xC), M2C_FIELD(arg4, u8 **, 4));
            temp_r0_2 = M2C_FIELD(spC, s32 *, 0x10) + M2C_FIELD(arg4, s32 *, 0x18);
            M2C_FIELD(spC, s32 *, 0x10) = temp_r0_2;
            if (temp_r0_2 != var_r6) {
                goto block_20;
            }
            goto block_34;
        }
        if (M2C_FIELD(arg0, s32 *, 0x90) & 4) {
            var_r0 = M2C_FIELD(arg4, u8 **, 4);
            var_r0_c = var_r0;
            if (arg1 == 0x46) {
                var_r0_c -= M2C_FIELD(arg4, u8 *, 0x25);
            }
            sp8 = 0x10;
            sp4 = var_r6;
            if (sub_main_001CF6A4(arg5_c, M2C_FIELD(&sp1C, s32 *, 0), M2C_FIELD(&sp1C, s32 *, 4), M2C_FIELD(arg4, s32 *, 0x20), var_r0_c) == 0) {
                goto block_34;
            }
            goto block_33;
        }
        var_sl = 0;
        temp_r0_3 = sub_main_001CFEAC();
        spC = temp_r0_3;
        if (temp_r0_3 != 0) {
            temp_r0_4 = sub_main_001D1EB0(var_r6);
            sp8 = temp_r0_4;
            if (temp_r0_4 != 0) {
                sub_main_0015EBE0(temp_r0_4, var_r6);
                sp4 = 0;
                sub_main_001CFEE4(spC, M2C_FIELD(&sp1C, s32 *, 0), M2C_FIELD(&sp1C, s32 *, 4), sp8, M2C_FIELD(arg4, s32 *, 0x18));
                M2C_FIELD(spC, s32 *, 8) = (s32) M2C_FIELD(arg4, s32 *, 0x20);
                M2C_FIELD(spC, s32 *, 0x14) = (s32) (M2C_FIELD(spC, s32 *, 0x14) | 2);
                if (arg1 == 0x46) {
                    M2C_FIELD(spC, s32 *, 0x10) = (s32) (M2C_FIELD(spC, s32 *, 0x10) + M2C_FIELD(arg4, u8 *, 0x25));
                    sub_main_00300CDC(M2C_FIELD(spC, u32 *, 0xC), arg4 + 9, M2C_FIELD(arg4, u8 *, 0x25));
                    var_sl = M2C_FIELD(arg4, u8 *, 0x25);
                }
                sub_main_00300CDC(M2C_FIELD(spC, u32 *, 0xC) + var_sl, M2C_FIELD(arg4, u8 **, 4), (u8) M2C_FIELD(arg4, s32 *, 0x18));
                if (sub_main_001CF6D8(arg5_c, spC, 8) != 0) {
                    goto block_17;
                }
                if ((spC != 0) && (M2C_FIELD(spC, s32 *, 0x10) != var_r6)) {
block_20:
                    var_r5 = 0x2712;
                }
                goto block_34;
            }
block_17:
            sub_main_001CFE4C(spC);
            var_r5 = 0x2715;
        } else {
            goto block_33;
        }
    } else if (M2C_FIELD(arg4, s32 *, 0x14) != temp_r0) {
        var_r5 = 0x2712;
    } else {
        var_sb = M2C_FIELD(arg4, u8 **, 4);
        var_fp = 2;
        if (arg1 == 0x46) {
            temp_r0_5 = (u8 *) sub_main_001D1EB0(var_r6);
            if ((var_sb = temp_r0_5) != 0) {
                sub_main_00300CDC((u32) temp_r0_5, arg4 + 9, M2C_FIELD(arg4, u8 *, 0x25));
                sub_main_00300CDC((u32) (M2C_FIELD(arg4, u8 *, 0x25) + var_sb), M2C_FIELD(arg4, u8 **, 4), (u8) M2C_FIELD(arg4, u32 *, 0));
                goto block_26;
            }
            goto block_33;
        }
block_26:
        if (!(M2C_FIELD(arg0, s32 *, 0x90) & 0x10)) {
            var_fp = 0x12;
        }
        M2C_FIELD(&sp4, u32 *, 0) = var_r6;
        M2C_FIELD(&sp4, s32 *, 4) = var_fp;
        temp_r6 = sub_main_001CF6A4(arg5_c, M2C_FIELD(&sp1C, s32 *, 0), M2C_FIELD(&sp1C, s32 *, 4), M2C_FIELD(arg4, s32 *, 0x20));
        if (arg1 == 0x46) {
            sub_main_001D1DC8((u32) var_sb);
        }
        if (temp_r6 != 0) {
block_33:
            var_r5 = 0x2715;
        } else {
block_34:
            M2C_FIELD(arg4, s32 *, 0x18) = 0;
            if (arg1 == 0x46) {
                M2C_FIELD(arg4, u8 *, 0x26) = (u8) (M2C_FIELD(arg4, u8 *, 0x26) | 0x10);
            }
            if (M2C_FIELD(arg4, s32 *, 0x30) != 0) {
                sub_main_0050E7B4();
            }
            if ((var_r0_2 = M2C_FIELD(arg4, u8 **, 0x28)) != 0) {
                do {
                    M2C_FIELD(var_r0_2, s32 *, 0x18) = 0;
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0x28);
                } while (var_r0_2 != 0);
            }
        }
    }
    return var_r5;
}
