//@flags: fpreg
//! DllStartMenu:0x00001668 sub_DllStartMenu_00001668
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


extern "C" s32 sub_DllStartMenu_000003B8(...);
extern "C" s32 sub_DllStartMenu_000003C8(s32, int, s32, s32);
extern "C" u8 *sub_DllStartMenu_000003E0(s32, s32, int, s32);
extern "C" s32 sub_DllStartMenu_000003E8(u8 *, s32, int);
extern "C" s32 sub_DllStartMenu_000003F0(...);
extern "C" s32 sub_DllStartMenu_000003F8(...);
extern "C" s32 sub_DllStartMenu_00000400(u8 *, u8 *);







extern s32 data_005DF96C;
extern s32 data_DllStartMenu_00002084;
extern s32 data_DllStartMenu_000020B4;
extern s32 data_DllStartMenu_00002218;

extern "C" u8 *sub_DllStartMenu_00001668(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    
    s32 temp_r6;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    temp_r0 = sub_DllStartMenu_000003E0(arg0, arg1, 0, 0);
    {
        s32 **at_0 = &M2C_FIELD(temp_r0, s32 **, 0);
        *at_0 = &data_DllStartMenu_00002218;
    }
    M2C_FIELD(temp_r0, u8 **, 0x74) = (u8 *) (((u8 *)&data_DllStartMenu_00002218 + 0x48));
    temp_r0_2 = temp_r0 + 0x7C;
    M2C_FIELD(temp_r0, s32 **, 0x7C) = &data_005DF96C;
    {
        u8 *at = &M2C_FIELD(temp_r0, u8 *, 0x80);
        at[0] = 0;
        at[1] = 0;
        at[2] = 0;
        at[3] = 0xFF;
        at[4] = 0;
        at[5] = 0;
        at[6] = 0;
        at[7] = 0xFF;
    }
    M2C_FIELD(temp_r0, s32 *, 0x88) = -1;
    M2C_FIELD(temp_r0_2, s32 *, 0x10) = -1;
    M2C_FIELD(temp_r0_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_r0_2, u8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0, u8 *, 0xAC) = arg3;
    {
        s32 *at_2 = &M2C_FIELD(temp_r0, s32 *, 0xB0);
        *at_2 = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0xB8) = arg2;
    u8 * temp_r0_in = temp_r0;
    M2C_FIELD(temp_r0_in, s32 *, 0xB4) = 0;
    M2C_FIELD(temp_r0_in, s32 *, 0xA8) = 0;
    const s32 &k = 1;
    sub_DllStartMenu_000003E8(temp_r0_in, arg1, k);
    const s32 &k_2 = 0;
    const s32 &k_4 = 2;
    const s32 &k_5 = 2;
    const s32 &k_6 = 0x26;
    const s32 &k_7 = 1;
    const s32 &k_8 = 0;
    const s32 &k_9 = 8;
    {
        s32 arg4_8 = 0x26;
        sub_DllStartMenu_000003F0(temp_r0_in, arg1, 0, (const s32 &)2, (s32 *)((u8 *)(&data_DllStartMenu_00002084) - 0x3C), k_4, &data_DllStartMenu_00002084, k_5, arg4_8, k_7, k_8, k_9);
    }
    sub_DllStartMenu_000003F8(M2C_FIELD(temp_r0_in, s32 *, 0x5C), 0, &data_DllStartMenu_000020B4, 1);
    sub_DllStartMenu_000003B8(M2C_FIELD(temp_r0_in, s32 *, 0x5C), 1, 0, 1, 1);
    sub_DllStartMenu_000003B8(M2C_FIELD(temp_r0_in, s32 *, 0x5C), 0, 5, 1, 1);
    sub_DllStartMenu_000003B8(M2C_FIELD(temp_r0_in, s32 *, 0x5C), 0, 6, 1, 1);
    temp_r6 = M2C_FIELD(temp_r0_in, s32 *, 0xA8);
    var_r4 = 0;
    do {
        sub_DllStartMenu_000003C8(M2C_FIELD(temp_r0_in, s32 *, 0x5C), 0, var_r4, 0);
        var_r4 += 1;
    } while (var_r4 <= 3);
    sub_DllStartMenu_000003B8(M2C_FIELD(temp_r0_in, s32 *, 0x5C), 0, temp_r6, 1, k);
    sub_DllStartMenu_00000400(temp_r0_in, temp_r0_in + 0x74);
    return temp_r0_in;
}
