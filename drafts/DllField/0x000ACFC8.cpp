//@flags: fpreg
//! DllField:0x000ACFC8 sub_DllField_000ACFC8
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


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_000004F0(void* owner);
extern "C" s32 sub_DllField_00001260(s32, int);
extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_00003F48(s32);
extern "C" s32 sub_DllField_00004EC8(...);
extern "C" s32 sub_DllField_00004F00(...);
extern "C" s32 sub_DllField_00004F08(...);
extern "C" s32 sub_DllField_00004F10(...);
extern "C" s32 sub_DllField_0007320C(u8 *);
extern "C" s32 sub_DllField_000734F8(u8 *, u16);
extern "C" s32 sub_DllField_0007361C(s32, u8 *, int, int);
extern "C" s32 sub_DllField_000736CC(...);
extern "C" s32 sub_DllField_00073720(...);
extern "C" s32 sub_DllField_00073794(...);
extern "C" s32 sub_DllField_00073838(u8 *, int, int, int);
extern "C" s32 sub_DllField_00073B88(u8 *, int, int);
extern "C" s32 sub_DllField_00074630(u8 *, int, int, s32);
extern "C" s32 sub_DllField_000AC470(u8 *);
extern "C" s32 sub_DllField_000AC67C(u8 *);
extern "C" s32 sub_DllField_000ACB28(u8 *);























extern s32 data_DllField_000FA8D0;
extern s32 data_DllField_000FB6D0;
extern s32 sub_DllField_000AD42C;

extern "C" s32 sub_DllField_000ACFC8(u8 *arg0, u32 *arg1) {
    u8 *arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    s32 *temp_r4;
    s32 *temp_r4_2;
    s32 *temp_r4_3;
    s32 temp_r0_3;
    s32 temp_r0_7;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u16 var_r0;
    u32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r7;
    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    default:
        goto block_2;
    }
block_2:
    goto block_42;
sw0_0:
    sub_DllField_00073838(M2C_FIELD(arg0_c, u8 **, 0x10), 0x43, 0, 1);
    sub_DllField_00073838(M2C_FIELD(arg0_c, u8 **, 0x10), 0xF7, 0, 1);
    *arg1 += 1;
sw0_1:
    if (sub_DllField_00073B88(M2C_FIELD(arg0_c, u8 **, 0x10), 0x43, 0) != 0) {
        goto block_42;
    }
    if (sub_DllField_00073B88(M2C_FIELD(arg0_c, u8 **, 0x10), 0xF7, 0) != 0) {
        goto block_42;
    }
    goto block_34;
sw0_2:
    sub_DllField_000AC470(arg0_c);
    M2C_FIELD(arg0_c, u16 *, 0x1A) = 0U;
    M2C_FIELD(arg0_c, u16 *, 0x1C) = 2U;
    goto block_34;
sw0_3:
    temp_r0_2 = M2C_FIELD(arg0_c, u8 **, 0x10);
    temp_r7 = temp_r0_2 + 0x98;
    temp_r0_3 = sub_DllField_00073794(temp_r0_2, &data_DllField_000FA8D0, 1);
    s32 val_2 = (s32) M2C_FIELD(arg0_c, u16 *, 0x1A);
    s32 val_3 = (s32) M2C_FIELD(arg0_c, u16 *, 0x1C);
    sub_DllField_00073720(M2C_FIELD(arg0_c, u8 **, 0x10), &data_DllField_000FA8D0, temp_r7 + 8, temp_r0_3, val_2, val_3, 1);
    temp_r0_4 = M2C_FIELD(arg0_c, u16 *, 0x1A) + M2C_FIELD(arg0_c, u16 *, 0x1C);
    M2C_FIELD(arg0_c, u16 *, 0x1A) = temp_r0_4;
    if (!(temp_r0_4 != 3)) {
        var_r4 = 0;
        goto loop_23;
    }
    if (!((u32) (M2C_FIELD(arg0_c, u16 *, 0x1C) + temp_r0_4) <= 3U)) {
        var_r0 = 3 - temp_r0_4;
        goto block_22;
    }
    goto block_42;
block_22:
    M2C_FIELD(arg0_c, u16 *, 0x1C) = var_r0;
    goto block_42;
loop_23:
    sub_DllField_00004EC8(*M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), s32 **, 4), M2C_FIELD((temp_r7 + (var_r4 * 8)), s32 *, 8));
    var_r4 += 1;
    if (var_r4 < 2) {
        goto loop_23;
    }
    M2C_FIELD(arg0_c, u16 *, 0x1A) = 0U;
    M2C_FIELD(arg0_c, u16 *, 0x1C) = 5U;
    goto block_34;
