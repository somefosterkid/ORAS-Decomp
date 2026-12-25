//@flags: fpreg
//! 0x004B7544 sub_main_004B7544
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "MemberRecords.h"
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


extern "C" s32 _ZN9Unk_Mtx34aSERKS_(...);
extern "C" f32 sub_main_0016C250(f32);
extern "C" s32 sub_main_002DB47C(s32 *, s32 *);



//! 0x004B7544 sub_main_004B7544
extern "C" s32 sub_main_004B7544(s32 arg_q0, s32 *arg1, u8 *arg2, s32 arg3) {
    s32 *arg1_c = arg1;
    s32 sp18[12];
    s32 var_r7;
    s32 temp_r0_2;
    s32 temp_r0;
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg1_c, s32 *, 0x3C), 0x40000000U) && (!nw::ut::CheckFlag<u32>(M2C_FIELD(arg2, s32 *, 0x3C), 0x40000000U))) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    s32 * arg4_2 = arg1_c;
    _ZN9Unk_Mtx34aSERKS_(arg3, sp18, arg4_2);
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg1_c, s32 *, 0x3C), 8U) && (!nw::ut::CheckFlag<u32>(M2C_FIELD(arg2, s32 *, 0x3C), 8U))) {
        s32 *temp_r6;
        u8 *arg2_s30 = arg2 + 0x30;
        M2C_FIELD(arg1_c, Vec3 *, 0x30) = M2C_FIELD(arg2_s30, Vec3 *, 0x0);
        s32* a_78 = arg1_c;
        { s32 *at_1 = &M2C_FIELD(a_78, s32 *, 0x3C); *at_1 = (s32) ((M2C_FIELD(arg1_c, s32 *, 0x3C) & ~8) | 0x800); }
        if (arg3 & var_r7) {
            temp_r6 = (s32 *)((u8 *)arg1_c + 0x30);
            M2C_FIELD(temp_r6, f32 *, 0) = sub_main_0016C250(M2C_FIELD(temp_r6, f32 *, 0));
            M2C_FIELD(temp_r6, f32 *, 4) = sub_main_0016C250(M2C_FIELD(temp_r6, f32 *, 4));
            M2C_FIELD(temp_r6, f32 *, 8) = sub_main_0016C250(M2C_FIELD(temp_r6, f32 *, 8));
            M2C_FIELD(arg1_c, s32 *, 0x3C) = (s32) (M2C_FIELD(arg1_c, s32 *, 0x3C) | 0x800);
        }
    }
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg1_c, s32 *, 0x3C), 0x10U) && (!nw::ut::CheckFlag<u32>(M2C_FIELD(arg2, s32 *, 0x3C), 0x10U))) {
        sp18[0] = M2C_FIELD(arg2, s32 *, 0);
        sp18[1] = M2C_FIELD(arg2, s32 *, 4);
        sp18[2] = M2C_FIELD(arg2, s32 *, 8);
        sp18[4] = M2C_FIELD(arg2, s32 *, 0x10);
        sp18[5] = M2C_FIELD(arg2, s32 *, 0x14);
        sp18[6] = M2C_FIELD(arg2, s32 *, 0x18);
        sp18[8] = M2C_FIELD(arg2, s32 *, 0x20);
        sp18[9] = M2C_FIELD(arg2, s32 *, 0x24);
        sp18[10] = M2C_FIELD(arg2, s32 *, 0x28);
        temp_r0 = M2C_FIELD(arg1_c, s32 *, 0x3C) & ~0x10;
        M2C_FIELD(arg1_c, s32 *, 0x3C) = temp_r0;
        if ((var_r7 != 0) && (arg3 & 2)) {
            if (!nw::ut::CheckFlag<u32>(temp_r0, 0x10U)) {
                s32 sp8[4];
                sub_main_002DB47C(sp8, arg1_c);
                {
                    s32 *at_4 = &M2C_FIELD(arg1_c, s32 *, 0);
                    *at_4 = sp8[0];
                }
                M2C_FIELD(arg1_c, s32 *, 4) = sp8[1];
                { s32 *at_4 = &M2C_FIELD(arg1_c, s32 *, 8); *at_4 = sp8[2]; }
                M2C_FIELD(arg1_c, s32 *, 0x10) = sp8[3];
                M2C_FIELD(arg1_c, s32 *, 0x3C) = (s32) (M2C_FIELD(arg1_c, s32 *, 0x3C) | 0x800);
            }
        }
    }
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg1_c, s32 *, 0x3C), 4U) && (!nw::ut::CheckFlag<u32>(M2C_FIELD(arg2, s32 *, 0x3C), 4U))) {
        sp18[3] = M2C_FIELD(arg2, s32 *, 0xC);
        sp18[7] = M2C_FIELD(arg2, s32 *, 0x1C);
        sp18[11] = M2C_FIELD(arg2, s32 *, 0x2C);
        M2C_FIELD(arg1_c, s32 *, 0x3C) = (s32) (M2C_FIELD(arg1_c, s32 *, 0x3C) & ~4);
    }
    _ZN9Unk_Mtx34aSERKS_(arg1_c, sp18);
    temp_r0_2 = M2C_FIELD(arg1_c, s32 *, 0x3C) | 0x800;
    M2C_FIELD(arg1_c, s32 *, 0x3C) = temp_r0_2;
    return ((!nw::ut::CheckFlag<u32>(temp_r0_2, 8U)) && (!nw::ut::CheckFlag<u32>(temp_r0_2, 0x10U)) && (!nw::ut::CheckFlag<u32>(temp_r0_2, 4U))) ? 1 : 0;
}
