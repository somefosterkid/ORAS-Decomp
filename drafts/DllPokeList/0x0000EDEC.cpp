//@flags: fpreg
//! DllPokeList:0x0000EDEC sub_DllPokeList_0000EDEC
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


extern "C" s32 sub_DllPokeList_0000018C(u8 *, void *, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32, s32, s32);
extern "C" s32 sub_DllPokeList_00000194(u8 *, int);
extern "C" s32 sub_DllPokeList_0000019C(u8 *);
extern "C" s32 *sub_DllPokeList_000001A4(...);
extern "C" u8 *sub_DllPokeList_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPokeList_000001BC(...);
extern "C" s32 sub_DllPokeList_0000026C(...);
extern "C" u8 *sub_DllPokeList_00000364(u8 *, void *, s32, int, s32 *, s32 *);
extern "C" s32 sub_DllPokeList_0000036C(u8 *, void *, int);
extern "C" s32 *sub_DllPokeList_00000394(...);
extern "C" s32 sub_DllPokeList_00000484(s32, u8 *, int);
extern "C" s32 sub_DllPokeList_0000051C(void);
extern "C" s32 *sub_DllPokeList_00000624(void);
extern "C" s32 sub_DllPokeList_000007C4(u8 *, int);
extern "C" s32 sub_DllPokeList_00000834(...);
extern "C" s32 *sub_DllPokeList_0000083C(u8 *, s32 * *, s32, s32);
extern "C" s32 sub_DllPokeList_00000844(void);
extern "C" u8 *sub_DllPokeList_0000084C(u8 *, s32, s32, int);
extern "C" u8 *sub_DllPokeList_00000854(u8 *, void *, s32, s32, s32 *, s32 *, s32, s32 *, s32, s32, s32, s32, s32);
extern "C" u8 *sub_DllPokeList_0000085C(u8 *, u8 *, s32 *, s32 *, s32 *, s32 *, s32 *);
extern "C" s32 sub_DllPokeList_00000864(u8 *, u8 *);
extern "C" u8 *sub_DllPokeList_00000918(u8 *, s32, s32, s32 *, s32 *, s32 *);
extern "C" u8 *sub_DllPokeList_000019CC(u8 *, s32, s32, s32, s32 *, s32 *, s32 *);
extern "C" s32 sub_DllPokeList_0000E840(u8 *);
























extern s32 data_DllPokeList_00011000;
extern s32 data_DllPokeList_00011F24;
extern s32 data_DllPokeList_00011F3C;
extern s32 data_DllPokeList_00012954;
extern s32 data_DllPokeList_00012B24;
extern s32 data_DllPokeList_00012B1C;
extern s32 data_DllPokeList_00012BE4;

