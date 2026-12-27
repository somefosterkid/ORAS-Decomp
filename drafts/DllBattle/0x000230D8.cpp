//! DllBattle:0x000230D8 sub_DllBattle_000230D8
#include "types.h"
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

extern "C" s32 sub_DllBattle_00000838(s32 a0);
extern "C" s32 sub_DllBattle_0006783C(void *a0, s32 a1);
extern "C" void sub_DllBattle_0006D9E0(u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllBattle_0007126C(u32 key, u32 value);
extern "C" void sub_DllBattle_000715CC();
extern "C" s32 sub_DllBattle_00071668(s32 a0);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" void sub_DllBattle_00071748(s32 key, s32 value);
extern "C" s32 sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000718D0();
extern "C" s32 sub_DllBattle_00075DB4(void *a0, s32 a1);
extern "C" s32 sub_DllBattle_0007A8BC(void *a0, s32 a1);
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);

static __forceinline u32 RoundShift12(u32 t)
{
    u32 r = t >> 0xC;
    u32 m = (t << 0x14) >> 0x14;
    if (m > 0x800U) {
        r += 1;
    }
    return r;
}

static __forceinline bool WantsA8(u8 *p, s32 kind)
{
    switch (kind) {
    case 8:
        return (s32)M2C_FIELD(p, s8 *, 0x104) < 6;
    case 10:
        return (s32)M2C_FIELD(p, s8 *, 0x106) < 6;
    case 9:
        return (s32)M2C_FIELD(p, s8 *, 0x105) > 6;
    case 11:
        return (s32)M2C_FIELD(p, s8 *, 0x107) > 6;
    default:
        return false;
    }
}

static __forceinline u16 Step1(u8 *arg0, u8 *arg1, u8 *arg2, u16 var_r5, s32 var_r4_in) {
    sub_DllBattle_000718D0();
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_000716F0(arg0, 0x83);
    if (sub_DllBattle_00071668(0x42) != 0) {
        sub_DllBattle_000715CC();
    } else {
        sub_DllBattle_000715CC();
        if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 *, 1) == 4 && sub_DllBattle_00075DB4(arg2, 5) != 0 && var_r4_in == 0xB) {
            var_r5 = (u16)RoundShift12((u32)var_r5 * 0x1800U);
        }
    }
    return var_r5;
}
//! DllBattle:0x000230D8 sub_DllBattle_000230D8
extern "C" u16 sub_DllBattle_000230D8(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4)
{
    u8 * arg0_t36 = arg0;
    u8 *arg0_c = arg0_t36;
    u8 *arg1_c = arg1;
    s32 arg4_c2 = arg4;
    s32 arg4_c = arg4_c2;
    u8 *arg3_c = arg3;
    u8 * arg0_self = arg0_c;
    s32 var_r4;
    u8 var_sl;
    u16 var_r5;
    s32 temp_r5_2;
    u16 temp_r4;
    s32 kind = sub_DllBattle_00000838(M2C_FIELD(arg3, u16 *, 0));
    var_sl = M2C_FIELD(arg3, u8 *, 7);
    var_r4 = (kind == 2) ? 0xB : 9;
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, M2C_FIELD(arg1_c, u8 *, 0x19));
    sub_DllBattle_0007180C(4, M2C_FIELD(arg2, u8 *, 0x19));
    sub_DllBattle_0007180C(0x3D, var_r4);
    sub_DllBattle_0007126C(0x3E, 0);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_000716F0(arg0_self, 0x3F);
    if ((sub_DllBattle_00071668(0x3E) & 1) != 0) {
        if (var_r4 == 9) {
            var_r4 = 0xB;
            var_sl = 2;
        } else {
            var_r4 = 9;
            var_sl = 1;
        }
    }
    u8 use_a8 = (u8)sub_DllBattle_00071668(0x53);
    sub_DllBattle_000715CC();
    if (!use_a8 && arg4_c != 0) {
        use_a8 = WantsA8(arg2, sub_DllBattle_0006783C(arg2, var_r4));
    }
    if (use_a8) {
        var_r5 = (u16)sub_DllBattle_0007A8BC(arg2, var_r4);
    } else {
        var_r5 = (u16)sub_DllBattle_0007A934(arg2, var_r4);
    }
    s32 var_r4_in = var_r4;
    var_r5 = Step1(arg0_c, arg1_c, arg2, var_r5, var_r4_in);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, M2C_FIELD(arg1_c, u8 *, 0x19));
    sub_DllBattle_0007180C(4, M2C_FIELD(arg2, u8 *, 0x19));
    sub_DllBattle_0007180C(0x12, M2C_FIELD(arg3_c, u16 *, 0));
    sub_DllBattle_0007180C(0x16, M2C_FIELD(arg3_c, u8 *, 6));
    sub_DllBattle_0007180C(0x1B, var_sl);
    sub_DllBattle_0007126C(0x35, var_r5);
    sub_DllBattle_0006D9E0(0x36, 0x1000, 0x19A, 0x20000);
    sub_DllBattle_000716F0(arg0_self, 0x41);
    temp_r4 = (u16)sub_DllBattle_00071668(0x35);
    temp_r5_2 = sub_DllBattle_00071668(0x36);
    sub_DllBattle_000715CC();
    return (u16)RoundShift12((u32)temp_r4 * (u32)temp_r5_2);
}
