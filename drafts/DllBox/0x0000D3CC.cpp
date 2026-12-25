//@flags: fpreg
//! DllBox:0x0000D3CC sub_DllBox_0000D3CC
#include "types.h"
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


extern "C" s32 sub_DllBox_00000190(s32, int);
extern "C" s32 sub_DllBox_000001B0(s32);
extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_000001D0(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBox_000002E8(int, int, int, int);
extern "C" u8 sub_DllBox_00000460(s32, s32);
extern "C" s32 sub_DllBox_00001AE4(u8 *);
extern "C" s32 sub_DllBox_0000FFF0(u8 *, int, int, int);
extern "C" s32 sub_DllBox_00010C3C(...);
extern "C" s32 sub_DllBox_00010D08(u8 *, u32, s32, s32);
extern "C" s32 sub_DllBox_00010FFC(u8 *, u8 *, u8, int);
extern "C" s32 sub_DllBox_000118B4(u8 *, int, int);
extern "C" s32 sub_DllBox_00011990(u8 *, int, u8);
extern "C" s32 sub_DllBox_00011A14(u8 *, int, u8 *, int, int);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_000132B4(...);



















extern s32 data_DllBox_00020018;
extern s32 data_DllBox_000204F8;

extern "C" s32 sub_DllBox_0000D3CC(u8 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u8 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r7;
    u8 *temp_r7_2;
    temp_r4 = arg0 + 4;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x50);
    switch (arg1) {
    case 0:
        goto sw0_0;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    default:
        goto block_2;
    }
block_2:
    goto block_17;
sw0_0:
sw0_6:
sw0_7:
sw0_8:
sw0_9:
sw0_10:
sw0_11:
sw0_12:
    sub_DllBox_000001F8(0, 0, 0);
block_17:
    return 0x1A;
sw0_1:
    sub_DllBox_00010FFC(M2C_FIELD(temp_r5, u8 **, 0), temp_r5 + 8, M2C_FIELD(temp_r4, u8 *, 0x1E), 0);
    u8 * v_50 = M2C_FIELD(arg0, u8 **, 0x50);
    M2C_FIELD(arg0, s32 *, 0x40) = 0x18;
    s32 ret = 0x1C;
    M2C_FIELD(v_50, s32 *, 0x558) = 0;
    return ret;
sw0_2:
    sub_DllBox_00010FFC(M2C_FIELD(temp_r5, u8 **, 0), temp_r5 + 8, M2C_FIELD(temp_r4, u8 *, 0x1E), 0);
    if (sub_DllBox_000001B0(M2C_FIELD(temp_r5, s32 *, 0x504)) == 6) {
        goto block_22;
    }
    if (M2C_FIELD(temp_r4, u16 *, 0x20) != 0xFF) {
        goto block_29;
block_22:
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        sub_DllBox_0000FFF0(M2C_FIELD(temp_r5, u8 **, 0), 0, 0, -1);
        temp_r7 = M2C_FIELD(temp_r5, u8 **, 0);
        var_r4 = 0;
loop_23:
        sub_DllBox_000001B8(M2C_FIELD(temp_r7, void **, 4), 2, M2C_FIELD(((s32 *)((u8 *)(&data_DllBox_000204F8) + (var_r4 * 0xC))), s32 *, 0), 0);
        var_r4 += 1;
        if (var_r4 < 6) {
            goto loop_23;
        }
        sub_DllBox_00011A14(M2C_FIELD(temp_r5, u8 **, 0), 0x1B, arg0 + 0x54, M2C_FIELD(temp_r5, s32 *, 0x520), 0);
        s32 ret_4 = 4;
        M2C_FIELD(arg0, s32 *, 0x40) = 0x18;
        return ret_4;
    }
    if (sub_DllBox_00000190(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x0), s32 *, 8), 3) != 0) {
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        sub_DllBox_0000FFF0(M2C_FIELD(temp_r5, u8 **, 0), 0, 0, -1);
        temp_r7_2 = M2C_FIELD(temp_r5, u8 **, 0);
        var_r4_2 = 0;
loop_27:
        sub_DllBox_000001B8(M2C_FIELD(temp_r7_2, void **, 4), 2, M2C_FIELD(((s32 *)((u8 *)(&data_DllBox_000204F8) + (var_r4_2 * 0xC))), s32 *, 0), 0);
        var_r4_2 += 1;
        if (var_r4_2 < 6) {
            goto loop_27;
        }
        sub_DllBox_00011A14(M2C_FIELD(temp_r5, u8 **, 0), 7, arg0 + 0x54, M2C_FIELD(temp_r5, s32 *, 0x520), 0);
        s32 ret_4b = 4;
        M2C_FIELD(arg0, s32 *, 0x40) = 0x18;
        return ret_4b;
    }
