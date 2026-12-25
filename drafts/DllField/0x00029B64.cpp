//@flags: fpreg
//! DllField:0x00029B64 sub_DllField_00029B64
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


extern "C" u8 **sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000568(int, int, int, int);
extern "C" s32 sub_DllField_00001358(void* data, s8 *);
extern "C" s32 sub_DllField_00001988(s32, u8 **, int, int);
extern "C" s32 sub_DllField_00001990(void* p, s32 *);
extern "C" s32 sub_DllField_00001998(s32, int);
extern "C" s32 sub_DllField_000019A0(...);
extern "C" s32 sub_DllField_000019A8(s32, int);
extern "C" s32 sub_DllField_00088FF4(u8 *, f32);











extern s32 data_DllField_000F3F88;

static inline void TwinHeld(s8 *sp0, int kHeld)
{
    sp0[0] = kHeld;
}

static inline void TwinHeld(s8 *sp0, u16 kHeld)
{
    sp0[12] = kHeld;
}

extern "C" s32 sub_DllField_00029B64(u8 *arg0, u8 *arg1) {
    s8 sp0[40];
    s32 temp_r0_4;
    s32 temp_r6;
    u8 temp_r0;
    u8 **temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x38);
    if (temp_r0 == 0) {
        goto block_4;
    }
    if (temp_r0 == 1) {
        goto block_7;
    }
    sub_DllField_00000330(0, 0, 0);
block_3:
    return 0;
block_4:
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r0_2 = sub_DllField_00000278(9);
    sub_DllField_00001988(M2C_FIELD(arg0, s32 *, 0x34), temp_r0_2, 0xE9, 0);
    TwinHeld(sp0, 16);
    M2C_FIELD(sp0, u8 ** *, 0x18) = 0;
    M2C_FIELD(sp0, s32 *, 0x10) = 0;
    M2C_FIELD(sp0, s32 *, 0x4) = 0xE9;
    M2C_FIELD(sp0, s32 *, 0x14) = 0;
    M2C_FIELD(sp0, s32 *, 0x1C) = 0;
    M2C_FIELD(sp0, s32 * *, 0x20) = 0;
    M2C_FIELD(sp0, s32 *, 0x24) = 0;
    TwinHeld(sp0, 1);
    M2C_FIELD(sp0, s32 *, 0x8) = M2C_FIELD((((s32 *)data_DllField_000F3F88) + (temp_r6 * 4)), s32 *, 0);
    M2C_FIELD(sp0, s32 *, 0x10) = M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x34)(temp_r0_2);
    M2C_FIELD(sp0, s32 *, 0x1C) = 0x80;
    M2C_FIELD(sp0, u8 ** *, 0x18) = temp_r0_2;
    M2C_FIELD(sp0, s32 * *, 0x20) = M2C_FIELD(arg0, s32 **, 0x3C);
    if (!(sub_DllField_00001358(M2C_FIELD(arg0, void **, 0x34), &sp0[0]) != 0)) {
        sub_DllField_00000420(0, 0, 0);
    }
    sub_DllField_00088FF4(M2C_FIELD(arg0, u8 **, 0x44), 0.15f);
    M2C_FIELD(arg0, u8 *, 0x38) = 1U;
block_7:
    if (sub_DllField_00001990(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s32 **, 0x3C)) == 0) {
        goto block_3;
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x44);
    if (M2C_FIELD(temp_r0_3, u8 *, 0) != 0) {
        goto block_3;
    }
    if (!(M2C_FIELD(temp_r0_3, f32 *, 8) > 0.0f)) {
    } else {
        goto block_3;
    }
    sub_DllField_00001998(M2C_FIELD(arg0, s32 *, 0x34), 0xE9);
    sub_DllField_000019A0(*M2C_FIELD(arg0, s32 **, 0x3C), 1, 1);
    sub_DllField_00000568(1, 0, 2, 0);
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x40);
    if (!(temp_r0_4 == 0)) {
        goto block_13;
    }
    goto block_14;
block_13:
    sub_DllField_000019A8(temp_r0_4, 0);
block_14:
    temp_r0_5 = M2C_FIELD(arg1, u8 **, 0x48);
    if (!(temp_r0_5 == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
            goto block_17;
        }
        M2C_FIELD(temp_r0_5, s8 *, 0x5D) = 0;
    }
block_17:
    M2C_FIELD(arg0, u8 *, 0x38) = 2U;
    return 1;
}
