//! DllBoxSearch:0x000009E0 sub_DllBoxSearch_000009E0
#include "types.h"
#include "InlineCopy.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllBoxSearch_000001C0(u8 *, int, int, int, s32);
extern "C" s32 sub_DllBoxSearch_000001C8(int);
extern "C" s32 sub_DllBoxSearch_000001D0(...);
extern "C" s32 *sub_DllBoxSearch_000001D8(u32 size, void* heap);
extern "C" s32 sub_DllBoxSearch_000001E0(void* p, u32 n);
extern "C" s32 sub_DllBoxSearch_000001E8(void);
extern "C" s32 *sub_DllBoxSearch_000001F0(void);
extern "C" s32 sub_DllBoxSearch_000001F8(s32 *, s32);
extern "C" s32 sub_DllBoxSearch_00000200(s32, s32);
extern "C" s32 sub_DllBoxSearch_00000208(...);
extern "C" s32 sub_DllBoxSearch_00000210(...);
extern "C" s32 sub_DllBoxSearch_00000218(void* dev, u32 i);
extern "C" s32 sub_DllBoxSearch_00000220(s32 *, int);
extern "C" s32 sub_DllBoxSearch_00000228(s32 *, int);
extern "C" s32 sub_DllBoxSearch_00000230(s32 *, int);
extern "C" s32 *sub_DllBoxSearch_00000238(s32 *, s32, s32 *, int, int);
extern "C" s32 sub_DllBoxSearch_00000240(s32, s32, u32, s32, s32, s32, u32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllBoxSearch_00000248(...);
extern "C" s32 sub_DllBoxSearch_00000250(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBoxSearch_00000258(void* p, u32 a, u32 b);
extern "C" s32 *sub_DllBoxSearch_00000260(...);
extern "C" s32 sub_DllBoxSearch_00000268(s32 *, int);
extern "C" s32 sub_DllBoxSearch_00000270(void);
extern "C" s32 *sub_DllBoxSearch_00000278(...);
extern "C" s32 sub_DllBoxSearch_00000280(s32 *, int);
extern "C" s32 *sub_DllBoxSearch_00000288(void);
extern "C" s32 sub_DllBoxSearch_00000290(s32 *, s32);
extern "C" s32 *sub_DllBoxSearch_00000298(void);
extern "C" s32 sub_DllBoxSearch_000002A0(s32 *, s32);
extern "C" s32 sub_DllBoxSearch_00004A2C(s32 *, u8 *, s32);






























extern s32 data_DllBoxSearch_00006184;
extern s32 data_DllBoxSearch_000061B8;
extern s32 data_DllBoxSearch_0000660C;
extern s32 data_DllBoxSearch_00006630;
extern s32 data_DllBoxSearch_000066E8;

extern "C" void sub_DllBoxSearch_000009E0(u8 *arg0) {
    s32 *ptr7;
    u8 *arg0_c = arg0;
    s32 spC;
    s32 *temp_r0;
    s32 *temp_r0_c;
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    s32 *temp_r0_4;
    s32 *temp_r0_5;
    s32 *temp_r0_6;
    s32 *temp_r0_8;
    s32 *temp_r2;
    s32 *temp_r4_2;
    s32 *temp_r4_3;
    s32 *temp_r4_4;
    s32 *temp_r4_5;
    u32 var_r4;
    s32 *temp_r6_3;
    s32 *temp_r6_4;
    s32 *temp_r6_5;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r0_3;
    s32 *var_r0_4;
    s32 *var_r0_5;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 *temp_r6_2;
    u32 var_r4_2;
    u32 var_r4_3;
    u8 temp_r6;
    s32 *temp_r0_7;
    s32 *temp_r0_9;
    u8 *temp_r4;
    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    sub_DllBoxSearch_000001C0(arg0_c + 0x2C, 0x156 - (0x400000 >> 0x16), 0x200000, 0x156, 0x400000);
    M2C_FIELD(arg0_c, s32 *, 0x44) = sub_DllBoxSearch_000001D0(sub_DllBoxSearch_000001C8(0x16), 0x157, 0x20000, 0, 0);
    M2C_FIELD(arg0_c, s32 *, 0x48) = sub_DllBoxSearch_000001D0(sub_DllBoxSearch_000001C8(0x16), 0x158, 0x4E00, 0, 0);
    temp_r0 = sub_DllBoxSearch_000001D8(0xE4, M2C_FIELD(arg0_c, void **, 0x30));
    temp_r0_c = temp_r0;
    M2C_FIELD(arg0_c, s32 **, 0x28) = temp_r0_c;
    sub_DllBoxSearch_000001E0(temp_r0_c, 0xE4);
    ptr7 = M2C_FIELD(arg0_c, s32 **, 0x28);
    M2C_FIELD(ptr7, s8 *, 0x29) = 0xB;
    temp_r0_2 = sub_DllBoxSearch_000001D8(0x1C, M2C_FIELD(arg0_c, void **, 0x30));
    if (temp_r0_2 == 0) {
        goto block_2;
    }
    M2C_FIELD(temp_r0_2, s8 *, 8) = 0;
block_2:
    temp_r4 = arg0_c + 0x2C;
    s32 *ptr6 = M2C_FIELD(arg0_c, s32 **, 0x28);
    M2C_FIELD(ptr6, s32 **, 0) = temp_r0_2;
    temp_r7 = M2C_FIELD(arg0_c, s32 *, 0x10);
    sub_DllBoxSearch_000001E8();
    temp_r0_3 = sub_DllBoxSearch_000001F0();
    M2C_FIELD(temp_r0_2, s32 **, 0) = temp_r0_3;
    sub_DllBoxSearch_000001F8(temp_r0_3, M2C_FIELD(temp_r4, s32 *, 0x10));
    sub_DllBoxSearch_00000200(M2C_FIELD(temp_r4, s32 *, 0xC), M2C_FIELD(temp_r4, s32 *, 0x10));
    sub_DllBoxSearch_00004A2C(temp_r0_2, temp_r4, temp_r7);
    temp_r0_4 = M2C_FIELD(arg0_c, s32 **, 0x28);
    temp_r6 = M2C_FIELD(temp_r0_4, u8 *, 0x28);
    temp_r4_2 = M2C_FIELD(temp_r0_4, s32 **, 0);
    s32 val = M2C_FIELD(temp_r4_2, s32 *, 0xC);
    sub_DllBoxSearch_00000210(val, sub_DllBoxSearch_00000208(M2C_FIELD(temp_r4_2, s32 *, 4), *((s32 *)((u8 *)(&data_DllBoxSearch_00006184) + (temp_r6 * 4)))), *((s32 *)((u8 *)(&data_DllBoxSearch_000061B8) + (temp_r6 * 4))));
    if ((temp_r0_5 = sub_DllBoxSearch_000001D8(0x1C, M2C_FIELD(arg0_c, void **, 0x30))) == 0) {
        goto block_4;
    }
    temp_r2 = M2C_FIELD(arg0_c, s32 **, 0xC);
    s32 *ptr4 = M2C_FIELD(arg0_c, s32 **, 0x28);
    s32 *ptr5 = M2C_FIELD(ptr4, s32 **, 0);
    M2C_FIELD(temp_r0_5, s32 *, 0x18) = (s32) M2C_FIELD(ptr5, s32 *, 0x18);
    s32 * *count = &M2C_FIELD(temp_r0_5, s32 **, 0);
    (*count) = temp_r2;
    M2C_FIELD(temp_r0_5, s32 *, 0xC) = sub_DllBoxSearch_00000218(temp_r2, 0);
    M2C_FIELD(temp_r0_5, s32 *, 4) = sub_DllBoxSearch_00000220((*count), 1);
    M2C_FIELD(temp_r0_5, s32 *, 8) = sub_DllBoxSearch_00000228((*count), 0);
    M2C_FIELD(temp_r0_5, s32 *, 0x10) = sub_DllBoxSearch_00000230((*count), 0);
block_4:
    M2C_FIELD(M2C_FIELD(arg0_c, s32 **, 0x28), s32 **, 4) = temp_r0_5;
    var_r0 = sub_DllBoxSearch_000001D8(0x30, M2C_FIELD(arg0_c, void **, 0x30));
    if (var_r0 == 0) {
        goto block_6;
    }
    var_r0 = sub_DllBoxSearch_00000238(var_r0, M2C_FIELD(arg0_c, s32 *, 0x30), (*count), 0xD, -1);
block_6:
    M2C_FIELD(temp_r0_5, s32 **, 0x14) = var_r0;
    temp_r0_6 = M2C_FIELD(arg0_c, s32 **, 0x28);
    temp_r6_2 = M2C_FIELD(temp_r0_6, s32 **, 4);
    s32 *ptr3 = M2C_FIELD(temp_r0_6, s32 **, 0);
    temp_r7_2 = sub_DllBoxSearch_00000208(M2C_FIELD(ptr3, s32 *, 4), 2);
    var_r4 = 0;
loop_7:
    temp_r0_7 = (s32 *)((u8 *)(&data_DllBoxSearch_0000660C) + (var_r4 * 8));
    sub_DllBoxSearch_00000240(M2C_FIELD(temp_r6_2, s32 *, 0x14), M2C_FIELD(arg0_c, s32 *, 0x30), var_r4 + 0x80000000, temp_r7_2, M2C_FIELD(temp_r0_7, s32 *, 0), M2C_FIELD(temp_r0_7, s32 *, 4), var_r4, var_r4 + 6, (s32) (var_r4 + 3), (s32) (var_r4 + 0xC), (s32) (var_r4 + 9), 0);
    sub_DllBoxSearch_00000248(M2C_FIELD(temp_r6_2, s32 *, 0x14), var_r4 + 0x80000000, *(&data_DllBoxSearch_0000660C + 0x18 + (var_r4 * 4)));
    var_r4 += 1;
    if (var_r4 < 3U) {
        goto loop_7;
    }
    temp_r0_8 = M2C_FIELD(arg0_c, s32 **, 0x28);
    temp_r6_3 = M2C_FIELD(temp_r0_8, s32 **, 4);
    s32 *ptr2 = M2C_FIELD(temp_r0_8, s32 **, 0);
    temp_r7_3 = sub_DllBoxSearch_00000208(M2C_FIELD(ptr2, s32 *, 4), 1);
    var_r4_2 = 0;
loop_9:
    temp_r0_9 = (s32 *)((u8 *)(&data_DllBoxSearch_00006630) + (var_r4_2 * 8));
    sub_DllBoxSearch_00000240(M2C_FIELD(temp_r6_3, s32 *, 0x14), M2C_FIELD(arg0_c, s32 *, 0x30), var_r4_2 + 0x80000003, temp_r7_3, M2C_FIELD(temp_r0_9, s32 *, 0), M2C_FIELD(temp_r0_9, s32 *, 4), var_r4_2 + 3, var_r4_2 + 0x29, (s32) (var_r4_2 + 0x16), (s32) (var_r4_2 + 0x4F), (s32) (var_r4_2 + 0x3C), 0);
    sub_DllBoxSearch_00000248(M2C_FIELD(temp_r6_3, s32 *, 0x14), var_r4_2 + 0x80000003, 0x60001);
    var_r4_2 += 1;
    if (var_r4_2 < 0xAU) {
        goto loop_9;
    }
    var_r4_3 = 0;
    s32 *ptr1 = M2C_FIELD(arg0_c, s32 **, 0x28);
    temp_r6_4 = M2C_FIELD(ptr1, s32 **, 4);
    goto loop_12;
block_11:
    if (var_r4_3 < 0U) {
        goto block_14;
    }
loop_12:
    if (var_r4_3 > 5U) {
        goto block_14;
    }
    sub_DllBoxSearch_00000250(M2C_FIELD(temp_r6_4, void **, 0x14), var_r4_3 + 0x80000003, 0);
    goto block_15;
block_14:
    sub_DllBoxSearch_00000258(M2C_FIELD(temp_r6_4, void **, 0x14), var_r4_3 + 0x80000003, 0);
block_15:
    var_r4_3 += 1;
    if (var_r4_3 < 0xAU) {
        goto block_11;
    }
    temp_r4_3 = M2C_FIELD(arg0_c, s32 **, 0x28);
    CopyBlockTo<u32, 5>((u32 *) &M2C_FIELD(&spC, s32 *, 0), (const u32 *) &M2C_FIELD(&data_DllBoxSearch_000066E8, s32 *, 0));
    {
        s8 *at_8 = &M2C_FIELD(temp_r4_3, s8 *, 0x1C);
        *at_8 = 1;
    }
    M2C_FIELD(temp_r4_3, s32 **, 0x20) = (s32 *) ((s32 *)((u8 *)(temp_r4_3) + 0x24));
    var_r0_2 = sub_DllBoxSearch_000001D8(0x30, M2C_FIELD(arg0_c, void **, 0x30));
    if (var_r0_2 == 0) {
        goto block_18;
    }
    s32 *ptr0 = M2C_FIELD(temp_r4_3, s32 **, 0);
    var_r0_2 = sub_DllBoxSearch_00000260(var_r0_2, M2C_FIELD(arg0_c, s32 *, 0x30), *ptr0, spC, 0, 0, 0);
block_18:
    M2C_FIELD(temp_r4_3, s32 **, 0x18) = var_r0_2;
    sub_DllBoxSearch_00000268(var_r0_2, 0);
    temp_r6_5 = M2C_FIELD(arg0_c, s32 **, 0x28);
    var_r0_3 = sub_DllBoxSearch_000001D8(0x10F0, M2C_FIELD(arg0_c, void **, 0x30));
    if (var_r0_3 == 0) {
        goto block_20;
    }
    var_r0_3 = sub_DllBoxSearch_00000278(var_r0_3, sub_DllBoxSearch_00000270(), M2C_FIELD((arg0_c + 4), s32 *, 0x10), M2C_FIELD(arg0_c, s32 *, 0x30), 1, 0);
block_20:
    M2C_FIELD(temp_r6_5, s32 **, 0x48) = var_r0_3;
    sub_DllBoxSearch_00000280(var_r0_3, 3);
    temp_r4_4 = M2C_FIELD(arg0_c, s32 **, 0x28);
    var_r0_4 = sub_DllBoxSearch_000001D8(0x18, M2C_FIELD(arg0_c, void **, 0x30));
    if (var_r0_4 == 0) {
        goto block_22;
    }
    var_r0_4 = sub_DllBoxSearch_00000288();
block_22:
    M2C_FIELD(temp_r4_4, s32 **, 0x4C) = var_r0_4;
    sub_DllBoxSearch_00000290(var_r0_4, M2C_FIELD(arg0_c, s32 *, 0x30));
    temp_r4_5 = M2C_FIELD(arg0_c, s32 **, 0x28);
    var_r0_5 = sub_DllBoxSearch_000001D8(0x18, M2C_FIELD(arg0_c, void **, 0x30));
    if (var_r0_5 == 0) {
        goto block_24;
    }
    var_r0_5 = sub_DllBoxSearch_00000298();
block_24:
    M2C_FIELD(temp_r4_5, s32 **, 0x58) = var_r0_5;
    sub_DllBoxSearch_000002A0(var_r0_5, M2C_FIELD(arg0_c, s32 *, 0x30));
    return;
}
