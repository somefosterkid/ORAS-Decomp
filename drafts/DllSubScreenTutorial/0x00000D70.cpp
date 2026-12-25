//! DllSubScreenTutorial:0x00000D70 sub_DllSubScreenTutorial_00000D70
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


extern "C" s32 sub_DllSubScreenTutorial_00000270(s32, int, int, int, int);
extern "C" s32 sub_DllSubScreenTutorial_000002A0(s32, int);
extern "C" s32 sub_DllSubScreenTutorial_000002A8(s32, int, int);
extern "C" s32 sub_DllSubScreenTutorial_000002B0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllSubScreenTutorial_000002B8(void* p, u32 a, u32 b);





extern "C" void sub_DllSubScreenTutorial_00000D70(u8 *arg0, s8 arg1) {
    s32 temp_r0;
    void *temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    {
        s8 *at = &M2C_FIELD(arg0, s8 *, 0x9D);
        *at = arg1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x8C) >= (s32) (M2C_FIELD(arg0, s32 *, 0x90) - 1)) {
        sub_DllSubScreenTutorial_000002A0(temp_r0, 6);
    } else {
        sub_DllSubScreenTutorial_000002A8(temp_r0, 6, 0);
        temp_r0_2 = M2C_FIELD(arg0, void **, 0x10);
        if (arg1 != 0) {
            sub_DllSubScreenTutorial_000002B0(temp_r0_2, 6, 1);
        } else {
            sub_DllSubScreenTutorial_000002B8(temp_r0_2, 6, 1);
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r0_3 <= 0) {
        sub_DllSubScreenTutorial_000002A0(M2C_FIELD(arg0, s32 *, 0x10), 2);
    } else {
        sub_DllSubScreenTutorial_000002A8(M2C_FIELD(arg0, s32 *, 0x10), 2, 0);
        temp_r0_4 = M2C_FIELD(arg0, void **, 0x10);
        if (arg1 != 0) {
            sub_DllSubScreenTutorial_000002B0(temp_r0_4, 2, 1);
        } else {
            sub_DllSubScreenTutorial_000002B8(temp_r0_4, 2, 1);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x8C) == (M2C_FIELD((arg0 + 0x8C), s32 *, 4) - 1)) || (M2C_FIELD(arg0, u8 *, 0x95) != 0)) {
        sub_DllSubScreenTutorial_00000270(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0, 1, 1);
        sub_DllSubScreenTutorial_000002A8(M2C_FIELD(arg0, s32 *, 0x10), 0xC, 0);
        temp_r0_5 = M2C_FIELD(arg0, void **, 0x10);
        if (arg1 != 0) {
            sub_DllSubScreenTutorial_000002B0(temp_r0_5, 0xC, 1);
            return;
        }
        sub_DllSubScreenTutorial_000002B8(temp_r0_5, 0xC, 1);
        return;
    }
    sub_DllSubScreenTutorial_00000270(M2C_FIELD(arg0, s32 *, 0x5C), 1, 1, 1, 1);
    sub_DllSubScreenTutorial_000002A0(M2C_FIELD(arg0, s32 *, 0x10), 0xC);
}
