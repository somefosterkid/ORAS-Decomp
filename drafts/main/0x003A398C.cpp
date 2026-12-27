//! 0x003A398C sub_main_003A398C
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


extern "C" u8 *sub_main_0012BB30(...);
extern "C" s32 sub_main_0013EFB8(u8 *, int);
extern "C" s32 sub_main_00140A38(int, int);
extern "C" s32 sub_main_00141A4C(int, int, u8 *);
extern "C" s32 sub_main_00141DE4(int, int, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_main_00154E2C(int, u8 *);
extern "C" s32 sub_main_00164A34(s32);
extern "C" s32 sub_main_003A385C(s32, u8 *, s32, s32, s32);








extern s32 data_006173F0;

static u8 * sub_main_003A398C_body(u8 *arg0, u8 *arg1, s32 k0) {
    f32 temp_s16;
    s32 temp_r0_4;
    s32 temp_r2_2;
    s32 var_r0;
    u16 temp_r1;
    u16 temp_r2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **temp_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x178);
    temp_s16 = M2C_FIELD(temp_r0_2, f32 *, 0xC);
    sub_main_0013EFB8(temp_r0_2, 4);
    temp_r4 = M2C_FIELD(*M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), u8 ***, 4), u8 ***, 4);
    temp_r0 = sub_main_0012BB30(temp_r4, k0, M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x1C)(temp_r4), 1);
    M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, u8 *, 0x10);
    temp_r1 = M2C_FIELD(arg1, u16 *, 0xC);
    { s32 *at_1 = &M2C_FIELD(temp_r0, s32 *, 0x10); *at_1 = (s32) temp_r1; }
    temp_r2 = M2C_FIELD(arg1, u16 *, 0xE);
    M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) temp_r2;
    if (M2C_FIELD(arg1, u8 *, 0x10) != 0x18) {
        var_r0 = 0x1908;
    } else {
        var_r0 = 0x1907;
    }
    M2C_FIELD(temp_r0, s32 *, 0x18) = var_r0;
    temp_r0_3 = *M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), u8 ****, 4);
    temp_r0_4 = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, s32), 8)(temp_r0_3, temp_r1 * temp_r2 * ((u8) M2C_FIELD(arg1, u8 *, 0x10) >> 3), 4);
    s32 temp_r0_4_s = temp_r0_4;
    sub_main_003A385C(temp_r0_4, arg1 + 0x12, M2C_FIELD(temp_r0, s32 *, 0x18), M2C_FIELD(temp_r0, s32 *, 0x10), M2C_FIELD(temp_r0, s32 *, 0x14));
    sub_main_00154E2C(1, temp_r0 + 4);
    sub_main_00140A38(0xDE1, M2C_FIELD(temp_r0, s32 *, 4));
    temp_r2_2 = M2C_FIELD(temp_r0, s32 *, 0x18);
    sub_main_00141DE4(0xDE1, 0, temp_r2_2, M2C_FIELD(temp_r0, s32 *, 0x10), M2C_FIELD(temp_r0, s32 *, 0x14), 0, temp_r2_2, 0x1401, temp_r0_4);
    sub_main_00141A4C(0xDE1, 0x6790, temp_r0 + 0xC);
    M2C_FIELD(temp_r0, s32 *, 8) = sub_main_00164A34(M2C_FIELD(temp_r0, s32 *, 0xC));
    sub_main_00140A38(0xDE1, 0);
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0xDE1;
    temp_r0_5 = *M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), u8 ****, 4);
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0xC)(temp_r0_5, temp_r0_4_s);
    M2C_FIELD(temp_r0, f32 *, 0) = temp_s16;
    return temp_r0;
}

extern "C" u8 *sub_main_003A398C(u8 *arg0, u8 *arg1) {
    u8 * h0 = arg1;
    u8 * h1 = sub_main_003A398C_body(arg0, h0, 32);
    return h1;
}
