//@flags: fpreg
//! DllPCMenu:0x000006F8 sub_DllPCMenu_000006F8
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllPCMenu_00000180(s32, int);
extern "C" s32 sub_DllPCMenu_00000188(int, int, int, int);
extern "C" u32 sub_DllPCMenu_000001C0(void* p);
extern "C" s32 sub_DllPCMenu_000001C8(void* p);
extern "C" s32 sub_DllPCMenu_000001D0(s32, int, int);
extern "C" s32 sub_DllPCMenu_000001D8(s32);
extern "C" s32 sub_DllPCMenu_000001E0(s32);
extern "C" s32 sub_DllPCMenu_000001E8(...);
extern "C" s32 sub_DllPCMenu_000001F0(s32);
extern "C" s32 sub_DllPCMenu_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPCMenu_00000200(s32, int);
extern "C" s32 sub_DllPCMenu_00000208(s32);
extern "C" s32 sub_DllPCMenu_00000210(s32, int, s32, int);
extern "C" s32 sub_DllPCMenu_00000218(s32, int, s32, int, int);
extern "C" s32 sub_DllPCMenu_00000BB0(u8 *);
extern "C" s32 sub_DllPCMenu_00001904(u8 *);
















extern s32 data_DllPCMenu_00003088;

extern "C" s32 sub_DllPCMenu_000006F8(u8 *arg0) {
    s32 var_r0_4;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r4_6;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 var_r0_3;
    s32 var_r0_5;
    s32 var_r8;
    u32 temp_ip;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r2_2;
    u32 temp_r3_2;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r1;
    u32 var_r7;
    u8 *temp_r0_4;
    u8 *temp_r2_3;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_7;
    u8 *temp_r4_7_c;
    u8 *temp_r5;
    u8 *temp_r8;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x28);
    temp_r4 = M2C_FIELD(temp_r5, u8 **, 4);
    temp_r0 = sub_DllPCMenu_000001C0(M2C_FIELD(temp_r4, void **, 0x18));
    var_r8 = 0x10;
    switch (temp_r0) {
    case 1:
        goto sw1_1;
    case 3:
        goto sw1_3;
    case 0:
        goto sw1_0;
    case 2:
        goto sw1_2;
    case 4:
        goto sw1_4;
    default:
        goto block_2;
    }
block_2:
    goto block_10;
sw1_1:
    var_r8 = 0x12;
    goto block_16;
sw1_3:
    var_r8 = sub_DllPCMenu_000001C8(M2C_FIELD(temp_r4, void **, 0x18));
    goto block_16;
sw1_0:
block_10:
    if (sub_DllPCMenu_000001D0(M2C_FIELD(temp_r4, s32 *, 0x10), 0x10, 0) == 0) {
        goto block_12;
    }
    var_r8 = 0x13;
    goto block_16;
block_12:
    if (sub_DllPCMenu_000001D0(M2C_FIELD(temp_r4, s32 *, 0x10), 0x20, 0) == 0) {
        goto block_14;
    }
    var_r8 = 0x14;
    goto block_16;
block_14:
    if (sub_DllPCMenu_000001D8(M2C_FIELD(temp_r4, s32 *, 0x1C)) != -3) {
        goto block_16;
    }
    var_r8 = 0x11;
sw1_2:
sw1_4:
block_16:
    temp_r0_2 = var_r8 - 0x10;
    var_r7 = 0;
    switch (temp_r0_2) {
    case 1:
        goto sw2_1;
    case 2:
        goto sw2_2;
    case 0:
        goto sw2_0;
    case 3:
        goto sw2_3;
    case 4:
        goto sw2_4;
    default:
        goto block_18;
    }
block_18:
    goto block_78;
sw2_1:
    sub_DllPCMenu_00000188(0x60004, 0, -1, 0);
    temp_r4_2 = M2C_FIELD(temp_r5, u8 **, 0);
    temp_r5_2 = sub_DllPCMenu_000001E0(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 4), s32 *, 0x1C));
    u32 h0 = sub_DllPCMenu_00000180(M2C_FIELD(temp_r4_2, s32 *, 8), 1);
    sub_DllPCMenu_000001E8(M2C_FIELD(temp_r4_2, s32 *, 0xC), h0, M2C_FIELD((M2C_FIELD(temp_r4_2, s32 *, 0x10) + (temp_r5_2 * 4)), s32 *, 0));
    sub_DllPCMenu_00001904(arg0);
    goto block_39;