sw0_4:
    sub_DllField_000736CC(M2C_FIELD(arg0_c, u8 **, 0x10), 1, (s32 *)((u8 *)(&data_DllField_000FB6D0) + (M2C_FIELD(arg0_c, u16 *, 0x1A) * 0x14)), M2C_FIELD(arg0_c, u16 *, 0x1C));
    temp_r0_5 = M2C_FIELD(arg0_c, u16 *, 0x1A) + M2C_FIELD(arg0_c, u16 *, 0x1C);
    M2C_FIELD(arg0_c, u16 *, 0x1A) = temp_r0_5;
    if (temp_r0_5 == 5) {
        goto block_34;
    }
    if (!((u32) (M2C_FIELD(arg0_c, u16 *, 0x1C) + temp_r0_5) <= 5U)) {
        var_r0 = 5 - temp_r0_5;
        goto block_29;
    }
    goto block_42;
block_29:
    goto block_22;
sw0_5:
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), s32 **, 4);
    var_r0_2 = sub_DllField_000001F8(0x2C, M2C_FIELD(temp_r4, void **, 4));
    if (!(var_r0_2 == 0)) {
        s32 val = M2C_FIELD(temp_r4, s32 *, 4);
        var_r0_2 = sub_DllField_00004F00(var_r0_2, val, *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0xC), u8 **, 0x60), s32 **, 0x1C) + 0x13140);
    }
    M2C_FIELD(arg0_c, s32 *, 0x28) = var_r0_2;
    s32 * temp_r4_in = temp_r4;
    sub_DllField_00004F08(M2C_FIELD(arg0_c, s32 *, 0x28), sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), u8 **, 8), void **, 0x14)), M2C_FIELD(temp_r4_in, s32 *, 4), M2C_FIELD(temp_r4_in, s32 *, 8));
    *arg1 += 1;
sw0_6:
    temp_r0_6 = M2C_FIELD(arg0_c, u8 **, 0x10);
    temp_r4_2 = M2C_FIELD(temp_r0_6, s32 **, 4);
    if (sub_DllField_00004F10(M2C_FIELD(arg0_c, s32 *, 0x28), sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 8), void **, 0x14)), M2C_FIELD(temp_r4_2, s32 *, 4)) == 0) {
        goto block_42;
    }
block_34:
    *arg1 += 1;
    goto block_42;
sw0_7:
    temp_r4_3 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), s32 **, 4);
    temp_r0_7 = sub_DllField_00003F48(M2C_FIELD(arg0_c, s32 *, 0x28));
    var_r0_3 = _ZnajP17Unk_DllField_Heap(temp_r0_7 * 0xC, M2C_FIELD(temp_r4_3, s32 *, 4));
    if (!(var_r0_3 == 0)) {
        var_r0_3 = __aeabi_vec_ctor_nocookie_nodtor(var_r0_3, &sub_DllField_000AD42C, 0xC, temp_r0_7);
    }
    M2C_FIELD(arg0_c, s32 *, 0x33C) = var_r0_3;
    sub_DllField_000AC67C(arg0_c);
    sub_DllField_000ACB28(arg0_c);
    sub_DllField_000734F8(arg0_c, M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0xC), u16 *, 0xF0));
    { u16 *at_9 = &M2C_FIELD(arg0_c, u16 *, 0x344); *at_9 = (u16) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0xC), u16 *, 0xF0); }
    sub_DllField_00001280(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), s32 *, 0xA0), 1);
    sub_DllField_00001280(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), s32 *, 0xA8), 0);
    if (!(M2C_FIELD(arg0_c, u8 *, 0x18) != 1)) {
        sub_DllField_00074630(M2C_FIELD(arg0_c, u8 **, 0x10), 1, 0, 1);
        {
            u8 *at_10 = &M2C_FIELD(arg0_c, u8 *, 0x18);
            *at_10 = 0U;
        }
    }
    *arg1 += 1;
sw0_8:
    if (!(sub_DllField_00001260(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), s32 *, 0xA0), 0) == 0)) {
        sub_DllField_0007320C(arg0_c);
        sub_DllField_00001280(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), s32 *, 0xA8), 1);
        sub_DllField_0007361C(M2C_FIELD(arg0_c, s32 *, 0x14), arg0_c + 8, 0xA, 1);
        *arg1 = 0;
        return 1;
    }
block_42:
    return 0;
}