static __forceinline u8 *Step1(u8 *temp_r0_6_in) { u8 *var_r0_6; sub_DllPokeList_00000484 ( sub_DllPokeList_00000864 ( temp_r0_6_in , temp_r0_6_in + 0x84 ) , temp_r0_6_in , 0 ) ; var_r0_6 = temp_r0_6_in ; return var_r0_6; }
extern "C" u8 *sub_DllPokeList_0000EDEC(s32 * arg2, u8 * arg1, u8 * arg0, s32 * arg3) {
    s32 *sp0;
    s32 *temp_r0_4;
    s32 *temp_r0_5;
    s32 *temp_r5;
    s32 *temp_r6;
    s32 *temp_sb_5;
    s32 *var_sb;
    s32 temp_fp;
    void *temp_r7;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sb_3;
    s32 temp_sb_4;
    s32 temp_sl;
    s32 temp_sl_2;
    void *temp_sl_3;
    u8 var_r0_7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r6;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllPokeList_00012954;
    temp_r0 = arg0 + 4;
    M2C_FIELD(arg0, s32 **, 4) = arg2;
    {
        s32 **at_2 = &M2C_FIELD(temp_r0, s32 **, 4);
        *at_2 = arg3;
    }
    temp_r4 = (u8 *) (sub_DllPokeList_00000834(sub_DllPokeList_00000194(temp_r0 + 8, 0) + 8, M2C_FIELD(arg1, u8 * *, 4)) - 0x14);
    u8 *p44 = (u8 *)&data_DllPokeList_00012B24 + 0x20;
    M2C_FIELD(temp_r4, u8 **, 0xC) = p44;
    M2C_FIELD(temp_r4, s32 ***, 0) = (s32 **)((u8 *)&data_DllPokeList_00012B24 + 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD((temp_r4 + 0x20), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r4, s32 **, 0x2C) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x30) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x34) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x3C) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x40) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x44) = 0;
    sub_DllPokeList_000007C4(temp_r4 + 0x48, 0xE);
    M2C_FIELD(temp_r4, s32 *, 0x38) = (s32) M2C_FIELD(arg3, s32 *, 8);
    temp_sl = M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(temp_r4, s32 *, 0x24) = temp_sl;
    temp_sb = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x28) = temp_sb;
    sp0 = M2C_FIELD(&data_DllPokeList_00011000, s32 **, 0x160);
    void* arg1_197 = M2C_FIELD(arg1, void **, 4);
    temp_r0_2 = sub_DllPokeList_000001AC(4, arg1_197);
    if (temp_r0_2 == 0) {
        var_sb = 0;
    } else {
        var_sb = sub_DllPokeList_0000083C(temp_r0_2, &sp0, temp_sl, temp_sb);
    }
    sub_DllPokeList_00000844();
    M2C_FIELD(temp_r4, s32 **, 0x2C) = var_sb;
    temp_sb_2 = M2C_FIELD(temp_r4, s32 *, 0x24);
    temp_sl_2 = M2C_FIELD((temp_r4 + 0x24), s32 *, 4);
    var_r0 = sub_DllPokeList_000001AC(0x6C, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllPokeList_0000084C(var_r0, temp_sb_2, temp_sl_2, 0);
    }
    M2C_FIELD(temp_r4, u8 **, 0x30) = var_r0;
    var_r0_2 = sub_DllPokeList_000001AC(0xE8, M2C_FIELD(arg1, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllPokeList_000019CC(var_r0_2, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), M2C_FIELD(temp_r4, s32 *, 0x28), M2C_FIELD(temp_r4, s32 **, 0x2C), arg2, arg3);
    }
    M2C_FIELD(temp_r4, u8 **, 0x3C) = var_r0_2;
    var_r0_3 = sub_DllPokeList_000001AC(0x2C, M2C_FIELD(arg1, void **, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllPokeList_00000918(var_r0_3, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), M2C_FIELD(temp_r4, s32 **, 0x2C), arg2, arg3);
    }
    M2C_FIELD(temp_r4, u8 **, 0x40) = var_r0_3;
    temp_r0_3 = sub_DllPokeList_000001AC(0x24, M2C_FIELD(arg1, void **, 4));
    if (temp_r0_3 == 0) {
        var_r6 = 0;
    } else {
        temp_sb_3 = M2C_FIELD(arg1, s32 *, 8);
        temp_sl_3 = M2C_FIELD(arg1, void **, 4);
        M2C_FIELD(temp_r0_3, s32 **, 8) = arg3;
        M2C_FIELD(temp_r0_3, s32 **, 4) = arg2;
        M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllPokeList_00012954;
        void * temp_sl_3_in = temp_sl_3;
        var_r6 = (u8 *) (sub_DllPokeList_0000018C(temp_r0_3 + 0xC, temp_sl_3_in, temp_sb_3, M2C_FIELD(temp_r4, s32 **, 0x2C), (s32 *)1, (s32 *)((u8 *)(&data_DllPokeList_00011F24) - 0x3C), (s32 *)3, &data_DllPokeList_00011F24, 1, 0, 0) - 0xC);
        M2C_FIELD(var_r6, u8 **, 0xC) = (u8 *) ((s32 *)((u8 *)(&data_DllPokeList_00012BE4) + 0x10));
        M2C_FIELD(var_r6, s32 ***, 0) = (s32 **)((u8 *)&data_DllPokeList_00012BE4 + 0x10);
        sub_DllPokeList_000001BC(sub_DllPokeList_000001A4(var_r6 + 0xC), 0);
        var_r0_4 = sub_DllPokeList_000001AC(0x24, temp_sl_3);
        if (var_r0_4 != 0) {
            var_r0_4 = sub_DllPokeList_00000364(var_r0_4, temp_sl_3, temp_sb_3, 0x12, 0, 0);
        }
        M2C_FIELD(var_r6, u8 **, 0x20) = var_r0_4;
        sub_DllPokeList_0000036C(var_r0_4, temp_sl_3, 5);
    }
    M2C_FIELD(temp_r4, u8 **, 0x44) = var_r6;
    temp_r7 = M2C_FIELD(arg1, void **, 4);
    temp_sb_4 = M2C_FIELD((arg1 + 4), s32 *, 4);
    temp_fp = sub_DllPokeList_0000019C(temp_r4 + 0xC);
    sub_DllPokeList_0000051C();
    temp_r6 = sub_DllPokeList_00000624();
    var_r0_5 = sub_DllPokeList_000001AC(0x28, temp_r7);
    if (var_r0_5 != 0) {
        temp_r0_4 = sub_DllPokeList_00000394(sub_DllPokeList_0000026C(M2C_FIELD(temp_r4, u8 **, 0x3C) + 0xC), 1);
        var_r0_5 = sub_DllPokeList_00000854(var_r0_5, temp_r7, temp_sb_4, temp_fp, temp_r6, M2C_FIELD(temp_r4, s32 **, 0x2C), 0, temp_r0_4, 1, 0, 1, 0, 0);
    }
    M2C_FIELD(temp_r4, u8 **, 0x34) = var_r0_5;
    var_r0_6 = sub_DllPokeList_000001AC(0x8C, M2C_FIELD(arg1, void **, 4));
    if (var_r0_6 != 0) {
        u8 * temp_r4_in_2 = temp_r4;
        sub_DllPokeList_0000051C();
        temp_r5 = sub_DllPokeList_00000624();
        temp_sb_5 = M2C_FIELD(temp_r4_in_2, s32 **, 0x2C);
        temp_r0_5 = sub_DllPokeList_000001A4(M2C_FIELD(temp_r4_in_2, u8 **, 0x3C) + 0xC, 0);
        temp_r0_6 = sub_DllPokeList_0000085C(var_r0_6, arg1, temp_r5, temp_sb_5, temp_r0_5, &data_DllPokeList_00011F3C, (s32 *)4);
        u8 *p44 = (u8 *)&data_DllPokeList_00012B1C + 0x90;
        M2C_FIELD(temp_r0_6, u8 **, 0x74) = p44;
        M2C_FIELD(temp_r0_6, s32 ***, 0) = (s32 **)((u8 *)&data_DllPokeList_00012B1C + 0x48);
        M2C_FIELD(temp_r0_6, u8 **, 0x84) = (u8 *) ((s32 *)((u8 *)(&data_DllPokeList_00012B1C) + 0xB4));
        u8 * temp_r0_6_in = temp_r0_6;
        M2C_FIELD((temp_r0_6_in + 0x84), s32 *, 4) = 0;
        var_r0_6 = Step1(temp_r0_6_in);
    }
    M2C_FIELD(temp_r4, u8 **, 0x58) = var_r0_6;
    u8 * temp_r4_in = temp_r4;
    sub_DllPokeList_0000E840(temp_r4_in);
    M2C_FIELD(temp_r4_in, s8 *, 0x48) = 0;
    M2C_FIELD(temp_r4_in, s32 *, 0x4C) = 0;
    var_r0_7 = 0;
    M2C_FIELD(temp_r4_in, s16 *, 0x50) = 0;
    do {
        temp_r1 = temp_r4_in + var_r0_7;
        var_r0_7 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x52) = 0;
    } while ((u32) var_r0_7 < 3U);
    return temp_r4_in;
}
