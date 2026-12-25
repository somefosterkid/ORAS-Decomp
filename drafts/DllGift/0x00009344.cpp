//@flags: fpreg
//! DllGift:0x00009344 sub_DllGift_00009344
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllGift_000001A8(u8 **, int);
extern "C" s32 sub_DllGift_00000240(...);
extern "C" s32 sub_DllGift_00000250(s32);
extern "C" s32 sub_DllGift_00000258(u8 *, int);
extern "C" s32 sub_DllGift_000007F0(...);
extern "C" s32 sub_DllGift_000007F8(u8 *, int);
extern "C" s32 sub_DllGift_000008F0(s32);
extern "C" s32 sub_DllGift_00000AA0(s32);
extern "C" s32 sub_DllGift_00000AA8(...);
extern "C" s32 sub_DllGift_00000AB0(...);
extern "C" s32 sub_DllGift_00000AB8(u8 *);
extern "C" s32 sub_DllGift_00000AC0(u8 *);
extern "C" s32 sub_DllGift_00000AC8(u8 *);
extern "C" s32 sub_DllGift_00000AD0(...);
extern "C" s32 sub_DllGift_00000AD8(u8 **);
extern "C" s32 sub_DllGift_00000AE0(u8 *);
extern "C" s32 sub_DllGift_00000AE8(u8 *);
extern "C" s32 sub_DllGift_00000AF0(u8 *);



















extern s32 data_DllGift_0000AB30;