sw2_2:
    temp_r4_3 = M2C_FIELD(temp_r5, u8 **, 4);
    temp_ip = M2C_FIELD(temp_r4_3, u32 *, 0x70);
    temp_r2 = sub_DllPCMenu_000001F0(M2C_FIELD(temp_r4_3, s32 *, 0x18));
    if (temp_ip == 0) {
        goto block_36;
    }
    var_r0 = temp_ip & 1;
    var_r1 = 0;
    if ((s32)var_r0 <= (s32)0U) {
        goto block_30;
    }
loop_27:
    if (M2C_FIELD((temp_r4_3 + (var_r1 * 8)), s32 *, 0x24) != temp_r2) {
        goto block_29;
    }
    var_r7 = var_r1;
    goto block_37;
block_29:
    var_r1 += 1;
    if (var_r0 > var_r1) {
        goto loop_27;
    }
block_30:
    if (!(temp_ip <= var_r0)) {
loop_31:
        temp_r3 = temp_r4_3 + (var_r0 * 8);
        if (M2C_FIELD(temp_r3, s32 *, 0x24) != temp_r2) {
            goto block_33;
        }
        var_r7 = var_r0;
        goto block_37;
block_33:
        if (M2C_FIELD(temp_r3, s32 *, 0x2C) != temp_r2) {
            goto block_35;
        }
        var_r7 = var_r0 + 1;
        goto block_37;
block_35:
        var_r0 += 2;
        if (temp_ip > var_r0) {
            goto loop_31;
        }
    }
block_36:
    sub_DllPCMenu_000001F8(0, 0, 0);
block_37:
    if (sub_DllPCMenu_00000200(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 4), s32 *, 0x1C), (u8) var_r7) == 0) {
        goto block_39;
    }
    temp_r4_4 = M2C_FIELD(temp_r5, u8 **, 0);
    sub_DllPCMenu_000001E8(M2C_FIELD(temp_r4_4, s32 *, 0xC), sub_DllPCMenu_00000180(M2C_FIELD(temp_r4_4, s32 *, 8), 1), M2C_FIELD((M2C_FIELD(temp_r4_4, s32 *, 0x10) + (var_r7 * 4)), s32 *, 0));
    sub_DllPCMenu_00001904(arg0);
sw2_0:
block_39:
    return 5;
sw2_3:
    M2C_FIELD(temp_r5, s32 *, 0x14) = sub_DllPCMenu_00000208(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 4), s32 *, 0x1C));
    temp_r4_5 = M2C_FIELD(temp_r5, u8 **, 4);
    temp_r8 = M2C_FIELD(temp_r5, u8 **, 0);
    temp_r3_2 = M2C_FIELD(temp_r4_5, u32 *, 0x70);
    temp_r1 = sub_DllPCMenu_00000208(M2C_FIELD(temp_r4_5, s32 *, 0x1C));
    if (temp_r3_2 == 0) {
        goto block_49;
    }
    temp_r2_2 = temp_r3_2 & 1;
    var_r0_2 = 0;
    if (!IsIndexValid(0, temp_r2_2)) {
        goto block_44;
    }
loop_42:
    if (M2C_FIELD((temp_r4_5 + (var_r0_2 * 8)), s32 *, 0x24) == temp_r1) {
        goto block_50;
    }
    var_r0_2 += 1;
    if (temp_r2_2 > var_r0_2) {
        goto loop_42;
    }
block_44:
    var_r0_2 = temp_r2_2;
    if (!(temp_r3_2 <= var_r0_2)) {
loop_45:
        temp_r2_3 = temp_r4_5 + (var_r0_2 * 8);
        if (M2C_FIELD(temp_r2_3, s32 *, 0x24) == temp_r1) {
            goto block_50;
        }
        if (M2C_FIELD(temp_r2_3, s32 *, 0x2C) != temp_r1) {
            goto block_48;
        }
        var_r0_2 += 1;
        goto block_50;
block_48:
        var_r0_2 += 2;
        if (temp_r3_2 > var_r0_2) {
            goto loop_45;
        }
    }
block_49:
    sub_DllPCMenu_000001F8(0, 0, 0);
    var_r0_2 = 0;
