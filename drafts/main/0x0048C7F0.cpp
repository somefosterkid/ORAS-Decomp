//! 0x0048C7F0 sub_main_0048C7F0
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00117514(void);
extern "C" u8 **sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0014E380(void);
extern "C" s32 sub_main_0037447C(u8 **, u8 *, s32, s32, int, u8 *);
extern "C" u8 **sub_main_00374E7C(u8 **);
extern "C" u8 **sub_main_00381D8C(u8 **);
extern "C" s32 sub_main_0048DE3C(u8 *, u8 *, s32, s32, s32, s32);
extern "C" s32 sub_main_004C9904(u8 **);









extern "C" void sub_main_0048C7F0(u8 *arg0, u8 *arg1, s32 arg2, u8 *arg3, s32 arg4) {
    s32 sp4;
    u8 **temp_r2;
    u8 **temp_r4;
    u8 **var_r0;
    u8 **var_r0_2;
    sub_main_0014E380();
    M2C_FIELD(arg0, s32 *, 0x18) = sub_main_00117514();
    s32 arg3_111 = M2C_FIELD(arg3, s32 *, 0xC);
    u8 * val = arg0 + 0xC;
    sub_main_0048DE3C(val, arg1, arg2, arg3_111, arg4, 0);
    s32 arg3_113 = M2C_FIELD(arg3, s32 *, 0);
    s32 arg4_in = arg4;
    sub_main_0048DE3C(arg0 + 4, arg1, arg2, arg3_113, arg4_in, 0);
    if (M2C_FIELD(arg3, s32 *, 4) == 0) {
        s8 const &c0 = 0;
        M2C_FIELD(arg0, s8 *, 0x2C) = c0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
    sub_main_0048DE3C(arg0 + 0x1C, arg1, arg2, M2C_FIELD(arg3, s32 *, 4), arg4, 1);
    u8 *arg1_s = arg1;
    var_r0 = sub_main_001235A8(0x4C, M2C_FIELD(arg1_s, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_main_00374E7C(var_r0);
    }
    u8 ** *count = &M2C_FIELD(arg0, u8 ***, 0x24);
    (*count) = var_r0;
    sp4 = 1;
    if (sub_main_0037447C(var_r0, arg1_s, arg2, M2C_FIELD(arg3, s32 *, 8), 0, arg1_s) == 0) {
        sub_00126174(0, 0, 0);
    }
    if (sub_main_004C9904(M2C_FIELD(arg0, u8 ***, 0x24)) != 0) {
        var_r0_2 = sub_main_001235A8(0x1C, M2C_FIELD(arg1_s, void **, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_main_00381D8C(var_r0_2);
        }
        M2C_FIELD(arg0, u8 ***, 0x28) = var_r0_2;
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **, u8 *, s32, u8 **, s32), 0xC)(var_r0_2, arg1_s, arg2, M2C_FIELD(arg0, u8 ***, 0x24), 0);
    }
    temp_r2 = M2C_FIELD(arg0, u8 ***, 0x28);
    if (temp_r2 != 0) {
        temp_r4 = M2C_FIELD(arg0, u8 ***, 0x20);
        M2C_FIELD(&sp4, s32 *, 0) = -1;
        M2C_FIELD(&sp4, s32 *, 4) = 0;
        M2C_FIELD(*temp_r4, s32 (**)(u8 **, s32, u8 **, s32, s32), 0x108)(temp_r4, arg2, temp_r2, 0, 0);
        M2C_FIELD(*temp_r4, s32 (**)(u8 **, f32, s32), 0xD4)(temp_r4, 1.0f, 0);
    }
}
