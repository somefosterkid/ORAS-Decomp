//! DllField:0x000AE114 sub_DllField_000AE114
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


extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000850(...);
extern "C" s32 sub_DllField_00001260(s32, int);
extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_00003EB0(s32);
extern "C" s32 sub_DllField_00003EB8(s32);
extern "C" s32 sub_DllField_00003EC0(s32);
extern "C" s32 sub_DllField_00004EC8(...);
extern "C" u32 sub_DllField_00004F30(s32);
extern "C" s32 sub_DllField_00004F78(s32, s32, s32);
extern "C" s32 sub_DllField_00004F80(s32);
extern "C" u32 sub_DllField_00004F88(s32);
extern "C" s32 sub_DllField_00004F90(s32, s32, s32, s32, int);
extern "C" s32 sub_DllField_00004F98(s32);
extern "C" s32 sub_DllField_00004FA0(s32);
extern "C" s32 sub_DllField_00004FA8(s32);
extern "C" s32 sub_DllField_00004FB0(void* obj, u16);
extern "C" s32 sub_DllField_00072F8C(u8 *);
extern "C" s32 sub_DllField_00073094(u8 *, int);
extern "C" s32 sub_DllField_0007361C(s32, u8 *, int, int);
extern "C" s32 sub_DllField_00073720(...);
extern "C" s32 sub_DllField_00073794(u8 *, u8 *, int);
extern "C" s32 sub_DllField_00073838(u8 *, int, int, int);
extern "C" s32 sub_DllField_00073B88(u8 *, int, int);
extern "C" s32 sub_DllField_00074630(u8 *, int, int, s32);
extern "C" s32 sub_DllField_000ADBB4(u8 *);


























static inline void Part_sub_DllField_000AE114(u8 *arg0, u16 temp_r8, u16 temp_sb, u8 *temp_sl) {
    s32 temp_r0_4;
    s32 temp_r6_3;
    u32 var_r4;
    u8 *temp_r0_5;
    temp_r6_3 = sub_DllField_00004F80(M2C_FIELD(arg0, s32 *, 0x4C));
    for (var_r4 = 0; var_r4 < (u32) temp_r8; var_r4 += 1) {
        temp_r0_4 = temp_sb + var_r4;
        temp_r0_5 = (u8 *) (temp_r6_3 + (temp_r0_4 * 0x14));
        sub_DllField_00000850(M2C_FIELD(temp_sl, s32 *, 8), *(s32 *)(temp_r6_3 + (temp_r0_4 * 0x14)), M2C_FIELD((temp_r0_5 + 4), s32 *, 4), M2C_FIELD(temp_r0_5, s32 *, 4), M2C_FIELD(temp_r0_5, s32 *, 0xC), M2C_FIELD(temp_r0_5, s32 *, 0x10));
    }
}
extern "C" s32 sub_DllField_000AE114(u8 *arg0, u32 *arg1) {
    s32 *temp_r6;
    s32 temp_r0_4;
    s32 temp_r6_3;
    s32 temp_z;
    s32 var_r0;
    u16 temp_r0_3;
    u16 temp_r1_2;
    u16 temp_r2;
    u16 temp_r8;
    u16 temp_sb;
    u32 temp_r0;
    u32 temp_r0_6;
    u32 temp_r1;
    u32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r6_2;
    u8 *temp_sl;
    u8 *self;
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
    case 9:
        goto sw0_9;
    default:
        goto block_43;
    }
sw0_0:;
    temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 **, 4);
    {
        s32 rc = sub_DllField_000001F8(0x1EC, M2C_FIELD(temp_r6, void **, 4));
        var_r0 = rc;
    }
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllField_00004F78(var_r0, M2C_FIELD(temp_r6, s32 *, 4), M2C_FIELD(((s32 *)((u8 *)(temp_r6) + 4)), s32 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_r0;
    sub_DllField_00073838(M2C_FIELD(arg0, u8 **, 0x10), 0xF8, 0, 1);
    *arg1 += 1;
sw0_1:;
    if (sub_DllField_00073B88(M2C_FIELD(arg0, u8 **, 0x10), 0xF8, 0) != 0) {
        goto block_43;
    }
    goto block_27;
sw0_2:;
    sub_DllField_000ADBB4(arg0);
    M2C_FIELD(arg0, u16 *, 0x38) = 0U;
    M2C_FIELD(arg0, u16 *, 0x3A) = 0x13U;
    goto block_27;
sw0_3:;
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x10);
    temp_r6_2 = temp_r0_2 + 0x98;
    sub_DllField_00073720(M2C_FIELD(arg0, u8 **, 0x10), arg0 + 0x1C, temp_r6_2 + 8, sub_DllField_00073794(temp_r0_2, arg0 + 0x1C, 1), (s32) M2C_FIELD(arg0, u16 *, 0x38), (s32) M2C_FIELD(arg0, u16 *, 0x3A), 1);
    { u32 rc = sub_DllField_00004F30(M2C_FIELD(arg0, s32 *, 0x4C)); temp_r1 = rc; }
    { u16 rc = M2C_FIELD(arg0, u16 *, 0x38) + M2C_FIELD(arg0, u16 *, 0x3A); temp_r0_3 = rc; }
    {
        u16 *at_3 = &M2C_FIELD(arg0, u16 *, 0x38);
        *at_3 = temp_r0_3;
    }
    temp_z = temp_r0_3 == temp_r1;
    if (!(!temp_z)) {
        sub_DllField_00004EC8(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 **, 4), M2C_FIELD(temp_r6_2, s32 *, 8));
        M2C_FIELD(arg0, u16 *, 0x38) = 0U;
        M2C_FIELD(arg0, u16 *, 0x3A) = 6U;
        goto block_27;
    }
    if (!((u32) (M2C_FIELD(arg0, u16 *, 0x3A) + temp_r0_3) <= temp_r1)) {
        M2C_FIELD(arg0, u16 *, 0x3A) = (u16) (temp_r1 - temp_r0_3);
    }
    return 0;
