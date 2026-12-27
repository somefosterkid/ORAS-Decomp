//! 0x00378E30 sub_main_00378E30
#include "types.h"
#include "Unk_Rec5_0030A53C.h"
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


extern "C" s32 sub_main_0012BB30(...);
extern "C" u8 *sub_main_002FC7B0(s32 *, s32, s32, void *);
extern "C" u8 *sub_main_0030A53C(s32 *);
extern "C" s32 sub_main_00540F6C(u8 *, s32);




extern "C" void sub_main_00378E30(u8 *arg0, u8 *arg1, s32 arg2, u32 arg3, s32 arg4, s32 arg8) {
    Unk_Rec5_0030A53C rec_0;
    s16 temp_r0;
    s32 temp_ip;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r4;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;
    s8 var_r0_2;
    s8 var_r0_3;
    s8 var_r2;
    u8 **temp_r0_5;
    u8 **temp_r5;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r4_2;
    u8 *temp_r5_2;
    u8 *var_r0;
    temp_r4 = M2C_FIELD(&arg4, s32 *, 0);
    temp_sb = M2C_FIELD(&arg4, s32 *, 4);
    s32 h7 = M2C_FIELD(&arg4, s32 *, 8);
    temp_sl = h7;
    temp_ip = M2C_FIELD(&arg4, s32 *, 0xC);
    u8 * h1 = arg0;
    if (M2C_FIELD(h1, u16 *, 6) == 0) {
        if (temp_r4 <= 0) {
            return;
        }
        switch (arg3) {
        case 0:
            goto sw0_1;
        case 1:
            goto sw0_2;
        case 2:
            goto sw0_3;
        case 3:
            goto sw0_4;
        case 4:
            goto sw0_5;
        case 5:
            goto sw0_2;
        default:
            goto block_4;
        }
block_4:
        goto block_13;
sw0_1:
        M2C_FIELD(h1, u8 *, 8) = (u8) arg3;
        u16 const &c0 = 2U;
        M2C_FIELD(h1, u16 *, 6) = c0;
        goto block_14;
sw0_2:
sw0_3:
sw0_4:
sw0_5:
        M2C_FIELD(h1, u8 *, 8) = (u8) arg3;
        u16 const &c1 = 3U;
        M2C_FIELD(h1, u16 *, 6) = c1;
        goto block_14;
sw0_0:
block_13:
        u8 const &c2 = 0U;
        M2C_FIELD(h1, u8 *, 8) = c2;
block_14:
        temp_r0 = (s16) M2C_FIELD(h1, u16 *, 6);
        if (!(temp_r0 == 2)) {
            if (temp_r0 != 3) {
                goto block_31;
            }
            goto block_27;
        }
        int const &c3 = 2;
        rec_0.m_0 = c3;
        if (!(temp_ip == 0)) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        int const &c4 = 0;
        rec_0.m_4 = c4;
        rec_0.m_4 = var_r2;
        rec_0.m_0 = temp_r4;
        if ((var_r0 = sub_main_0030A53C(&rec_0.m_0)) != 0) {
block_21:
            M2C_FIELD(h1, s32 *, 0x14) = temp_r4;
            temp_r5 = M2C_FIELD(arg1, u8 ***, 4);
            u32 h0 = temp_r4 * 4;
            M2C_FIELD(h1, s32 *, 0x18) = sub_main_0012BB30(temp_r5, h0, M2C_FIELD(*temp_r5, s32 (**)(u8 **), 0x1C)(temp_r5), 1);
            if (!(arg8 == 0)) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            s8 h6 = var_r0_2;
            M2C_FIELD(var_r0, s8 *, 0x42) = h6;
            var_r5 = 0;
            if (!((s32) M2C_FIELD(h1, s32 *, 0x14) <= 0)) {
                goto loop_33;
            }
            goto block_42;
block_27:
            if (!(temp_ip == 0)) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            int const &c5 = 0;
            int const &c6 = 2;
            rec_0.m_4 = c5;
            rec_0.m_0 = c6;
            rec_0.m_4 = var_r0_3;
            rec_0.m_0 = temp_r4;
            var_r0 = sub_main_002FC7B0(&rec_0.m_0, arg2, 2, &rec_0.m_0);
            if (var_r0 != 0) {
                goto block_21;
            }
        }
block_31:
        u16 const &c7 = 0U;
        {
            u16 *at = &M2C_FIELD(h1, u16 *, 6);
            *at = c7;
        }
    }
block_32:
    return;
loop_33:
    temp_r0_2 = var_r0 + 0x14;
    temp_r4_2 = var_r0 + 0x10;
    temp_r0_3 = M2C_FIELD(temp_r0_2, s32 *, 8) & ~0xC0000000;
    if (temp_r0_3 > (s32) ((s32) (M2C_FIELD(temp_r0_2, s32 *, 4) - M2C_FIELD(temp_r0_2, s32 *, 0)) >> 2)) {
        goto block_38;
    }
    if (!(temp_r0_3 == 0)) {
        var_r1 = temp_r0_3 * 2;
    } else {
        var_r1 = 1;
    }
    if (sub_main_00540F6C(temp_r4_2, var_r1) != 0) {
        s32 *temp_r0_4;
block_38:
        temp_r0_4 = M2C_FIELD(temp_r4_2, s32 **, 8);
        if (!(temp_r0_4 == 0)) {
            *temp_r0_4 = 0;
        }
        M2C_FIELD(temp_r4_2, s32 **, 8) = (s32 *) ((s32 *)((u8 *)(M2C_FIELD(temp_r4_2, s32 **, 8)) + 4));
    }
    *(s32 *)(M2C_FIELD(var_r0, s32 *, 0x24) + (var_r5 * 4)) = 1.0f;
    u8 * h2 = var_r0;
    *(s32 *)(M2C_FIELD(h2, s32 *, 0x34) + ((s16)var_r5 * 4)) = 1.0f;
    M2C_FIELD(var_r0, s8 *, 0x41) = 1;
    *(s32 *)(M2C_FIELD(h1, s32 *, 0x18) + (var_r5 * 4)) = 0;
    var_r5 += 1;
    if ((s32) M2C_FIELD(h1, s32 *, 0x14) > var_r5) {
        goto loop_33;
    }
block_42:
    var_r4 = 0;
    if (!(temp_sb <= 0)) {
        do {
            temp_r5_2 = (u8 *) (temp_sl + (var_r4 * 8));
            temp_r0_5 = M2C_FIELD(temp_r5_2, u8 ***, 0);
            if (!(temp_r0_5 == 0)) {
                temp_r1 = *M2C_FIELD(temp_r5_2, u8 ***, 0);
                u8 * h8 = var_r0;
                u8 * h3 = h8;
                if (!(M2C_FIELD(*temp_r0_5, s32 (**)(...), 0xC)(temp_r0_5) != M2C_FIELD(h1, u8 *, 8))) {
                    *(s32 *)(M2C_FIELD(h8, s32 *, 0x14) + (var_r4 * 4)) = M2C_FIELD(temp_r1, s32 (**)(), 0x4C)();
                    u32 h4 = M2C_FIELD(temp_r5_2, s32 *, 4);
                    temp_r0_6 = h4;
                    *(s32 *)(M2C_FIELD(h8, s32 *, 0x24) + (var_r4 * 4)) = temp_r0_6;
                    *(s32 *)(M2C_FIELD(h8, s32 *, 0x34) + (var_r4 * 4)) = temp_r0_6;
                    M2C_FIELD(h3, s8 *, 0x41) = 1;
                    *(s32 *)(M2C_FIELD(h1, s32 *, 0x18) + (var_r4 * 4)) = (s32) (M2C_FIELD(temp_r5_2, u8 ***, 0));
                    goto block_47;
                }
                M2C_FIELD(temp_r1, s32 (**)(), 0xC)();
            }
block_47:
            var_r4 += 1;
        } while (var_r4 < temp_sb);
    }
    u8 * h5 = h1;
    M2C_FIELD(h5, u8 **, 0x1C) = var_r0;
    return;
}
