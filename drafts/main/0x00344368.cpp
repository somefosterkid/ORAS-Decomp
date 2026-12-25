//@flags: fpreg
//! 0x00344368 sub_main_00344368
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


extern "C" s32 sub_main_001120AC(void *, int, int, int, int);
extern "C" s32 **sub_main_001235A8(u32 size, void* heap);
extern "C" s32 **sub_main_0012B740(s32 **, int, void *);
extern "C" void *sub_main_0012BCA4(s32);
extern "C" u8 *sub_main_001399F0(...);
extern "C" u8 *sub_main_0014E380(void);
extern "C" u8 *sub_main_001E7D04(s32);
extern "C" s32 sub_main_0033F3D4(u8 *);
extern "C" s32 sub_main_0036129C(...);
extern "C" s32 sub_main_0043EFFC(...);










extern s32 data_005DCDCC;
extern s32 data_005DCF94;

extern "C" u8 *sub_main_00344368(s32 arg0, u8 *arg1) {
    s32 **temp_r0_3;
    s32 **temp_s16;
    s32 **var_r0_2;
    s32 var_r0;
    void *temp_r0_2;
    s8 temp_r4;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *var_r4;
    temp_r0 = sub_main_001E7D04(arg0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005DCF94;
    M2C_FIELD(temp_r0, u8 **, 0x28) = arg1;
    M2C_FIELD((temp_r0 + 0x28), s32 *, 0x104) = 0;
    temp_r4 = M2C_FIELD(arg1, s8 *, 0x26);
    if (temp_r4 != 0) {
        var_r0 = 0x16;
    } else {
        var_r0 = 0xED;
    }
    temp_r0_2 = sub_main_0012BCA4(var_r0);
    M2C_FIELD(temp_r0, s32 *, 0x20) = sub_main_001120AC(temp_r0_2, 0xAA, 0x1000, 0, 0);
    if (temp_r4 != 0) {
        var_r0_2 = sub_main_001235A8(0x10, temp_r0_2);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_main_0012B740(var_r0_2, 0x11, temp_r0_2);
        }
        M2C_FIELD(temp_r0, s32 ***, 0x12C) = var_r0_2;
    }
    temp_r0_3 = sub_main_001235A8(0x180, M2C_FIELD(temp_r0, void **, 0x20));
    if (temp_r0_3 == 0) {
        var_r4 = 0;
    } else {
        u8 *slot = (u8 *)temp_r0 + 0x2C;
        temp_s16 = M2C_FIELD(temp_r0, s32 ***, 0x12C);
        *temp_r0_3 = (s32 *)&data_005DCDCC;
        s32 * val = ((s32 *)&data_005DCDCC);
        temp_r0_4 = sub_main_001399F0(sub_main_001399F0(sub_main_0036129C(sub_main_0043EFFC(((s32 **) &M2C_FIELD(temp_r0_3, u8 *, 0x50)), val) + 0xF0) + 0x30) + 8);
        var_r4 = temp_r0_4 - 0x178;
        M2C_FIELD(var_r4, s32 *, 0x13C) = 0;
        M2C_FIELD(var_r4, s8 *, 0x164) = 0;
        M2C_FIELD(var_r4, s32 *, 0x130) = 0;
        M2C_FIELD(var_r4, u8 **, 0x160) = slot;
        M2C_FIELD(var_r4, s32 *, 4) = 0;
        M2C_FIELD(var_r4, s32 ***, 0x44) = temp_s16;
        M2C_FIELD(temp_r0_4, s16 *, -0x3E) = 0;
        M2C_FIELD(temp_r0_4, u8 **, -0x20) = arg1;
        M2C_FIELD(arg1, s32 *, 0x20) = 0;
        M2C_FIELD(var_r4, s32 *, 0x40) = (s32) M2C_FIELD(sub_main_0014E380(), s32 *, 0x14);
        sub_main_0033F3D4(var_r4);
    }
    M2C_FIELD(temp_r0, u8 **, 0x24) = var_r4;
    return temp_r0;
}
