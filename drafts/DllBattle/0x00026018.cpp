//! DllBattle:0x00026018 sub_DllBattle_00026018
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"
#include "DllBattle/BtlEventVar.h"
#include "proto/sub_DllBattle_00076DB0.h"
#include "DllBattle/Unk_DllBattle_Flow_00026018.h"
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


extern "C" s32 sub_DllBattle_00065118(u8 *, u8 *, u8 *, u8, u16);
extern "C" s32 sub_DllBattle_000654BC(...);
extern "C" s32 sub_DllBattle_0006AF1C(u8 *, u8 *, int);
struct CmdPacketBuf;
extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *p);
extern "C" s32 sub_DllBattle_00026018(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    u8 * h5 = arg2;
    Unk_DllBattle_Desc_00026018 *arg3_t = (Unk_DllBattle_Desc_00026018 *)arg3;
    s32 sp4;
    s32 temp_r0;
    u32 temp_r0_4;
    u32 temp_sb;
    s32 var_sl;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r7;
    u32 temp_r8;
    u8 temp_r0_3;
    u8 temp_r5;
    s32 sp4_c;
    u8 *arg2_c;
    u8 *arg0_c;
    u32 *at_0;
    u8 * arg1_c = arg1;
    var_sl = 0;
    if (arg3_t->m_6 == 0x12) {
        return 7;
    }
    temp_r0 = sub_DllBattle_00076DB0(arg2);
    u32 h1 = temp_r0 & 0x1F;
    temp_r8 = h1;
    sp4 = sub_DllBattle_00065118(arg0, arg1_c, arg2, M2C_FIELD(arg3, u8 *, 6), (u8)temp_r8);
    if ((temp_r0 & 0x1F) != ((temp_r1 = temp_r0 << 0x16) >> 0x1B)) {
        goto block_3;
    }
    if ((temp_r0 & 0x7C00) != 0x4800) {
block_3:
        temp_r7 = temp_r1 >> 0x1B;
        if ((s16)temp_r7 != 0x12) {
            if (temp_r7 == temp_r8) {
                goto block_6;
            }
        } else {
block_6:
            goto block_8;
        }
        sp4 = sub_DllBattle_000654BC(sp4, sub_DllBattle_00065118(arg0, arg1_c, arg2, M2C_FIELD(arg3, u8 *, 6), temp_r7));
block_8:
        temp_r0_2 = (u32) (temp_r0 << 0x11) >> 0x1B;
        if (temp_r0_2 != 0x12) {
            if (temp_r0_2 == temp_r8) {
                goto block_12;
            }
            if (temp_r0_2 == temp_r7 & 0xff) {
                goto block_12;
            }
        } else {
block_12:
            goto block_14;
        }
        u8 * h4 = arg1_c;
        sp4 = (s8)sub_DllBattle_000654BC(sp4, sub_DllBattle_00065118(arg0, h4, arg2, M2C_FIELD(arg3, u8 *, 6), temp_r0_2));
    }
block_14:
    temp_r0_3 = M2C_FIELD(arg3, u8 *, 6);
    s32 h0 = 0;
    if (sp4 != 0) {
        if (temp_r0_3 == 4) {
            u8 * arg2_in = arg2;
            sp4_c = sp4;
            s32 h0_in = h0;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x27C) != 0) {
                return sp4_c;
            }
            if (sub_DllBattle_0006AF1C(arg0, arg2_in, h0_in) != 0) {
                var_sl = 1;
            } else {
                return sp4;
            }
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(3, M2C_FIELD(arg1_c, u8 *, 0x19));
            sub_DllBattle_0007180C(4, M2C_FIELD(arg2_in, u8 *, 0x19));
            sub_DllBattle_00071748(0x42, 0);
            sub_DllBattle_000716F0(arg0, 0x46);
            if (sub_DllBattle_00071668(0x42) == 0) {
                goto block_23;
            }
            sub_DllBattle_000715CC();
        }
block_22:
        return sp4;
block_23:
        sub_DllBattle_000715CC();
    } else {
        if (temp_r0_3 != 4) {
            goto block_27;
        }
        arg2_c = arg2;
        s32 h3 = 1;
        arg0_c = arg0;
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), s32 *, 0x27C) != 0) {
            return 7;
        }
        if (sub_DllBattle_0006AF1C(arg0_c, arg2_c, h3) == 0) {
            return 7;
        }
    }
block_27:
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, M2C_FIELD(arg1_c, u8 *, 0x19));
    sub_DllBattle_0007180C(4, M2C_FIELD(arg2, u8 *, 0x19));
    sub_DllBattle_0007180C(0x16, M2C_FIELD(arg3, u8 *, 6));
    sub_DllBattle_00071748(0x39, 0);
    sub_DllBattle_000716F0(arg0, 0x45);
    temp_r5 = sub_DllBattle_00071668(0x39);
    sub_DllBattle_000715CC();
    if (temp_r5 != 0) {
        return temp_r5;
    }
    if (arg4 == 0) {
        return temp_r5;
    }
    if (var_sl == 0) {
        u8 val = M2C_FIELD(h5, u8 *, 0x19);
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6A, 0xD2, val, 0xFFFF0000);
        return temp_r5;
    }
    at_0 = &M2C_FIELD(arg1, u32 *, 0x437C);
    temp_sb = sub_DllBattle_00070FD0((Unk_DllBattle_Bits_00070FD0 *)at_0);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, M2C_FIELD(arg2, u8 *, 0x19));
    sub_DllBattle_000716F0(arg0, 0x1B);
    sub_DllBattle_000715CC();
    s32 h2 = M2C_FIELD(arg0, u32 *, 0x437C);
    temp_r0_4 = h2;
    if ((temp_r0_4 & 0x40000000) == 0 || !nw::ut::IsFlagBitOn<u32>(temp_r0_4, 0x20000000, 0x1D)) {
        u8 val_2 = M2C_FIELD(arg2, u8 *, 0x19);
        sub_DllBattle_0007132C(M2C_FIELD(arg0, CmdPacketBuf **, 0xC), 0x6A, 0xD2, val_2, 0xFFFF0000);
    }
    s32 h6 = (s32) temp_r5;
    *at_0 = temp_sb;
    return h6;
}
