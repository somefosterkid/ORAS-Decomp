//! 0x003CC0E4 sub_main_003CC0E4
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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
extern "C" u16 sub_main_004CF3B0(const void *);


extern "C" s32 sub_00126174(s32 *);
extern "C" u8 **sub_main_0011EAF4(...);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" u8 *sub_main_0012B740(...);
extern "C" void *sub_main_0012BCA4(int);
extern "C" s32 sub_main_00139A34(u8 **, int, u8 *);
extern "C" s32 sub_main_0041951C(u32 a0);
extern "C" s32 sub_main_0045AAC8(s32, s32);
extern "C" s32 sub_main_0045ABD0(...);
extern "C" s32 sub_main_0045AFA0(s32 *, s32);
extern "C" s32 sub_main_00461690(s32 *, u8 *);
extern "C" s32 sub_main_004616D4(s32 *, u8 *);
extern "C" s32 sub_main_0046178C(s32 *, u8 *);
extern "C" s32 sub_main_004618CC(s32 *, u8 *);
extern "C" s32 sub_main_004E84AC(s32);
extern "C" s32 sub_main_004E92D8(s32 *, u8 *);
















extern "C" void sub_main_003CC0E4(u8 *arg0, s32 arg1) {
    s32 *temp_r4;
    void *temp_r0;
    void *temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    u8 **var_r5;
    u8 *var_r4;

    temp_r4 = M2C_FIELD(arg0, s32 **, 0x1C);
    temp_r5 = *temp_r4 + 0x20400;
    if (sub_main_004E84AC(temp_r5) != 0) {
        sub_main_0045AAC8(temp_r5, arg1);
        return;
    }
    sub_main_0045ABD0(temp_r5, arg1, *temp_r4 + 0x12000 + 0x9A0);
    {
        s32 sp8;
        sub_main_0045AFA0(&sp8, temp_r5);
        temp_r0 = sub_main_0012BCA4(8);
        temp_r0_c = temp_r0;
        temp_r0_2 = sub_main_001235A8(0x10, temp_r0_c);
        if (temp_r0_2 == 0) {
            var_r4 = 0;
        } else {
            var_r4 = sub_main_0012B740(temp_r0_2, 0x31, temp_r0_c);
        }
        temp_r0_3 = sub_main_001235A8(0x28, temp_r0_c);
        if (temp_r0_3 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = sub_main_0011EAF4(temp_r0_3, sub_main_0041951C(8), 0x85, temp_r0_c, 0, 5);
        }
        sub_main_004E92D8(&sp8, var_r4);
        if (sub_main_004CF3B0(var_r4) == 0) {
            sub_main_00139A34(var_r5, 0x37, var_r4);
            sub_main_004616D4(&sp8, var_r4);
        }
        sub_main_00139A34(var_r5, 0x38, var_r4);
        sub_main_00461690(&sp8, var_r4);
        sub_main_00139A34(var_r5, 0x39, var_r4);
        sub_main_0046178C(&sp8, var_r4);
        sub_main_00139A34(var_r5, 0x3A, var_r4);
        sub_main_004618CC(&sp8, var_r4);
        if (var_r5 != 0) {
            M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
        }
        if (var_r4 != 0) {
            M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(u8 *), 4)(var_r4);
        }
        sub_00126174(&sp8);
    }
}
