//@flags: fpreg
//! 0x0031AC28 sub_main_0031AC28
#include "types.h"
#include "nw_gfx_ResPtr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" u8 *sub_main_001304D8(int);
extern "C" s32 sub_main_00164A34(...);


extern s32 data_005B0D78;
extern u8 *data_0061E0BC;
extern u32 data_0061E0C0;

extern "C" s32 sub_main_0031AC28(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r8;
    s32 temp_z;
    s32 var_r7;
    u32 temp_r1;
    u8 *temp_r0_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r4;
    var_r7 = M2C_FIELD(((s32 *)((u8 *)(&data_005B0D78) + (M2C_FIELD(arg1, u8 *, 4) * 4))), s32 *, 0);
    if (!(arg2 == 0)) {
        var_r7 = 0x6010;
    }
    var_r4 = M2C_FIELD(arg0, u8 **, 8);
    if (!(var_r4 != 0)) {
        var_r4 = data_0061E0BC;
    }
    temp_r8 = sub_main_00164A34(sub_main_001304D8(0x20000));
    var_r0 = M2C_FIELD(arg1, u8 **, 0x20);
    s32 kept = 0x300;
    if (var_r0 != 0) {
block_5:
        temp_r0 = sub_main_00164A34(var_r0) - temp_r8;
        {
            s32 *rt_0 = &M2C_FIELD(var_r4, s32 *, 0);
            rt_0[0] = temp_r0;
            rt_0[1] = 0xF0227;
        }
        temp_r1 = M2C_FIELD(arg1, u32 *, 8);
        M2C_FIELD(var_r4, u32 *, 8) = temp_r1;
        M2C_FIELD((var_r4 + 8), s32 *, 4) = 0xF0228;
        if (!(((M2C_FIELD(arg1, s32 *, 0) - 0x1400) - 3) != 0)) {
            M2C_FIELD(var_r4, s32 *, 0) = (s32) (temp_r0 | 0x80000000);
            M2C_FIELD(var_r4, u32 *, 8) = (u32) (temp_r1 >> 1);
        }
        u8 * var_r4_in_2 = var_r4;
        
        if (var_r7 == 4) {
            goto block_18;
        }
        M2C_FIELD(var_r4_in_2, s32 *, 0x14) = 0x20229;
        M2C_FIELD(var_r4_in_2, s32 *, 0x1C) = 0x20253;
        M2C_FIELD(var_r4_in_2, s32 *, 0x10) = 0;
        M2C_FIELD((var_r4_in_2 + 0x14), s32 *, 4) = 0;
        u8 * var_r4_in = var_r4_in_2;
        if (!(var_r7 != 5)) {
            {
                s32 *at_10 = &M2C_FIELD(var_r4_in, s32 *, 0x20);
                *at_10 = 0x100;
            }
            goto block_20;
        }
        if (!(var_r7 != 6)) {
            M2C_FIELD(var_r4_in, s32 *, 0x20) = 0x200;
            goto block_20;
        }
        if (((var_r7 - 0x6000) - 0x10) == 0) {
            goto block_19;
        }
    } else {
        temp_r1_2 = M2C_FIELD(arg1, s32 *, 0xC);
        var_r0 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (arg1 + 0xC)).m_Data;
        goto block_5;
block_18:
        M2C_FIELD(var_r4, s32 *, 0x1C) = 0x20253;
        M2C_FIELD(var_r4, s32 *, 0x10) = 0x100;
        M2C_FIELD(var_r4, s32 *, 0x14) = 0x20229;
        M2C_FIELD((var_r4 + 0x14), s32 *, 4) = 0x100;
block_19:
        M2C_FIELD(var_r4, s32 *, 0x20) = kept;
    }
block_20:
    {
        s32 *rt_4 = &M2C_FIELD(var_r4, s32 *, 0x24);
        rt_4[0] = 0x2025E;
        rt_4[1] = 1;
    }
    M2C_FIELD(var_r4, s32 *, 0x2C) = 0xF025F;
    M2C_FIELD((var_r4 + 0x2C), s32 *, 4) = 0;
    M2C_FIELD(var_r4, s32 *, 0x38) = 1;
    M2C_FIELD(var_r4, s32 *, 0x34) = 0x10245;
    M2C_FIELD(var_r4, s32 *, 0x4C) = 0xF0231;
    M2C_FIELD(var_r4, s32 *, 0x40) = 1;
    M2C_FIELD(var_r4, s32 *, 0x44) = 0x10245;
    M2C_FIELD(var_r4, s32 *, 0x3C) = 0xF022F;
    M2C_FIELD(var_r4, s32 *, 0x48) = 1;
    M2C_FIELD((var_r4 + 0x4C), s32 *, 4) = 0;
    M2C_FIELD(var_r4, s32 *, 0x54) = 0x8025E;
    u8 * var_r4_in_3 = var_r4;
    M2C_FIELD(var_r4_in_3, s32 *, 0x5C) = 0x8025E;
    M2C_FIELD(var_r4, s32 *, 0x60) = 1;
    M2C_FIELD(var_r4, s32 *, 0x68) = 1;
    {
        s32 *at = &M2C_FIELD(var_r4, s32 *, 0x64);
        *at = 0xF0111;
    }
    M2C_FIELD((var_r4 + 0x64), s32 *, 8) = (s32) (0xF0111 & ~1);
    var_r0_2 = M2C_FIELD(arg0, u8 **, 8);
    if (var_r0_2 == 0) {
        if ((u32) (data_0061E0BC + 0x70) <= (u32) data_0061E0C0) {
            goto block_22;
        }
        return 0x70;
    }
    if ((u32) (var_r0_2 + 0x70) > (u32) M2C_FIELD(arg0, u32 *, 4)) {
        return 0x70;
    }
block_22:
    if (var_r0_2 != 0) {
        temp_z = 0;
    } else {
        temp_z = 1;
    }
    if (!(var_r0_2 != 0)) {
        var_r0_2 = data_0061E0BC;
    }
    temp_r0_2 = var_r0_2 + 0x70;
    if (temp_z) {
        M2C_FIELD(arg0, u8 **, 8) = temp_r0_2;
        return 0x70;
    }
    data_0061E0BC = temp_r0_2;
    return 0x70;
    if ((u32) (data_0061E0BC + 0x70) <= (u32) data_0061E0C0) {
        temp_z = var_r0_2 == 0;
        if (!(var_r0_2 != 0)) {
            var_r0_2 = data_0061E0BC;
        }
        temp_r0_2 = var_r0_2 + 0x70;
        if (!(temp_z)) {
            M2C_FIELD(arg0, u8 **, 8) = temp_r0_2;
            return 0x70;
        }
        data_0061E0BC = temp_r0_2;
        return 0x70;
    }
    return 0x70;
}
