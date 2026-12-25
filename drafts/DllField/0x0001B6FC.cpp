//@flags: fpreg
//! DllField:0x0001B6FC sub_DllField_0001B6FC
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
#define BSWAP16(x) ((u16) M2C_rev16((u32) (x)))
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


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" u8 *sub_DllField_000001F8(u32 size, void* heap);
extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_0008D960(...);
extern "C" u32 data_DllField_000F1B00[2][4];


static __forceinline void Step1(u8 *arg1, u32 var_r5, u8 *temp_r0, u8 *var_r4_2) {
    do {
        M2C_FIELD(var_r4_2, s8 *, 0) = 2;
        M2C_FIELD(var_r4_2, u8 **, 4) = 0;
        M2C_FIELD(var_r4_2, u16 *, 8) = 0xFFFF;
        M2C_FIELD(var_r4_2, u16 *, 0xA) = 0xFFFF;
        temp_r0 = sub_DllField_000001F8(0x10U, arg1);
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, s32 *, 0) = 0;
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
            M2C_FIELD(temp_r0, s32 *, 8) = 0;
            M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        }
        var_r5 += 1;
        M2C_FIELD(var_r4_2, u8 **, 4) = temp_r0;
        var_r4_2 = var_r4_2 + 4 + 8;
    } while (var_r5 < 6U);
}
extern "C" void sub_DllField_0001B6FC(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4, u8 *arg5) {
    s32 temp_r8;
    u32 var_r4;
    u32 var_r5;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *var_r4_2;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        sub_DllField_00000330(0U, 0U, 0U);
        return;
    }
    M2C_FIELD(arg0, u8 **, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s32 *, 0x5C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg4, s32 *, 0x34);
    temp_r8 = M2C_FIELD(arg5, s32 *, 0x90);
    M2C_FIELD(arg0, s32 *, 4) = _ZnajP17Unk_DllField_Heap(0x20, arg1);
    var_r4 = 0;
    u32 *second = data_DllField_000F1B00[1], *first = data_DllField_000F1B00[0];
    do {
        temp_r5 = M2C_FIELD(arg0, u8 * *, 4) + (var_r4 * 8);
        M2C_FIELD(temp_r5, s32 *, 0) = sub_DllField_0008D960(temp_r8, first[var_r4]);
        M2C_FIELD(temp_r5, s32 *, 4) = sub_DllField_0008D960(temp_r8, second[var_r4]);
        if (M2C_FIELD(temp_r5, s32 *, 0) == 0) {
            sub_DllField_00000330(0U, 0U, 0U);
        }
        if (M2C_FIELD(temp_r5, s32 *, 4) == 0) {
            sub_DllField_00000330(0U, 0U, 0U);
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
    var_r4_2 = arg0 + 8;
    var_r5 = 0;
    Step1(arg1, var_r5, temp_r0, var_r4_2);
}
