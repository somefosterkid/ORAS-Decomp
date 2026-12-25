//! DllDialogCommon:0x00000900 sub_DllDialogCommon_00000900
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


extern "C" s32 sub_DllDialogCommon_000001D8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllDialogCommon_00000230(s32, u8 *, s32, s32);
extern "C" s32 sub_DllDialogCommon_00000238(u8 *, u8 *, int);
extern "C" s32 sub_DllDialogCommon_00000240(...);
extern "C" s32 sub_DllDialogCommon_00000248(void* a, u32 b, u32 c, u32 d);
extern "C" void *sub_DllDialogCommon_00000250(u8 *);
extern "C" s32 sub_DllDialogCommon_00000258(...);
extern "C" s32 sub_DllDialogCommon_00000260(u8 *, u8 *);
extern "C" s32 sub_DllDialogCommon_00000268(u8 *, int);
extern "C" s32 sub_DllDialogCommon_00000270(...);
extern "C" s32 sub_DllDialogCommon_00000278(u8 *);
extern "C" s32 sub_DllDialogCommon_00000280(...);
extern "C" s32 sub_DllDialogCommon_00000288(...);
extern "C" s32 sub_DllDialogCommon_00000290(s32, int, int, int, int);
extern "C" s32 sub_DllDialogCommon_00000298(void);
extern "C" s32 sub_DllDialogCommon_000002A0(...);
extern "C" s32 sub_DllDialogCommon_000002A8(...);
extern "C" s32 sub_DllDialogCommon_000002B0(u8 *, int, int, int);
extern "C" s32 sub_DllDialogCommon_000002B8(void *, int, int, int, s32, int, s32 *, s32, s32);
extern s32 data_DllDialogCommon_0000101C;
extern s32 data_DllDialogCommon_00001080;
extern s32 data_DllDialogCommon_000010E0;
extern s32 data_DllDialogCommon_00001248;

extern "C" u8 *sub_DllDialogCommon_00000900(s32 arg0, u8 *arg1, s32 arg2, s16 *arg3, s32 arg4) {
    void *temp_r0_2;
    s32 temp_r2;
    s32 temp_r2_c;
    u8 *temp_r0;
    u8 *temp_r3;
    temp_r2 = M2C_FIELD(arg1, s32 *, 0x10);
    temp_r2_c = temp_r2;
    temp_r0 = sub_DllDialogCommon_00000230(arg0, arg1, temp_r2_c, temp_r2_c);
    temp_r3 = temp_r0 + 0x74;
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllDialogCommon_00001248;
    M2C_FIELD(temp_r0, u8 **, 0x74) = (u8 *) ((s32 *)((u8 *)(&data_DllDialogCommon_00001248) + 0x40));
    M2C_FIELD(temp_r3, u8 **, 4) = arg1;
    M2C_FIELD(temp_r3, s32 *, 8) = 0;
    sub_DllDialogCommon_00000238(temp_r0, arg1, 1);
    u8 * temp_r0_in = temp_r0;
    sub_DllDialogCommon_00000240(temp_r0_in, arg1, 0, 2, (s32 *)((u8 *)(&data_DllDialogCommon_000010E0) - 0x28), 2, &data_DllDialogCommon_000010E0, 2, 0x88, 0, 0, 8);
    sub_DllDialogCommon_00000248(M2C_FIELD(temp_r0, void **, 0x5C), 0, 0x49, 0);
    sub_DllDialogCommon_00000248(M2C_FIELD(temp_r0, void **, 0x5C), 0, 0x4B, 0);
    int kHeld5 = 5;
    sub_DllDialogCommon_00000258(sub_DllDialogCommon_00000250(temp_r0), 1, &data_DllDialogCommon_0000101C, kHeld5);
    switch (arg2) {
    default:
        sub_DllDialogCommon_000001D8(0, 0, 0);
block_3:
        if (arg2 != 0) {
            if (arg2 == 1) {
                break;
            }
            sub_DllDialogCommon_000001D8(0, 0, 0);
block_6:
            sub_DllDialogCommon_00000260(temp_r0, temp_r0 + 0x74);
            return temp_r0;
        case 0:
            sub_DllDialogCommon_00000270(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x78), sub_DllDialogCommon_00000268(temp_r0, 1), &data_DllDialogCommon_00001080, 2);
            sub_DllDialogCommon_00000280(sub_DllDialogCommon_00000278(temp_r0), 4, 0x60001);
            sub_DllDialogCommon_00000280(sub_DllDialogCommon_00000278(temp_r0), kHeld5, 0x60001);
            sub_DllDialogCommon_00000288(sub_DllDialogCommon_00000278(temp_r0), kHeld5, 0x20, 0);
            sub_DllDialogCommon_00000290(M2C_FIELD(temp_r0, s32 *, 0x5C), 1, 0, 1, 1);
            goto block_3;
        case 1:
            sub_DllDialogCommon_00000248(sub_DllDialogCommon_00000250(temp_r0), 1, 6, 0);
            sub_DllDialogCommon_00000248(sub_DllDialogCommon_00000250(temp_r0), 1, 7, 0);
            goto block_3;
        }
        if (!(arg4 == 0)) {
            sub_DllDialogCommon_00000250(temp_r0);
            sub_DllDialogCommon_000002A0(sub_DllDialogCommon_00000298(), 0, arg4);
            sub_DllDialogCommon_000002A8(sub_DllDialogCommon_00000250(temp_r0), 0, 0x46, 0, M2C_FIELD(temp_r0, s32 *, 0x78));
        }
        sub_DllDialogCommon_000002B0(temp_r0, 1, 0, 4);
        sub_DllDialogCommon_000002B0(temp_r0, 1, 2, kHeld5);
        sub_DllDialogCommon_00000260(temp_r0, temp_r0 + 0x74);
        return temp_r0;
    }
    if (!(arg4 == 0)) {
        sub_DllDialogCommon_00000250(temp_r0);
        sub_DllDialogCommon_000002A0(sub_DllDialogCommon_00000298(), 0, arg4);
        sub_DllDialogCommon_000002A8(sub_DllDialogCommon_00000250(temp_r0), 0, 0x46, 3, M2C_FIELD(temp_r0, s32 *, 0x78));
    }
    temp_r0_2 = sub_DllDialogCommon_00000250(temp_r0);
    sub_DllDialogCommon_000002B8(temp_r0_2, 0, 0x46, 3, (s32) *arg3, 2, (s32 *)1, 0, 1);
    goto block_6;
}