sw0_4:;
    { u16 rc = M2C_FIELD(arg0, u16 *, 0x38); temp_sb = rc; }
    temp_r8 = M2C_FIELD(arg0, u16 *, 0x3A);
    {
        u8 * rc_2 = M2C_FIELD(arg0, u8 **, 0x10) + 0x98;
        temp_sl = rc_2;
    }
    self = arg0;
    Part_sub_DllField_000AE114(arg0, temp_r8, temp_sb, temp_sl);
    temp_r0_6 = sub_DllField_00004F88(M2C_FIELD(self, s32 *, 0x4C));
    temp_r2 = M2C_FIELD(self, u16 *, 0x3A);
    temp_r1_2 = M2C_FIELD(self, u16 *, 0x38) + temp_r2;
    M2C_FIELD(self, u16 *, 0x38) = temp_r1_2;
    if (temp_r1_2 != temp_r0_6) {
        goto block_28;
    }
block_27:;
    *arg1 += 1;
    goto block_43;
block_28:;
    if (!((u32) (temp_r2 + temp_r1_2) <= temp_r0_6)) {
        M2C_FIELD(self, u16 *, 0x3A) = (u16) (temp_r0_6 - temp_r1_2);
    }
    goto block_43;
sw0_5:;
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x10);
    temp_r0_8 = temp_r0_7 + 0xA0;
    sub_DllField_00004F90(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(temp_r0_7, s32 *, 0xA0), M2C_FIELD(temp_r0_8, s32 *, 0x24), M2C_FIELD((temp_r0_8 + 0x24), s32 *, 0xC), 1);
    *arg1 += 1;
sw0_6:;
    if (!(sub_DllField_00004F98(M2C_FIELD(arg0, s32 *, 0x4C)) == 0)) {
        if (sub_DllField_00004FA0(M2C_FIELD(arg0, s32 *, 0x4C)) == 0) {
            goto block_43;
        }
        sub_DllField_00004FA8(M2C_FIELD(arg0, s32 *, 0x4C));
        *arg1 += 1;
sw0_7:;
        if (sub_DllField_00003EB8(M2C_FIELD(arg0, s32 *, 0x4C)) == 0) {
            goto block_43;
        }
        *arg1 += 1;
sw0_8:;
        if (sub_DllField_00073094(arg0, 0) == 0) {
            goto block_43;
        }
        sub_DllField_00003EB0(M2C_FIELD(arg0, s32 *, 0x4C));
        {
            u16 hw = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u16 *, 0xF0);
            sub_DllField_00004FB0(M2C_FIELD(arg0, void **, 0x4C), hw);
        }
        sub_DllField_00003EC0(M2C_FIELD(arg0, s32 *, 0x4C));
        {
            sub_DllField_00001280(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0xA0), 1);
        }
        sub_DllField_00074630(M2C_FIELD(arg0, u8 **, 0x10), 1, 0x18, 1);
        if (!(M2C_FIELD(arg0, u8 *, 0x18) != 1)) {
            sub_DllField_00074630(M2C_FIELD(arg0, u8 **, 0x10), 1, 0x15, 1);
            M2C_FIELD(arg0, u8 *, 0x18) = 0U;
        }
        M2C_FIELD(arg0, u16 *, 0x5A) = (u16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u16 *, 0xF0);
        { s8 *at_10 = &M2C_FIELD(arg0, s8 *, 0x1A); *at_10 = 1; }
        *arg1 += 1;
sw0_9:;
        if (sub_DllField_00001260(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0xA0), 0x15) == 0) {
            goto block_43;
        }
        sub_DllField_0007361C(M2C_FIELD(arg0, s32 *, 0x14), arg0 + 8, 0xA, 1);
        M2C_FIELD(arg0, s8 *, 0x19) = 1;
        sub_DllField_00072F8C(arg0);
        *arg1 = 0;
        return 1;
    }
block_43:;
    return 0;
}
