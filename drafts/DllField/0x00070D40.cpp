//! DllField:0x00070D40 sub_DllField_00070D40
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


extern "C" void *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_000004F0(void* owner);
extern "C" s32 sub_DllField_00000558(void* p);
extern "C" s32 sub_DllField_00001998(...);
extern "C" s32 sub_DllField_00003BC8(s32, s32);
extern "C" s32 sub_DllField_00003D40(void);
extern "C" s32 sub_DllField_00003D48(...);
extern "C" s32 sub_DllField_00003DE0(...);
extern "C" s32 sub_DllField_00070F00(s32);
extern "C" s32 sub_DllField_00071260(u8 *);
extern "C" s32 sub_DllField_000712E4(u8 *);
extern "C" s32 sub_DllField_000C6188(u8 *);
extern "C" s32 sub_DllField_000C6294(u8 *);













extern s32 data_DllField_0010A9FC;
extern s32 data_DllField_0010AA40;

extern "C" void sub_DllField_00070D40(u8 *arg0) {
    void *temp_r0_10;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    u8 **temp_r0_4;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r4;
    u8 * first1 = (u8 *) ((s32 *)((u8 *)(&data_DllField_0010A9FC) + 0x2C));
    s32 * first2 = (s32 *) ((s32 *)((u8 *)(&data_DllField_0010A9FC) + 0x1C));
    s32 * first2_in = first2;
    M2C_FIELD(arg0, u8 **, 0x57C) = first1;
    {
        s32 * *at = &M2C_FIELD(arg0, s32 **, 0xE0);
        *at = first2_in;
    }
    M2C_FIELD(arg0, s32 **, 0) = &data_DllField_0010A9FC;
    u8 * *count = &M2C_FIELD(arg0, u8 **, 0x5CC);
    if (M2C_FIELD(arg0, u8 **, 0x5CC) != 0) {
        temp_r6 = M2C_FIELD(((*count)), s32 *, 0x24);
        sub_DllField_00070F00(M2C_FIELD((arg0 + 0x400), s32 *, 0x1CC));
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x580);
        if ((temp_r0_2 != 0) && (temp_r6 != 0)) {
            sub_DllField_00003BC8(temp_r0_2, temp_r6);
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x5D0);
    if (temp_r0_3 != 0) {
        M2C_FIELD(temp_r0_3, s32 *, 0x14) = 0;
        sub_DllField_00071260(temp_r0_3);
    }
    M2C_FIELD(arg0, s8 *, 0x5DC) = 1;
    u8 * arg0_in = arg0;
    sub_DllField_000712E4(arg0_in);
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x510);
    temp_r4 = arg0 + 0xE0;
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
        M2C_FIELD(temp_r4, s32 *, 0x430) = 0;
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x5CC);
    if (temp_r0_5 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 *, s32), 0x14)(temp_r0_5, M2C_FIELD(arg0, s32 *, 0xF0));
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x5CC);
        temp_r5 = M2C_FIELD(temp_r0_6, s32 *, 0x10);
        if (temp_r0_6 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_6);
        }
        if (temp_r5 != 0) {
            sub_DllField_00003D48(sub_DllField_00003D40(), temp_r5);
        }
        (*count) = 0;
    }
    sub_DllField_000C6188(arg0);
    sub_DllField_00003DE0(arg0 + 0x400 + 0x194);
    sub_DllField_00001998(sub_DllField_000004F0(sub_DllField_000002A8()), 0xB2);
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x5D0);
    if (temp_r0_7 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_7);
        M2C_FIELD(arg0, u8 **, 0x5D0) = 0;
    }
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x590);
    if (temp_r0_8 != 0) {
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
        M2C_FIELD(arg0, u8 ***, 0x590) = 0;
    }
    M2C_FIELD(arg0, s32 **, 0xE0) = &data_DllField_0010AA40;
    temp_r0_9 = M2C_FIELD(temp_r4, u8 ***, 0x430);
    if (temp_r0_9 != 0) {
        M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 4)(temp_r0_9);
        M2C_FIELD(temp_r4, u8 ***, 0x430) = 0;
    }
    temp_r0_10 = M2C_FIELD(temp_r4, void **, 4);
    if (temp_r0_10 != 0) {
        sub_DllField_00000558(temp_r0_10);
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
    }
    sub_DllField_000C6294(temp_r4 - 0xE0);
}