//! DllGift:0x00009344 sub_DllGift_00009344
extern "C" void sub_DllGift_00009344(u8 *arg0) {
    u32 var_r5;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r6;

    var_r5 = 0;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllGift_0000AB30;
    do {
        temp_r6 = arg0 + (var_r5 * 4);
        if (M2C_FIELD(temp_r6, u8 ***, 0xF8) != 0) {
            sub_DllGift_000008F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x9C), s32 *, 0x38));
            temp_r0 = M2C_FIELD(temp_r6, u8 ***, 0xF8);
            if (temp_r0 != 0) {
                M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
                { u8 ***at_1 = &M2C_FIELD(temp_r6, u8 ***, 0xF8); *at_1 = 0; }
            }
            temp_r0_2 = M2C_FIELD(temp_r6, u8 ***, 0x10C);
            if (temp_r0_2 != 0) {
                M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
                { u8 ***at_2 = &M2C_FIELD(temp_r6, u8 ***, 0x10C); *at_2 = 0; }
            }
        }
        var_r5 += 1;
    } while (var_r5 < 5U);
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xF0);
    if (temp_r0_3 != 0) {
        M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
        { u8 ***at_3 = &M2C_FIELD(arg0, u8 ***, 0xF0); *at_3 = 0; }
    }
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        sub_DllGift_00000240(*(u32 *)((u8 *)arg0 + 0x8C));
        _ZdlPv();
        { s32 *at_4 = &M2C_FIELD(arg0, s32 *, 0x8C); *at_4 = 0; }
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0xE4);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
        { u8 ***at_5 = &M2C_FIELD(arg0, u8 ***, 0xE4); *at_5 = 0; }
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0xE0);
    if (temp_r0_5 != 0) {
        M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
        { u8 ***at_6 = &M2C_FIELD(arg0, u8 ***, 0xE0); *at_6 = 0; }
    }
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0xEC);
    if (temp_r0_6 != 0) {
        sub_DllGift_000001A8(temp_r0_6, 1);
    }
    sub_DllGift_00000258(arg0, 1);
    u8* a_37 = arg0;
    { s8 *at_7 = &M2C_FIELD(a_37, s8 *, 0x224); *at_7 = 1; }
    if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
            sub_DllGift_000007F0(*(u32 *)((u8 *)arg0 + 0xA0), *(u32 *)((u8 *)arg0 + 0xA4));
            { s32 *at_8 = &M2C_FIELD(arg0, s32 *, 0xA4); *at_8 = 0; }
            sub_DllGift_000007F8(arg0 + 0x134, 0);
        }
        { s8 *at_9 = &M2C_FIELD(arg0, s8 *, 0xA9); *at_9 = 0; }
        sub_DllGift_00000AA0(M2C_FIELD(arg0, s32 *, 0xA0));
        if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
            sub_DllGift_00000AA8(*(u32 *)((u8 *)arg0 + 0xA0));
            _ZdlPv();
            { s32 *at_10 = &M2C_FIELD(arg0, s32 *, 0xA0); *at_10 = 0; }
        }
    }
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0xAC);
    if (temp_r0_7 != 0) {
        M2C_FIELD(*temp_r0_7, s32 (**)(...), 4)(temp_r0_7);
        { u8 ***at_11 = &M2C_FIELD(arg0, u8 ***, 0xAC); *at_11 = 0; }
    }
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0xB0);
    if (temp_r0_8 != 0) {
        M2C_FIELD(*temp_r0_8, s32 (**)(...), 4)(temp_r0_8);
        { u8 ***at_12 = &M2C_FIELD(arg0, u8 ***, 0xB0); *at_12 = 0; }
    }
    if (M2C_FIELD(arg0, u8 **, 0x9C) != 0) {
        sub_DllGift_00000AB0(*(u32 *)((u8 *)arg0 + 0x9C));
        sub_DllGift_00000AB8(M2C_FIELD(arg0, u8 **, 0x9C));
        sub_DllGift_00000AC0(M2C_FIELD(arg0, u8 **, 0x9C));
        sub_DllGift_00000AC8(M2C_FIELD(arg0, u8 **, 0x9C));
        temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x9C);
        if (temp_r0_9 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(...), 4)(temp_r0_9);
            { u8 **at_13 = &M2C_FIELD(arg0, u8 **, 0x9C); *at_13 = 0; }
        }
    }
    temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0xEC);
    if (temp_r0_10 != 0) {
        M2C_FIELD(*temp_r0_10, s32 (**)(...), 0x18)(temp_r0_10);
        { u8 ***at_14 = &M2C_FIELD(arg0, u8 ***, 0xEC); *at_14 = 0; }
    }
    temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x88);
    if (temp_r0_11 != 0) {
        M2C_FIELD(*temp_r0_11, s32 (**)(...), 4)(temp_r0_11);
        { u8 ***at_15 = &M2C_FIELD(arg0, u8 ***, 0x88); *at_15 = 0; }
    }
    temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x94);
    if (temp_r0_12 != 0) {
        M2C_FIELD(*temp_r0_12, s32 (**)(...), 4)(temp_r0_12);
        { u8 ***at_16 = &M2C_FIELD(arg0, u8 ***, 0x94); *at_16 = 0; }
    }
    temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x98);
    if (temp_r0_13 != 0) {
        M2C_FIELD(*temp_r0_13, s32 (**)(...), 4)(temp_r0_13);
        { u8 ***at_17 = &M2C_FIELD(arg0, u8 ***, 0x98); *at_17 = 0; }
    }
    sub_DllGift_00000250(M2C_FIELD(arg0, s32 *, 0x5C));
    if (M2C_FIELD(arg0, u8 ***, 0x80) != 0) {
        sub_DllGift_00000AD0(*(u32 *)((u8 *)arg0 + 0x80));
        sub_DllGift_00000AD8(M2C_FIELD(arg0, u8 ***, 0x80));
        temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x80);
        if (temp_r0_14 != 0) {
            M2C_FIELD(*temp_r0_14, s32 (**)(...), 4)(temp_r0_14);
            { u8 ***at_18 = &M2C_FIELD(arg0, u8 ***, 0x80); *at_18 = 0; }
        }
    }
    if (M2C_FIELD(arg0, u8 ***, 0x84) != 0) {
        sub_DllGift_00000AD0(*(u32 *)((u8 *)arg0 + 0x84));
        sub_DllGift_00000AD8(M2C_FIELD(arg0, u8 ***, 0x84));
        temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x84);
        if (temp_r0_15 != 0) {
            M2C_FIELD(*temp_r0_15, s32 (**)(...), 4)(temp_r0_15);
            { u8 ***at_19 = &M2C_FIELD(arg0, u8 ***, 0x84); *at_19 = 0; }
        }
    }
    sub_DllGift_00000AE0(arg0);
    sub_DllGift_00000AE8(arg0);
    sub_DllGift_00000AF0(arg0);
}
