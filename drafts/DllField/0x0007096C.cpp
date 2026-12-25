//@flags: fpreg
//! DllField:0x0007096C sub_DllField_0007096C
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


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" u8 *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_00003DC8(void);
extern "C" s32 sub_DllField_00003DD0(s32, u8 *);
extern "C" u8 *sub_DllField_00070CF8(u8 *);
extern "C" s32 sub_DllField_00071260(s32);
extern "C" s32 sub_DllField_000B9614(...);







extern s32 data_DllField_0010ABCC;
extern s32 data_DllField_0010AC74;

extern "C" void sub_DllField_0007096C(u8 *arg0, s32 arg1) {
    s32 *temp_r2;
    s32 temp_r0;
    s32 temp_r0_3;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 != 0) {
        sub_DllField_00071260(temp_r0);
    }
    var_r0 = sub_DllField_000001F8(0x78, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0 != 0) {
        temp_r0_2 = sub_DllField_00070CF8(var_r0);
        temp_r6 = temp_r0_2 + 0x38;
        M2C_FIELD(temp_r0_2, s32 **, 0x38) = &data_DllField_0010ABCC;
        M2C_FIELD(temp_r6, s32 *, 4) = 0;
        M2C_FIELD(temp_r6, s32 *, 8) = 0;
        M2C_FIELD(temp_r6, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r6, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r6, s32 *, 0x14) = (s32) M2C_FIELD(sub_DllField_000002A8(), s32 *, 0x3C);
        M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllField_0010AC74;
        temp_r2 = (s32 *)((u8 *)(&data_DllField_0010AC74) + 0x20);
        { s32 **at_6 = &M2C_FIELD(temp_r0_2, s32 **, 0x38); *at_6 = temp_r2; }
        M2C_FIELD(temp_r0_2, u8 **, 0x50) = (u8 *) ((s32 *)((u8 *)(temp_r2) + 0x10));
        M2C_FIELD(temp_r0_2, s8 *, 0x54) = 2;
        M2C_FIELD(temp_r0_2, s8 *, 0x55) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x58) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x64) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x68) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x70) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x75) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x74) = 0;
        temp_r0_3 = sub_DllField_00003DC8();
        M2C_FIELD(temp_r0_2, s32 *, 0x5C) = temp_r0_3;
        sub_DllField_00003DD0(temp_r0_3, temp_r0_2 + 0x50);
        var_r0 = temp_r0_2;
    }
    M2C_FIELD(arg0, s32 *, 0x430) = sub_DllField_000B9614(var_r0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD((arg0 + 0x10), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x28), arg0 + 0x400 + 0x78, M2C_FIELD(arg0, s32 *, 0xC), (s32) M2C_FIELD(arg0, s32 *, 0x24), (u8 *) (arg0 + 0x30), arg1);
}
