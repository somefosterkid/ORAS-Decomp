//! 0x003589B4 sub_main_003589B4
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


#include "Vec3.h"
extern "C" s32 sub_main_00358AF0(...);
extern "C" s32 sub_main_00359AE8(u8 *, s32);
extern "C" s32 sub_main_00359F28(u8 *, s32);
extern "C" s32 sub_main_0035A444(...);
extern "C" s32 sub_main_0044FC88(s32, int, int, int);
extern "C" s32 sub_main_004C64BC(...);






extern "C" void sub_main_003589B4(u8 *arg0, s32 arg1) {
    u8 *arg0_s = arg0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r0;
    u16 temp_s0;
    u8 **temp_r0;
    u8 **temp_r0_c;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    if (M2C_FIELD(arg0, u8 *, 0xB8) == 0) {
        goto block_3;
    }
    temp_r7 = sub_main_0035A444(arg0, temp_r1);
    temp_r8 = sub_main_0035A444(arg0, M2C_FIELD(arg0, s32 *, 0x18) + arg1);
    {
        Vec3 sp0;
        Vec3 spC;
        sub_main_004C64BC(&sp0, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (temp_r7 * 0x1C)), s32 *, 0));
        sub_main_004C64BC(&spC, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (temp_r8 * 0x1C)), s32 *, 0));
        sub_main_00358AF0(arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (temp_r7 * 0x1C)), s32 *, 0), &spC);
        sub_main_00358AF0(arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (temp_r8 * 0x1C)), s32 *, 0), &sp0);
    }
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0x18);
        temp_r1_2 = rc;
    }
    f32 h0 = M2C_FIELD(arg0, f32 *, 0x1C);
    u32 h3 = (u32) h0;
    temp_s0 = h3;
    s32 h1 = (u8)temp_s0 + temp_r1_2;
    if (M2C_FIELD(arg0, u8 *, 0xB8) != 1) {
        goto block_5;
block_3:
        sub_main_00359AE8(arg0, temp_r1);
        u8 * h2 = arg0;
        temp_r1_3 = M2C_FIELD(h2, s32 *, 0x18) + arg1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r1_3;
        sub_main_00359F28(arg0, temp_r1_3);
        var_r0 = M2C_FIELD(arg0_s, s32 *, 0x18);
    } else {
        temp_r0 = M2C_FIELD(arg0_s, u8 ***, 0x44);
        temp_r0_c = temp_r0;
        {
            u32 ha = temp_s0 + arg1 + temp_r1_2;
            {
                s32 ha = M2C_FIELD(arg0_s, s32 *, 0x48);
                s32 ha_in = ha;
                M2C_FIELD(*temp_r0_c, s32 (**)(u8 **, s32, s32, s32), 0xC)(temp_r0_c, ha_in, h1, ha_in);
            }
        }
block_5:
        var_r0 = M2C_FIELD(arg0_s, s32 *, 0x18) + arg1;
        M2C_FIELD(arg0_s, s32 *, 0x18) = var_r0;
    }
    if (var_r0 != temp_r1) {
        temp_r0_2 = M2C_FIELD(arg0_s, s32 *, 0x38);
        if (temp_r0_2 == -1) {
            return;
        }
    } else {
block_9:
        return;
    }
    sub_main_0044FC88(temp_r0_2, 0, -1, 0);
    return;
}
