//! 0x002A2E58 sub_main_002A2E58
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


extern "C" s32 sub_main_00238DCC(u8 *);
extern "C" s32 sub_main_00241230(u8 **, int, int);
extern "C" s32 sub_main_00257F48(void);
extern "C" s32 sub_main_002A608C(void);
extern "C" s32 sub_main_00558890(s32 *, u8 *, float *, u8 * *);





extern s32 data_0060EF28;

extern "C" void sub_main_002A2E58(u8 *arg0) {
    f32 sp0;
    u8 *sp4;
    s32 sp8;
    u8 **temp_r0_10;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0;
    u8 *temp_r0_11;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_7;
    u8 *temp_r5;

    M2C_FIELD(arg0, s32 **, 0) = &data_0060EF28;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), u16 *, 0x14) == 0x80) {
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x20);
        temp_r0 = M2C_FIELD(temp_r5, u8 **, 0x18);
        sp4 = temp_r0;
        sp0 = M2C_FIELD(temp_r0, f32 *, 8);
        sub_main_00558890(&sp8, temp_r5 + 8, &sp0, &sp4);
        temp_r0_2 = M2C_FIELD(temp_r5, u8 **, 0x5C);
        sp4 = temp_r0_2;
        sp0 = M2C_FIELD(temp_r0_2, f32 *, 8);
        sub_main_00558890(&sp8, temp_r5 + 0x4C, &sp0, &sp4);
        temp_r0_3 = M2C_FIELD(temp_r5, u8 **, 0xA0);
        sp4 = temp_r0_3;
        sp0 = M2C_FIELD(temp_r0_3, f32 *, 8);
        sub_main_00558890(&sp8, temp_r5 + 0x90, &sp0, &sp4);
        sub_main_00241230(M2C_FIELD(arg0, u8 ***, 0x1C), 0x80, 0);
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x30);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), u16 *, 0x14) != 0x80) {
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x3C);
        if (temp_r0_5 != 0) {
            M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
        }
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x44);
        if (temp_r0_6 != 0) {
            M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
        }
    }
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x40);
    if (temp_r0_7 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(...), 4)(temp_r0_7);
    }
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x48);
    if (temp_r0_8 != 0) {
        M2C_FIELD(*temp_r0_8, s32 (**)(...), 4)(temp_r0_8);
    }
    temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x28);
    if (temp_r0_9 != 0) {
        M2C_FIELD(*temp_r0_9, s32 (**)(...), 4)(temp_r0_9);
    }
    temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x24);
    if (temp_r0_10 != 0) {
        M2C_FIELD(*temp_r0_10, s32 (**)(...), 4)(temp_r0_10);
    }
    temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x20);
    if (temp_r0_11 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0), s32 (**)(...), 4)(temp_r0_11);
    }
    temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x1C);
    if (temp_r0_12 != 0) {
        M2C_FIELD(*temp_r0_12, s32 (**)(...), 4)(temp_r0_12);
    }
    temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x18);
    if (temp_r0_13 != 0) {
        M2C_FIELD(*temp_r0_13, s32 (**)(...), 4)(temp_r0_13);
    }
    temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x4C);
    if (temp_r0_14 != 0) {
        M2C_FIELD(*temp_r0_14, s32 (**)(...), 4)(temp_r0_14);
    }
    temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x50);
    if (temp_r0_15 != 0) {
        M2C_FIELD(*temp_r0_15, s32 (**)(...), 4)(temp_r0_15);
    }
    sub_main_00257F48();
    temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0x38);
    if (temp_r0_16 != 0) {
        M2C_FIELD(*temp_r0_16, s32 (**)(...), 4)(temp_r0_16);
    }
    temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x2C);
    if (temp_r0_17 != 0) {
        M2C_FIELD(*temp_r0_17, s32 (**)(...), 4)(temp_r0_17);
    }
    temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x14);
    if (temp_r0_18 != 0) {
        M2C_FIELD(*temp_r0_18, s32 (**)(...), 4)(temp_r0_18);
    }
    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x34), s32 (**)(f32 *), 0x60)(&sp0);
    temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0x34);
    if (temp_r0_19 != 0) {
        M2C_FIELD(*temp_r0_19, s32 (**)(...), 4)(temp_r0_19);
    }
    M2C_FIELD( 0xE3A01000, s32 *, 0x7C) = (s32) (M2C_FIELD( 0xE3A01000, s32 *, 0x7C) - 1);
    sub_main_002A608C();
    sub_main_00238DCC(arg0);
}
