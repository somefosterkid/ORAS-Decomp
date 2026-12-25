//@flags: fpreg
//! DllPssMainMenu:0x00001BC4 sub_DllPssMainMenu_00001BC4
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_00003414.h"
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


extern "C" s32 sub_DllPssMainMenu_00000288(...);
extern "C" s32 sub_DllPssMainMenu_00000290(...);
extern "C" s32 sub_DllPssMainMenu_000002C8(...);
extern "C" u8 *sub_DllPssMainMenu_00000390(...);
extern "C" s32 sub_DllPssMainMenu_00000398(...);
extern "C" s32 sub_DllPssMainMenu_000003A0(...);
extern "C" s32 sub_DllPssMainMenu_000003A8(...);
extern "C" s32 sub_DllPssMainMenu_000003B0(...);
extern "C" s32 sub_DllPssMainMenu_000003B8(...);
extern "C" s32 sub_DllPssMainMenu_000003C0(...);
extern "C" s32 sub_DllPssMainMenu_000003C8(...);
extern "C" s32 sub_DllPssMainMenu_000003D0(...);
extern "C" s32 sub_DllPssMainMenu_000003D8(...);
extern "C" s32 sub_DllPssMainMenu_00001590(...);
extern "C" s32 sub_DllPssMainMenu_000016E4(...);
extern "C" s32 sub_DllPssMainMenu_00001A74(...);
extern const u32 data_DllPssMainMenu_00003200[12][2];
static __forceinline void Call1(const s32 &a0, s32 a1, const s32 &a2, s32 a3) { sub_DllPssMainMenu_000003C0(a0, a1, a2, a3); }
static __forceinline void Step1(s32 temp_r6, s32 temp_r8, u8 *temp_r0_in, u8 *arg1_in, s32 arg3_in) {
    if (!((temp_r6 != 0) && (temp_r8 != 0))) {
        sub_DllPssMainMenu_000003D8(temp_r0_in, arg1_in, arg3_in, 1, 0x3260, 1, 0x3274, 1, -1, 1, 0, 8);
    } else {
        sub_DllPssMainMenu_000003B0(temp_r0_in, arg1_in, arg3_in, 1, 0x3260, 1, 0x3274, 1, temp_r6, temp_r8, 1, 0);
    }
}
static __forceinline void Piece1(u8 *temp_r0, s32 val1) { sub_DllPssMainMenu_000003C0 ( M2C_FIELD ( temp_r0 , s32 * , 0x5C ) , 0 , 0 , 0 ) ; const s32 & k_2 = val1 ; sub_DllPssMainMenu_000003C8 ( M2C_FIELD ( temp_r0 , s32 * , 0x5C ) , 0 , k_2 , 1 , 1 ) ; }
extern "C" u8 *sub_DllPssMainMenu_00001BC4(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 twinVec[2];
    s32 var_r1;
    u16 temp_lsl;
    s32 temp_r2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r8;
    s32 var_r0;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_r0;
    temp_r6 = arg4;
    {
        s32 arg2_in = arg2;
        temp_r8 = arg5;
        u8 * arg1_in = arg1;
        u8 * arg1_in_self = arg1_in;
        temp_r2 = M2C_FIELD(arg1_in_self, s32 *, 0x10);
        temp_r0 = sub_DllPssMainMenu_00000390(arg0, arg1_in_self, temp_r2, temp_r2);
        M2C_FIELD(temp_r0, s32 *, 0) = 0x3414;
        M2C_FIELD(temp_r0, s32 *, 0x74) = 0x345C;
        M2C_FIELD(temp_r0, s32 *, 0x80) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x7C) = 0;
        if ((var_r0 = sub_DllPssMainMenu_000002C8(0x14, M2C_FIELD(arg1_in_self, s32 *, 4))) != 0) {
            var_r0 = sub_DllPssMainMenu_00000398(var_r0, 1, 0xA0);
        }
        if (arg6 != 0) {
            var_r1 = -0xA0;
        } else {
            var_r1 = 0xA0;
        }
        M2C_FIELD(temp_r0, s32 *, 0x78) = var_r0;
        sub_DllPssMainMenu_000003A0(var_r0, var_r1);
        sub_DllPssMainMenu_000003A8(temp_r0, arg1_in_self, 0);
        s32 arg3_in = arg3;
        Step1(temp_r6, temp_r8, temp_r0, arg1_in, arg3_in);
        sub_DllPssMainMenu_00001590(temp_r0);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0xC, 0x11B);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0xE, 0x11C);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x10, 0x11D);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x12, 0x11E);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x16, 0x11F);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x22, 0x120);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x18, 0x121);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x1A, 0x122);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x1C, 0x123);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x14, 0x124);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x1E, 0x125);
        sub_DllPssMainMenu_000003B8(temp_r0, 0, 0x20, 0x126);
        sub_DllPssMainMenu_000016E4(temp_r0, arg1_in_self);
        var_r5 = 0;
        do {
            temp_lsl = var_r5 * 8;
            temp_r6_2 = data_DllPssMainMenu_00003200[var_r5][0];
            u8 val = (u8)data_DllPssMainMenu_00003200[var_r5][1];
            sub_DllPssMainMenu_00000290(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, temp_r6_2, sub_DllPssMainMenu_00000288(arg2_in, val));
            var_r5 += 1;
        } while (var_r5 < 0xCU);
    }
    var_r5_2 = 0;
    do {
        temp_r6_3 = var_r5_2 + 0x57;
        sub_DllPssMainMenu_000003C0(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, temp_r6_3, 0);
        sub_DllPssMainMenu_000003C8(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, temp_r6_3, 1, 1);
        var_r5_2 += 1;
    } while (var_r5_2 < 0xBU);
    Piece1(temp_r0, 1);
    Call1(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, 1, 0);
    const s32 &k = 1;
    sub_DllPssMainMenu_000003C8(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, k, 1, 1);
    sub_DllPssMainMenu_00000290(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, 0x7E, arg6);
    sub_DllPssMainMenu_00000290(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, 0x7C, arg6 ^ 1);
    sub_DllPssMainMenu_000003D0(temp_r0, temp_r0 + 0x74);
    sub_DllPssMainMenu_00001A74(temp_r0);
    return temp_r0;
}
