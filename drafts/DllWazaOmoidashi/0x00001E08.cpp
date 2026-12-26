//@flags: fpreg
//! DllWazaOmoidashi:0x00001E08 sub_DllWazaOmoidashi_00001E08
#include "types.h"
struct Unk_main_Heap;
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


extern "C" u8 *sub_DllWazaOmoidashi_000001B0(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllWazaOmoidashi_00000260(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_000002D8(s32);
extern "C" s32 sub_DllWazaOmoidashi_000002E0(...);
extern "C" s32 sub_DllWazaOmoidashi_000002E8(u8 *, int, int, int, int);
extern "C" u8 *sub_DllWazaOmoidashi_000002F0(...);
extern "C" u8 *sub_DllWazaOmoidashi_00000810(u8 *, u8 *, s32, s32);
extern "C" s32 sub_DllWazaOmoidashi_000034D0(u8 *, int);








extern s32 data_DllWazaOmoidashi_00006000;
extern s32 data_DllWazaOmoidashi_00006A30;
extern s32 sub_DllWazaOmoidashi_00001DEC;

static __forceinline void Call1(s32 a0, const s32 &a1) { sub_DllWazaOmoidashi_00000260(a0, a1); }
static __forceinline void Call2(const s32 &a0, const s32 &a1) { sub_DllWazaOmoidashi_00000260(a0, a1); }
extern "C" u8 *sub_DllWazaOmoidashi_00001E08(s32 arg0, u8 *arg1) {
    u8 temp_r1_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *temp_r4_10;
    u8 *temp_r4_in_2;
    s32 first1;
    s32 first2;
    u8 *var_r0_2_18;
    s32 first1_2;
    s32 first2_2;
    temp_r4 = (u8 *) (sub_DllWazaOmoidashi_000002E0(sub_DllWazaOmoidashi_000002D8(arg0) + 0x20) - 0x20);
    temp_r4_10 = temp_r4 + 0x10;
    temp_r2 = (u8 *)((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006A30) + 0x38));
    { s32 **at_0 = &M2C_FIELD(temp_r4, s32 **, 0); *at_0 = &data_DllWazaOmoidashi_00006A30; }
    M2C_FIELD(temp_r4, u8 **, 0x40) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x20) = temp_r2;
    u8 *temp_r4_10_2 = temp_r4 + 0x10;
    M2C_FIELD(temp_r4_10_2, u8 **, 0x28) = (u8 *) (temp_r2 + 0x10);
    {
        u8 * temp_r4_10_in = temp_r4_10;
        M2C_FIELD(temp_r4_10_in, u8 **, 0x34) = 0;
    }
    M2C_FIELD(temp_r4, s8 *, 0x48) = 0;
    { s8 *at_6 = &M2C_FIELD(temp_r4, s8 *, 0x49); *at_6 = 0; }
    M2C_FIELD(temp_r4, u8 **, 0x3C) = arg1;
    temp_r4_in_2 = temp_r4;
    sub_DllWazaOmoidashi_000002E8(temp_r4_in_2 + 0x20, 0x16E - (0x580000 >> 0x16), 0x400000, 0x16E, 0x580000);
    var_r0 = sub_DllWazaOmoidashi_000001B0(0x94, M2C_FIELD(temp_r4, Unk_main_Heap **, 0x24));
    if (!(var_r0 == 0)) {
        u8 *temp_r1;
        temp_r1 = M2C_FIELD(temp_r4, u8 **, 0x3C);
        var_r0 = sub_DllWazaOmoidashi_00000810(var_r0, temp_r4 + 0x20, M2C_FIELD(temp_r1, s32 *, 4), M2C_FIELD((temp_r1 + 4), s32 *, 8));
    }
    M2C_FIELD(temp_r4, u8 **, 0x40) = var_r0;
    temp_r1_2 = temp_r4 + 0x38;
    M2C_FIELD(M2C_FIELD(var_r0, u8 **, 0x7C), u8 **, 0x8C) = temp_r1_2;
    M2C_FIELD(M2C_FIELD(var_r0, u8 **, 0x84), u8 **, 0x8C) = temp_r1_2;
    var_r0_2 = sub_DllWazaOmoidashi_000001B0(0x3C, M2C_FIELD(temp_r4, Unk_main_Heap **, 0x24));
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllWazaOmoidashi_000002F0(var_r0_2, &sub_DllWazaOmoidashi_00001DEC, 0xC, 4);
        M2C_FIELD(var_r0_2, s32 *, 0x30) = 0;
        first1 = (s32) M2C_FIELD(&data_DllWazaOmoidashi_00006000, s32 *, 0x70);
        first2 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006000) + 0x70)), s32 *, 4);
        M2C_FIELD(var_r0_2, s32 *, 0x34) = first1;
        M2C_FIELD((var_r0_2 + 0x34), s32 *, 4) = first2;
    }
    M2C_FIELD(temp_r4, u8 **, 0x44) = var_r0_2;
    temp_r1_3 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x3C), u8 *, 0);
    switch (temp_r1_3) {
    case 0:
        {
        temp_r3 = var_r0_2 + (M2C_FIELD(var_r0_2, s32 *, 0x30) * 0xC);
        first1 = (s32) M2C_FIELD(&data_DllWazaOmoidashi_00006000, s32 *, 0x10);
        first2 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006000) + 0x10)), s32 *, 4);
        s32 val = M2C_FIELD(var_r0_2, s32 *, 0x30);
        M2C_FIELD(temp_r3, s32 *, 0) = first1;
        {
            s32 *rt_2 = &M2C_FIELD(temp_r3, s32 *, 4);
            rt_2[0] = first2;
            M2C_FIELD(temp_r3, s32 *, 8) = 0;
        }
        M2C_FIELD(var_r0_2, s32 *, 0x30) = ((s32) ((M2C_FIELD(var_r0_2, s32 *, 0x30)) + 1));
        temp_r5 = M2C_FIELD(temp_r4, u8 **, 0x40);
        temp_r0 = M2C_FIELD(temp_r5, u8 **, 0x7C);
        M2C_FIELD(temp_r0, s8 *, 0xA1) = 0;
        Call2(M2C_FIELD(temp_r0, s32 *, 0x90), 0);
        temp_r0_2 = M2C_FIELD(temp_r5, u8 **, 0x84);
        M2C_FIELD(temp_r0_2, s8 *, 0xA5) = 0;
        Call1(M2C_FIELD(temp_r0_2, s32 *, 0x94), 0);
        goto block_11;
