//! 0x003FE95C sub_main_003FE95C
#include "types.h"
#include <new>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_SeqRunner.h"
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" u8 *sub_main_0011234C(u8 *, u8 *);
extern "C" s32 sub_main_0011CA10(u8 **, int);
extern "C" u8 **sub_main_0011CA2C(u8 *, u8 *, int, int);
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_00128E4C(u8 **, int, u8 *);
extern "C" u8 *sub_main_0012BB4C(u8 *, s32, int);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" s32 *sub_main_003AB088(...);
extern "C" void *sub_main_003FE6AC(u8 *, s32, u8 *, int);
extern "C" void *sub_main_003FE758(void *self);  // D1 (d0fix)
extern "C" SeqGlobals * data_005F46FC;










extern s32 data_005DF570;

static void sub_main_003FE95C_body(u8 *arg0, u8 *arg1, s32 arg2, s32 k0) {
    s32 uninit_r5;
    s32 *temp_r0_5;
    s32 temp_r0_2;
    s32 var_r5;
    void *var_r7;
    u8 **var_r6;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *var_r0;
    var_r5 = uninit_r5;
    switch (arg2) {
        /* irregular */
    case 0:
        var_r5 = 0x2580;
        break;
    case 1:
        var_r5 = 0x2581;
        break;
    case 2:
        var_r5 = 0x2582;
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    temp_r0 = sub_main_001235A8(0x78U, arg1);
    if (temp_r0 == 0) {
        var_r6 = 0;
    } else {
        var_r6 = sub_main_0011CA2C(temp_r0, arg1, 0x1D, 1);
    }
    temp_r0_2 = sub_main_0011CA10(var_r6, k0);
    s32 temp_r0_2_s = temp_r0_2;
    temp_r0_3 = sub_main_0012BB4C(arg1, temp_r0_2, 4);
    sub_main_00128E4C(var_r6, k0, temp_r0_3);
    var_r0 = sub_main_001235A8(0x94U, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_0011234C(var_r0, arg1);
        M2C_FIELD(var_r0, s32 *, 0x90) = 0;
        {
            s32 **at_1 = &M2C_FIELD(var_r0, s32 **, 0);
            *at_1 = &data_005DF570;
        }
    }
    u8 * var_r0_c = var_r0;
    temp_r0_4 = sub_main_001235A8(0x168U, arg1);
    if (temp_r0_4 == 0) {
        var_r7 = 0;
    } else {
        var_r7 = sub_main_003FE6AC(temp_r0_4, M2C_FIELD(arg0, s32 *, 0xC), arg1, 0x80);
    }
    M2C_FIELD(var_r0_c, s32 *, 0x90) = (s32) (var_r7);
    s32 held1 = M2C_FIELD(&data_005F46FC, s32 *, 4);
    M2C_FIELD(M2C_FIELD(var_r0_c, u8 **, 0), s32 (**)(u8 *, u8 *, s32, s32), 8)(var_r0_c, temp_r0_3, temp_r0_2_s, held1);
    temp_r0_5 = sub_main_003AB088(var_r0_c, "g_mode");
    if (temp_r0_5 != 0) {
        *temp_r0_5 = var_r5;
    }
    M2C_FIELD(M2C_FIELD(var_r0_c, u8 **, 0), s32 (**)(u8 *), 0x14)(var_r0_c);
    if (M2C_FIELD(var_r0_c, u16 *, 0x8C) != 0) {
        sub_00126174(0, 0, 0);
    }
    if (var_r7 != 0) {
        operator delete(sub_main_003FE758(var_r7));
    }
    if (var_r0_c != 0) {
        M2C_FIELD(M2C_FIELD(var_r0_c, u8 **, 0), s32 (**)(u8 *), 4)(var_r0_c);
    }
    if (temp_r0_3 != 0) {
        sub_main_00139DA4(temp_r0_3);
    }
    if (var_r6 != 0) {
        M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
    }
}

extern "C" void sub_main_003FE95C(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 arg2_l = arg2;
    u8 * arg0_l = arg0;
    sub_main_003FE95C_body(arg0_l, arg1, arg2_l, 51);
}
