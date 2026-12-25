//! DllFieldEventFishing:0x00001A5C sub_DllFieldEventFishing_00001A5C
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


extern "C" s32 sub_DllFieldEventFishing_00000180(u32 size, void* heap);
extern "C" s8 sub_DllFieldEventFishing_000001C0(s32);
extern "C" s32 sub_DllFieldEventFishing_000003C0(...);
extern "C" s32 sub_DllFieldEventFishing_000003C8(s32, int, int);
extern "C" s32 sub_DllFieldEventFishing_000003D0(s32, s32);
extern "C" s32 sub_DllFieldEventFishing_000003D8(s32, int, s32, int, s32);
extern "C" s32 sub_DllFieldEventFishing_000003F8(u8 *, s32, s32);
extern "C" u32 sub_DllFieldEventFishing_000009C4(u8 *, s32);
extern "C" u32 sub_DllFieldEventFishing_00000C70(u8 *, s32);
extern "C" u32 sub_DllFieldEventFishing_00000D88(void);
extern "C" u32 sub_DllFieldEventFishing_0000101C(u8 *, int, int);
extern "C" u32 sub_DllFieldEventFishing_000013C0(u8 *, s32);
extern "C" u32 sub_DllFieldEventFishing_00001540(u8 *, s32, s32, s32);
extern "C" u32 sub_DllFieldEventFishing_00001800(u8 *);














extern s32 data_DllFieldEventFishing_00002000;

extern "C" s32 sub_DllFieldEventFishing_00001A5C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *arg0_s = arg0;
    s32 var_r1_2;
    s32 var_r2;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r6;
    u32 temp_r5;
    u32 var_r0_2;
    var_r1 = arg1;
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x18);
    var_r6 = 0;
    switch (temp_r5) {
        case 0:
        goto sw0_0;
        case 2:
        goto sw0_2;
        case 1:
        goto sw0_1;
        case 3:
        goto sw0_3;
        case 4:
        goto sw0_4;
        case 5:
        goto sw0_5;
        case 10:
        goto sw0_10;
        case 6:
        goto sw0_6;
        case 7:
        goto sw0_7;
        case 8:
        goto sw0_8;
        case 9:
        goto sw0_9;
        case 11:
        goto sw0_11;
        default:
        if (!(M2C_FIELD(arg0_s, u32 *, 0x18) == temp_r5)) {
            M2C_FIELD(arg0_s, s32 *, 0x1C) = 0;
        }
        return var_r6;
    }
    if (!(M2C_FIELD(arg0_s, u32 *, 0x18) == temp_r5)) {
        M2C_FIELD(arg0_s, s32 *, 0x1C) = 0;
    }
    return var_r6;
sw0_0:
    M2C_FIELD(arg0, s8 *, 0x40) = sub_DllFieldEventFishing_000001C0(M2C_FIELD(arg0, s32 *, 0x3C));
    u32 const &c0 = 2U; M2C_FIELD(arg0, u32 *, 0x18) = c0;
    goto block_40;
sw0_2:
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {
        case 0:
        var_r0 = sub_DllFieldEventFishing_00000180(0x40, M2C_FIELD(arg0, void **, 0x54));
        if (!(var_r0 == 0)) {
            var_r0 = sub_DllFieldEventFishing_000003C0(var_r0, M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD((arg0 + 0x54), s32 *, 4), 0x19, &data_DllFieldEventFishing_00002000, 8);
        }
        M2C_FIELD(arg0, s32 *, 0x50) = var_r0;
        sub_DllFieldEventFishing_000003C8(var_r0, 0xDD, 0);
        var_r1 = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r1;
        case 1:
        if (!(sub_DllFieldEventFishing_000003D0(M2C_FIELD(arg0, s32 *, 0x50), var_r1) == 0)) {
            sub_DllFieldEventFishing_000003D8(M2C_FIELD(arg0, s32 *, 0x50), 0, M2C_FIELD(arg0, s32 *, 0x5C), -1, M2C_FIELD(arg0, s32 *, 0x60));
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        }
        var_r0_2 = 2;
        goto block_38;
        case 2:
        sub_DllFieldEventFishing_000003F8(arg0, var_r1, arg2);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        default:
        var_r0_2 = 1;
        goto block_38;
sw0_1:
        var_r0_2 = sub_DllFieldEventFishing_000009C4(arg0, var_r1);
        goto block_38;
sw0_3:
        var_r0_2 = sub_DllFieldEventFishing_000013C0(arg0, var_r1);
        goto block_38;
sw0_4:
        var_r0_2 = sub_DllFieldEventFishing_00001800(arg0);
        goto block_38;
sw0_5:
        var_r0_2 = sub_DllFieldEventFishing_00001540(arg0, var_r1, arg2, arg3);
        goto block_38;
sw0_10:
          var_r0_2 = sub_DllFieldEventFishing_0000101C(arg0_s, 0xA, 0x27B8);
          goto block_38;
sw0_6:
        var_r2 = 0x27B7;
        var_r1_2 = 6;
block_34:
        var_r0_2 = sub_DllFieldEventFishing_0000101C(arg0_s, var_r1_2, var_r2);
        goto block_38;
sw0_7:
        M2C_FIELD(arg0_s, u32 *, 0x18) = sub_DllFieldEventFishing_0000101C(arg0_s, 7, 0x27B6);
        goto block_40;
sw0_8:
        var_r0_2 = sub_DllFieldEventFishing_00000C70(arg0_s, var_r1);
        goto block_38;
sw0_9:
        var_r0_2 = sub_DllFieldEventFishing_00000D88();
block_38:
        M2C_FIELD(arg0_s, u32 *, 0x18) = var_r0_2;
        goto block_40;
sw0_11:
        var_r6 = 1;
block_40:
        if (!(M2C_FIELD(arg0_s, u32 *, 0x18) == temp_r5)) {
            M2C_FIELD(arg0_s, s32 *, 0x1C) = 0;
        }
        return var_r6;
    }
}