block_9:
        var_r0_2_18 = var_r0_2 + 0x18;
        temp_r3_2 = var_r0_2 + (M2C_FIELD(var_r0_2_18, s32 *, 0x18) * 0xC);
        first1_2 = (s32) M2C_FIELD(&data_DllWazaOmoidashi_00006000, s32 *, 0x18);
        first2_2 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006000) + 0x18)), s32 *, 4);
        M2C_FIELD(temp_r3_2, s32 *, 0) = first1_2;
        M2C_FIELD(temp_r3_2, s32 *, 4) = first2_2;
        M2C_FIELD(temp_r3_2, s32 *, 8) = 0;
        M2C_FIELD(var_r0_2_18, s32 *, 0x30) = (s32) (M2C_FIELD(var_r0_2_18, s32 *, 0x30) + 1);
        sub_DllWazaOmoidashi_000034D0(M2C_FIELD(temp_r4, u8 **, 0x40), 1);
        goto block_11;
        }
        break;
    case 1:
        {
            goto block_9;
        }
        break;
    case 2:
        {
        }
        break;
    default:
        {
            goto block_11;
        }
        break;
    }
    temp_r3_3 = var_r0_2 + (M2C_FIELD(var_r0_2, s32 *, 0x30) * 0xC);
    first1_2 = (s32) M2C_FIELD(&data_DllWazaOmoidashi_00006000, s32 *, 0x20);
    first2_2 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006000) + 0x20)), s32 *, 4);
    M2C_FIELD(temp_r3_3, s32 *, 0) = first1_2;
    {
        s32 *at = &M2C_FIELD(temp_r3_3, s32 *, 4);
        *at = first2_2;
    }
    M2C_FIELD(temp_r3_3, s32 *, 8) = 0;
    M2C_FIELD(var_r0_2, s32 *, 0x30) = (s32) (M2C_FIELD(var_r0_2, s32 *, 0x30) + 1);
    sub_DllWazaOmoidashi_000034D0(M2C_FIELD(temp_r4, u8 **, 0x40), 1);
block_11:
    return temp_r4;
}
