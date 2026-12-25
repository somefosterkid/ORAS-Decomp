//! 0x0040FEA0 sub_main_0040FEA0
#include "types.h"
#include "main/Unk_sub_0040AEC4_Arg0.h"
#include "main/Unk_sub_main_004E6218_Arg0.h"
#include "main/Unk_sub_0040FEA0_Local.h"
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
extern "C" s32 sub_main_004B2ABC(const void *);
extern "C" s32 sub_main_004B2AA4(const void *);

extern "C" s32 sub_main_0040ADF8(s32 a0, s32 a1);
extern "C" void sub_main_0040AE08(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_main_0040AEC4(Unk_sub_0040AEC4_Arg0 *a0, s32 a1, s32 a2);
extern "C" void sub_main_004098A0(Unk_main_TextRec_0040FEA0 *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_main_00409568(Unk_main_TextRec_0040FEA0 *a0, s32 a1, s32 a2);
extern "C" void sub_main_00409980(Unk_main_TextRec_0040FEA0 *a0);
extern "C" u8 sub_main_004E6218(Unk_sub_main_004E6218_Arg0 *a0);

// vtable call: object at arg0->0, slot 0 of its table, this = the table pointer, arg 0x20
static __forceinline s32 CallSlot(u8 *arg0) {
    u8 *obj = M2C_FIELD(arg0, u8 **, 0);
    s32 (***vt)(void *, s32, s32) = M2C_FIELD(obj, s32 (****)(void *, s32, s32), 0);
    return (**vt)(vt, M2C_FIELD(arg0, s32 *, 0x38), 0x20);
}

// shared tail: the 'temp > 0' block (game 40fbd4 / 40fc84)
static __forceinline void RefillSlots(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) > 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = sub_main_0040ADF8(M2C_FIELD(arg0, s32 *, 8), 0);
        if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
            M2C_FIELD(arg0, s32 *, 0x3C) = sub_main_0040ADF8(M2C_FIELD(arg0, s32 *, 8), 0xFFFF);
            M2C_FIELD(arg0, s32 *, 0x34) = CallSlot(arg0);
        }
        sub_main_0040AE08(arg0 + 0x40, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 8), 0);
    }
}

static __forceinline void Step1(u8 *arg0, Unk_main_TextRec_0040FEA0 &sp8, u8 *arg3_2) {
    s32 *at1 = &M2C_FIELD(arg0, s32 *, 0x34);
    if (*at1 == 0) {
        RefillSlots(arg0);
    }
    sub_main_004098A0(&sp8, *at1, M2C_FIELD(arg3_2, s32 *, 0x3C), 0);
}
extern "C" s8 sub_main_0040FEA0(u8 *arg0, s32 arg1, s32 arg2) {
    Unk_main_TextRec_0040FEA0 sp8;
    s8 var_r5 = 0;
    bool tail = true;
    u8 * arg3_2 = arg0;
    Step1(arg0, sp8, arg3_2);
    Unk_main_TextRec_0040FEA0 * arg4_0 = &sp8;
    if (sub_main_00409568(arg4_0, arg1, arg2) != 0) {
        bool matched = false;
        if (sub_main_0040AEC4((Unk_sub_0040AEC4_Arg0 *) (arg0 + 0x8), sub_main_004B2ABC(&sp8), sub_main_004B2AA4(&sp8)) != 0) {
            u8 *item = M2C_FIELD(arg0, u8 **, 0x40);
            matched = M2C_FIELD(item, u16 *, 8) == M2C_FIELD(arg0, s32 *, 8) && sub_main_004E6218((Unk_sub_main_004E6218_Arg0 *) item) == M2C_FIELD(arg0, u8 *, 4);
        }
        if (matched) {
            M2C_FIELD(((u8 *) (arg0 + 0x8)), s32 *, 0x30) = sub_main_004B2AA4(&sp8);
            tail = false;
        } else {
            var_r5 = 6;
        }
    } else {
        var_r5 = sp8.Get28();
        tail = var_r5 != 0;
    }
    if (tail) {
        RefillSlots(arg0);
    }
    sub_main_00409980(&sp8);
    return var_r5;
}