block_50:
    temp_r1_2 = M2C_FIELD((temp_r4_5 + (var_r0_2 * 8)), s32 *, 0x20);
    var_r0_3 = 0;
loop_51:
    if (M2C_FIELD(((s32 *)((u8 *)(&data_DllPCMenu_00003088) + (var_r0_3 * 4))), s32 *, 0) == temp_r1_2) {
        goto block_56;
    }
    if (M2C_FIELD(((s32 *)((u8 *)(&data_DllPCMenu_00003088) + (var_r0_3 * 4))), s32 *, 4) != temp_r1_2) {
        goto block_54;
    }
    var_r0_3 += 1;
    goto block_56;
block_54:
    var_r0_3 += 2;
    if (var_r0_3 < 6) {
        goto loop_51;
    }
    sub_DllPCMenu_000001F8(0, 0, 0);
    var_r0_3 = 0;
block_56:
    temp_r4_6 = (var_r0_3 * 6) + 0x14;
    sub_DllPCMenu_00000210(M2C_FIELD(temp_r8, s32 *, 8), 1, temp_r4_6, 0);
    sub_DllPCMenu_00000218(M2C_FIELD(temp_r8, s32 *, 8), 1, temp_r4_6, 1, 1);
    M2C_FIELD(temp_r5, s32 *, 0x10) = temp_r4_6;
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x14);
    if (temp_r0_3 == 4) {
        goto block_63;
    }
    if (temp_r0_3 == 9) {
        goto block_61;
    }
    if (temp_r0_3 == 0xC) {
        goto block_61;
    }
    if (temp_r0_3 == 0xF) {
        goto block_61;
    }
    goto block_62;
block_61:
    goto block_77;
block_62:
    var_r0_4 = 0x60001;
    goto block_64;
block_63:
    sub_DllPCMenu_00000188(0x60003, 0, -1, 0);
    goto block_65;
block_64:
    sub_DllPCMenu_00000188(var_r0_4, 0, -1, 0);
block_65:
    return 7;
sw2_4:
    temp_r0_4 = M2C_FIELD(temp_r5, u8 **, 4);
    M2C_FIELD(temp_r5, s32 *, 0x14) = (s32) M2C_FIELD((temp_r0_4 + (M2C_FIELD(temp_r0_4, u32 *, 0x70) * 8)), s32 *, 0x1C);
    temp_r4_7 = M2C_FIELD(temp_r5, u8 **, 0);
    temp_r4_7_c = temp_r4_7;
    {
        u32 c262_0 = M2C_FIELD(temp_r0_4, u32 *, 0x70);
        temp_r1_3 = M2C_FIELD((temp_r0_4 + (c262_0 * 8)), s32 *, 0x18);
    }
    var_r0_5 = 0;
loop_67:
    if (M2C_FIELD(((s32 *)((u8 *)(&data_DllPCMenu_00003088) + (var_r0_5 * 4))), s32 *, 0) == temp_r1_3) {
        goto block_72;
    }
    if (M2C_FIELD(((s32 *)((u8 *)(&data_DllPCMenu_00003088) + (var_r0_5 * 4))), s32 *, 4) != temp_r1_3) {
        goto block_70;
    }
    var_r0_5 += 1;
    goto block_72;
block_70:
    var_r0_5 += 2;
    if (var_r0_5 < 6) {
        goto loop_67;
    }
    sub_DllPCMenu_000001F8(0, 0, 0);
    var_r0_5 = 0;
block_72:
    temp_r7 = (var_r0_5 * 6) + 0x14;
    sub_DllPCMenu_00000210(M2C_FIELD(temp_r4_7_c, s32 *, 8), 1, temp_r7, 0);
    sub_DllPCMenu_00000218(M2C_FIELD(temp_r4_7_c, s32 *, 8), 1, temp_r7, 1, 1);
    M2C_FIELD(temp_r5, s32 *, 0x10) = temp_r7;
    temp_r0_5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x14);
    if (temp_r0_5 == 4) {
        goto block_63;
    }
    if (temp_r0_5 == 9) {
        goto block_77;
    }
    if (temp_r0_5 == 0xC) {
        goto block_77;
    }
    if (temp_r0_5 == 0xF) {
        goto block_77;
    }
    goto block_62;
block_77:
    var_r0_4 = 0x60003;
    goto block_64;
block_78:
    return sub_DllPCMenu_00000BB0(arg0);
}
