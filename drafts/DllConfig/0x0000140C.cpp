//@flags: fpregO2
//! DllConfig:0x0000140C sub_DllConfig_0000140C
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

// 8-byte record copied by ldm/stm
struct Word2 {
    s32 a;
    s32 b;
};

extern "C" u8 *sub_DllConfig_00000288(...);
extern "C" s32 sub_DllConfig_00000290(u8 *, s32);
extern "C" s32 sub_DllConfig_00000298(u8 *, s32);
extern "C" u8 *sub_DllConfig_000002A0(u32 size, void* heap);
extern "C" s32 sub_DllConfig_000002A8(u8 *);
extern "C" s32 sub_DllConfig_000002B0(...);
extern "C" s32 sub_DllConfig_000002B8(...);
extern "C" s32 sub_DllConfig_00001ABC(u8 *, u8 **);








extern Word2 data_DllConfig_00004060;
extern s32 data_DllConfig_00004344;
extern s32 data_DllConfig_000045E4;
extern s32 data_DllConfig_00004608;
extern s32 data_DllConfig_0000463C;
extern s32 sub_DllConfig_00003D6C;

extern "C" u8 *sub_DllConfig_0000140C(u8 *arg0, u8 **arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *var_r0;

    M2C_FIELD(arg0, s32 **, 0) = &data_DllConfig_0000463C;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    temp_r4 = (u8 *) (sub_DllConfig_00000290(sub_DllConfig_00000288(arg0 + 8) + 8, 0) - 0x10);
    M2C_FIELD(temp_r4, s32 **, 0) = &data_DllConfig_000045E4;
    { u8 **at_3 = &M2C_FIELD(temp_r4, u8 **, 0x10); *at_3 = (u8 *) ((s32 *)((u8 *)(&data_DllConfig_000045E4) + 0x14)); }
    M2C_FIELD(temp_r4, u8 ***, 0x18) = arg1;
    M2C_FIELD((temp_r4 + 0x18), s32 *, 4) = 0;
    { s8 *g_20 = &M2C_FIELD(temp_r4, s8 *, 0x20); g_20[0] = 0;
    M2C_FIELD(temp_r4, Word2 *, 0x24) = data_DllConfig_00004060;
    { s8 *g_2c = &g_20[12]; g_2c[0] = 0;
      M2C_FIELD(temp_r4, s8 *, 0x2D) = 3;
    sub_DllConfig_00000298(temp_r4 + 8, M2C_FIELD(*arg1, s32 *, 4));
    { u8 * rc = sub_DllConfig_000002A0(0x1B0, M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0x18), void **, 4)); var_r0 = rc; }
    if (var_r0 != 0) {
        temp_r0 = sub_DllConfig_00000288(sub_DllConfig_000002A8(var_r0) + 0x14);
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        temp_r0_2 = temp_r0 - 0x14;
        M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllConfig_00004608;
        M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x38) = 0;
        temp_r0_3 = (u8 *) (sub_DllConfig_000002B0(temp_r0_2 + 0x38 + 4, &sub_DllConfig_00003D6C, 0xC, 8) - 0x3C);
        M2C_FIELD(temp_r0_3, s8 *, 0x9C) = 0xFF;
        var_r0 = (u8 *) (sub_DllConfig_000002B8(temp_r0_3 + 0xAC, &data_DllConfig_00004344) - 0xAC);
        M2C_FIELD(var_r0, s32 *, 0x180) = 0;
        M2C_FIELD(var_r0, f32 *, 0x184) = 0.0f;
        M2C_FIELD(var_r0, s32 *, 0x188) = 0;
        M2C_FIELD(var_r0, f32 *, 0x18C) = 0.0f;
        M2C_FIELD(var_r0, f32 *, 0x190) = 0.0f;
        M2C_FIELD(var_r0, s8 *, 0x194) = 0;
        M2C_FIELD(var_r0, s8 *, 0x1A8) = 0;
        M2C_FIELD(var_r0, s32 *, 0x1AC) = 0;
    }
    M2C_FIELD(temp_r4, u8 **, 0x1C) = var_r0;
    sub_DllConfig_00001ABC(var_r0, M2C_FIELD(temp_r4, u8 ***, 0x18));
    return temp_r4; } }
}
