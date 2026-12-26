//@flags: fpreg
//! DllPoke3Select:0x00001060 sub_DllPoke3Select_00001060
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


extern "C" u8 *sub_DllPoke3Select_000001F4(u32 size, void* heap);
extern "C" u8 *sub_DllPoke3Select_000002A4(s32, u8 *, int, int);
extern "C" s32 sub_DllPoke3Select_000002AC(s32, s32, s32);
extern "C" s32 sub_DllPoke3Select_000002B4(s32, s32);
extern "C" u8 *sub_DllPoke3Select_000002BC(...);
extern "C" u8 *sub_DllPoke3Select_000002C4(u8 *);
extern "C" s32 sub_DllPoke3Select_000002CC(u8 *, s32, s32, s32, int);
extern "C" s32 sub_DllPoke3Select_000002D4(u8 *, u8 *);
extern "C" u8 *sub_DllPoke3Select_00001CE0(u8 *, u8 *, u8 *, s32);
extern "C" u8 *sub_DllPoke3Select_000037B4(u8 *, u8 *, u8 *, s32);
extern "C" s32 sub_DllPoke3Select_0000412C(u8 *, u8 *, s32);











extern s32 data_DllPoke3Select_00007000;
extern s32 data_DllPoke3Select_00007918;
extern s32 data_DllPoke3Select_00007A70;

static inline void Part__DllPoke3Select_00001060(u8 *temp_r0, u8 *temp_r2) {
    M2C_FIELD(temp_r0, u8 **, 0x78) = (u8 *) (temp_r2 + 0x10);
    M2C_FIELD(temp_r0, u8 **, 0x74) = temp_r2;
    M2C_FIELD(temp_r0, s32 *, 0x88) = 0;
}
extern "C" u8 *sub_DllPoke3Select_00001060(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg4_c = arg4;
    s32 arg2_c = arg2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r4;
    temp_r0 = sub_DllPoke3Select_000002A4(arg0, arg1, 0, 0);
    s32 *p_data_DllPoke3Select_00007918 = &data_DllPoke3Select_00007918;
    temp_r2 = (u8 *)((s32 *)((u8 *)(p_data_DllPoke3Select_00007918) + 0x44));
    M2C_FIELD(temp_r0, s32 **, 0) = p_data_DllPoke3Select_00007918;
    Part__DllPoke3Select_00001060(temp_r0, temp_r2);
    s32 arg0_in = arg0;
    temp_r0_2 = sub_DllPoke3Select_000001F4(0x20, M2C_FIELD(arg1, void **, 4));
    if (temp_r0_2 == 0) {
        var_r4 = 0;
    } else {
        M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
        {
            s32 *rt_2 = &M2C_FIELD(temp_r0_2, s32 *, 0x18);
            rt_2[0] = 0;
            rt_2[1] = 0;
        }
        {
            s32 * w0 = (s32 *) (&data_DllPoke3Select_00007A70);
            s32 w1 = (s32) (arg2_c);
            s32 w2 = (s32) (arg3);
            M2C_FIELD(temp_r0_2, s32 **, 0) = w0;
            M2C_FIELD(temp_r0_2, s32 *, 4) = w1;
            M2C_FIELD(temp_r0_2, s32 *, 8) = w2;
        }
        var_r4 = temp_r0_2;
        sub_DllPoke3Select_000002AC(arg0_in, M2C_FIELD(arg1, s32 *, 0x10), arg2_c);
        sub_DllPoke3Select_000002B4(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
        var_r0 = sub_DllPoke3Select_000001F4(4, M2C_FIELD(arg1, void **, 4));
        if (var_r0 != 0) {
            var_r0 = sub_DllPoke3Select_000002BC(var_r0, &data_DllPoke3Select_00007000, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
        }
        M2C_FIELD(var_r4, u8 **, 0xC) = var_r0;
        sub_DllPoke3Select_0000412C(var_r4, arg1, arg4_c);
        var_r0_2 = sub_DllPoke3Select_000001F4(0x68, M2C_FIELD(arg1, void **, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllPoke3Select_000002C4(var_r0_2);
        }
        M2C_FIELD(var_r4, u8 **, 0x10) = var_r0_2;
        sub_DllPoke3Select_000002CC(var_r0_2, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD((arg1 + 0xC), s32 *, 4), M2C_FIELD(var_r4, s32 *, 8), 0);
    }
    M2C_FIELD(temp_r0, u8 **, 0x84) = var_r4;
    var_r0_3 = sub_DllPoke3Select_000001F4(0xF4, M2C_FIELD(arg1, void **, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllPoke3Select_000037B4(var_r0_3, arg1, M2C_FIELD(temp_r0, u8 **, 0x84), arg4_c);
    }
    M2C_FIELD(temp_r0, u8 **, 0x7C) = var_r0_3;
    M2C_FIELD(var_r0_3, u8 **, 0x80) = (u8 *) (temp_r0 + 0x78);
    sub_DllPoke3Select_000002D4(temp_r0, M2C_FIELD(temp_r0, u8 **, 0x7C));
    var_r0_4 = sub_DllPoke3Select_000001F4(0xC0, M2C_FIELD(arg1, void **, 4));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllPoke3Select_00001CE0(var_r0_4, arg1, M2C_FIELD(temp_r0, u8 **, 0x84), arg4_c);
    }
    M2C_FIELD(temp_r0, u8 **, 0x80) = var_r0_4;
    M2C_FIELD(var_r0_4, u8 **, 0x84) = (u8 *) (temp_r0 + 0x74);
    sub_DllPoke3Select_000002D4(temp_r0, M2C_FIELD(temp_r0, u8 **, 0x80));
    return temp_r0;
}
