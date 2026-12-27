//@flags: fpreg
//! DllPokeList:0x0000DA70 sub_DllPokeList_0000DA70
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_0000073C(int, int, int, int);
extern "C" s32 sub_DllPokeList_00000744(s32, u8 *, s32);
extern "C" s32 sub_DllPokeList_00000754(s32 *, int, int);
extern "C" s32 sub_DllPokeList_0000075C(s32 *, u16);
extern "C" s16 sub_DllPokeList_00000764(s32 *);
extern "C" s32 sub_DllPokeList_0000076C(s32 *);
extern "C" s32 sub_DllPokeList_00000774(u8 *, u8 *);
extern "C" s32 sub_DllPokeList_00006AF0(u8 *);
extern "C" s32 sub_DllPokeList_00007D48(u8 *, int);










extern s32 data_DllPokeList_00011170;

static inline void TwinHeld(u8 * arg0, u8 * obj90, int kHeld)
{
    M2C_FIELD(arg0, u8 *, 0x99) = (u8) ((sub_DllPokeList_00007D48(obj90, kHeld) & 0xF) | (M2C_FIELD(arg0, u8 *, 0x99) & ~0xF) | 0xF0);
}

static __forceinline void Part1(u8 *obj1, s32 val_1) { { s32 * at_4 = & M2C_FIELD ( obj1 , s32 * , 0xC0 ) ; * at_4 = ( s32 ) ( val_1 + 0x12000 + 0x9A0 ) ; } }
extern "C" s32 sub_DllPokeList_0000DA70(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 sp0[0xE000 / sizeof(s32)];
    s32 temp_r0;
    u8 var_r1;
    u8 *temp_r5;
    u8 *temp_r7;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x124);
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 1) {
            goto block_6;
        }
        if (temp_r0 == 2) {
            goto block_8;
        }
        if (temp_r0 == 3) {
            goto block_12;
        }
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    sub_DllPokeList_0000073C(2, 0, 8, 0);
    M2C_FIELD(arg0, s32 *, 0x124) = (s32) (M2C_FIELD(arg0, s32 *, 0x124) + 1);
    return 0;
block_6:
    if (sub_DllPokeList_00000744(temp_r0, arg1, arg2) == 0) {
        goto block_11;
    }
block_7:
    M2C_FIELD(arg0, s32 *, 0x124) = (s32) (M2C_FIELD(arg0, s32 *, 0x124) + 1);
    goto block_11;
block_8:
    sub_DllPokeList_00006AF0(arg0);
    u8 *obj90 = M2C_FIELD(arg0, u8 **, 0x90);
    u8 *arg1_in1 = arg1;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg1_in1, u8 **, 0x14), u8 **, 0x1C);
    var_r1 = M2C_FIELD(obj90, u8 *, 0x24);
    if (!(var_r1 == 6)) {
        var_r1 = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x98) = var_r1;
    {
        s32 *at_3 = &M2C_FIELD(arg0, s32 *, 0xC4);
        *at_3 = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
    }
    TwinHeld(arg0, M2C_FIELD(arg0, u8 **, 0x90), 2);
    temp_r7 = M2C_FIELD(temp_r5, u8 **, 0x28);
    sub_DllPokeList_00000754(sp0, 0, 1);
    sub_DllPokeList_0000075C(sp0, M2C_FIELD(temp_r7, u16 *, 0xC));
    M2C_FIELD(arg0, s16 *, 0x9A) = sub_DllPokeList_00000764(sp0);
    sub_DllPokeList_0000076C(sp0);
    Part1(arg0, M2C_FIELD(temp_r5, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x2D4);
    {
        s32 *rt_2 = &M2C_FIELD(arg0, s32 *, 0xcc);
        rt_2[0] = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0xE80);
        rt_2[1] = (s32) M2C_FIELD(temp_r5, s32 *, 0x180);
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x3400 + 0x18);
    {
        s32 *at_9 = &M2C_FIELD(arg0, s32 *, 0xBC);
        *at_9 = (s32) M2C_FIELD(arg0, s32 *, 0x88);
    }
    sub_DllPokeList_00000774(arg1_in1, arg0 + 0x98);
    goto block_7;
block_11:
    return 0;
block_12:
    {
        u8 * *g_90 = &M2C_FIELD(arg0, u8 **, 0x90);
        s32 val = 0xF;
        M2C_FIELD((*g_90), s8 *, 0x42) = (s8) (M2C_FIELD(arg0, u8 *, 0x99) & val);
        s32 first1 = (s32) M2C_FIELD(&data_DllPokeList_00011170, s32 *, 0);
        s32 first2 = (s32) M2C_FIELD(&data_DllPokeList_00011170, s32 *, 4);
        {
            s32 *at = &M2C_FIELD(arg0, s32 *, 0x124);
            *at = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x11C) = first1;
        M2C_FIELD((arg0 + 0x11C), s32 *, 4) = first2;
        goto block_11;
    }
}
