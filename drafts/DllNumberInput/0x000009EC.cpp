//! DllNumberInput:0x000009EC sub_DllNumberInput_000009EC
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


extern "C" s32 sub_DllNumberInput_00000210(u8 *, int, int, int, int);
extern "C" u8 *sub_DllNumberInput_00000218(u32 size, void* heap);
extern "C" s32 sub_DllNumberInput_00000220(void);
extern "C" s32 sub_DllNumberInput_00000228(void);
extern "C" s32 sub_DllNumberInput_00000230(s32, s32);
extern "C" s32 sub_DllNumberInput_00000238(s32, s32);
extern "C" s32 sub_DllNumberInput_00000240(...);
extern "C" s32 sub_DllNumberInput_000014D8(u8 *, u8 *, int);
extern "C" u8 *sub_DllNumberInput_00001774(...);









static inline void Part__DllNumberInput_000009EC(u8 *arg0, u8 *h4) {
    void *temp_r1;
    u8 *var_r0;
    temp_r1 = M2C_FIELD(arg0, void **, 0x64);
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u16 *, 2) != 0) {
        var_r0 = sub_DllNumberInput_00000218(0x1C, temp_r1);
        if (var_r0 != 0) {
            var_r0 = sub_DllNumberInput_00001774(var_r0, M2C_FIELD(arg0, s32 *, 8), arg0 + 0x60, 1, sub_DllNumberInput_00000240(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 0), s32 *, 4), 0));
        }
    } else {
        var_r0 = sub_DllNumberInput_00000218(0x1C, temp_r1);
        if (var_r0 != 0) {
            var_r0 = sub_DllNumberInput_00001774(var_r0, M2C_FIELD(arg0, s32 *, 8), arg0 + 0x60, 0, sub_DllNumberInput_00000240(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), u8 **, 0), s32 *, 4), 0));
        }
    }
    M2C_FIELD(h4, u8 **, 4) = var_r0;
}
extern "C" void sub_DllNumberInput_000009EC(u8 *arg0) {
    u8 * h0 = arg0;
    s32 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r6;
    sub_DllNumberInput_00000210(arg0 + 0x60, 0x1B7 & ~(0x300000 >> 0x15), 0x100000, 0x1B7, 0x300000);
    M2C_FIELD(arg0, u8 **, 0x5C) = sub_DllNumberInput_00000218(8, M2C_FIELD(arg0, void **, 0x64));
    temp_r0 = sub_DllNumberInput_00000218(0xC, M2C_FIELD(arg0, void **, 0x64));
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s8 *, 8) = 0;
    }
    u8 * h3 = M2C_FIELD(arg0, u8 **, 0x5C);
    temp_r6 = arg0 + 0x60;
    u8 *temp_r0_s = temp_r0;
    M2C_FIELD(h3, u8 **, 0) = temp_r0_s;
    u8 * h2 = temp_r0_s;
    (*&M2C_FIELD(h2, u8 *, 9)) = (u8) M2C_FIELD(M2C_FIELD(h0, u8 **, 0), u8 *, 0);
    sub_DllNumberInput_00000220();
    temp_r0_2 = sub_DllNumberInput_00000228();
    s32 h5 = temp_r0_2;
    M2C_FIELD(temp_r0_s, s32 *, 0) = h5;
    if ((*(&M2C_FIELD(temp_r0_s, u8 *, 9))) == 1) {
        sub_DllNumberInput_00000230(temp_r0_2, M2C_FIELD(temp_r6, s32 *, 0x10));
        sub_DllNumberInput_00000238(M2C_FIELD(temp_r6, s32 *, 0xC), M2C_FIELD(temp_r6, s32 *, 0x10));
    }
    u8 * h1 = temp_r6;
    sub_DllNumberInput_000014D8(temp_r0_s, h1, 0);
    u8 * h4 = M2C_FIELD(arg0, u8 **, 0x5C);
    Part__DllNumberInput_000009EC(arg0, h4);
}