block_29:
    sub_DllBox_0000FFF0(M2C_FIELD(temp_r5, u8 **, 0), 0, 0, -1);
    u8 *v_50b = M2C_FIELD(arg0, u8 **, 0x50);
    M2C_FIELD(arg0, s32 *, 0x40) = 0x1D;
    s32 ret_b = 0x1C;
    M2C_FIELD(v_50b, s32 *, 0x558) = 0;
    return ret_b;
sw0_3:
    sub_DllBox_00010D08(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x40) = 0x6B;
    {
        u8 * arg0_in = arg0;
        M2C_FIELD(arg0_in, s32 *, 0x48) = 0;
    }
    sub_DllBox_000002E8(2, 0, 8, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = 2;
    return 2;
sw0_4:
    if (sub_DllBox_00001AE4(arg0) != 0) {
        sub_DllBox_00010C3C(M2C_FIELD(temp_r5, u8 **, 0), &data_DllBox_00020018, 2, arg0 + 0x54);
        sub_DllBox_000118B4(arg0, 0x30, 1);
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x50);
        s32 val = M2C_FIELD(temp_r0, s32 *, 0x520);
        s16 val_2 = (s16) M2C_FIELD(temp_r4, u16 *, 0x20);
        u8 val_3 = M2C_FIELD(temp_r4, u8 *, 0x1E);
        s32 r_ = sub_DllBox_000132B4(temp_r0 + 0x400 + 0x104, val, val_2, val_3);
        u8 * temp_r5_in = temp_r5;
        temp_r0_2 = sub_DllBox_00000460(r_, (u8)M2C_FIELD(temp_r5_in, s32 *, 0x520));
        M2C_FIELD(temp_r5_in, u8 *, 0x537) = temp_r0_2;
        sub_DllBox_00011990(M2C_FIELD(temp_r5_in, u8 **, 0), 1, temp_r0_2);
        temp_r4_2 = M2C_FIELD(temp_r5_in, u8 **, 4);
        sub_DllBox_000122D0(arg0, 1, 0, sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
        sub_DllBox_00011A14(M2C_FIELD(temp_r5_in, u8 **, 0), 0x18, arg0 + 0x54, 0, 0);
        return 0x5B;
    }
    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
    s32 ret_5d = 4;
    const s32 &c = 0x5D;
    M2C_FIELD(arg0, s32 *, 0x40) = c;
    return ret_5d;
sw0_5:
    temp_r5_2 = M2C_FIELD(temp_r5, u8 **, 0);
    var_r4_3 = 0;
loop_35:
    sub_DllBox_000001B8(M2C_FIELD(temp_r5_2, void **, 4), 2, M2C_FIELD(((s32 *)((u8 *)(&data_DllBox_000204F8) + (var_r4_3 * 0xC))), s32 *, 0), 0);
    var_r4_3 += 1;
    if (var_r4_3 < 6) {
        goto loop_35;
    }
    sub_DllBox_000122D0(arg0, 0, 0, -1);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0x558) = 0;
    s32 ret_2 = 0x5E;
    return ret_2;
}
