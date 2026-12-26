//! DllHologramMail:0x000090C4 sub_DllHologramMail_000090C4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000ED78.h"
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


extern "C" u8 *sub_DllHologramMail_00000198(void);
extern "C" s32 sub_DllHologramMail_00000388(int, int, int, int);
extern "C" s32 sub_DllHologramMail_00000B98(...);
extern "C" s32 sub_DllHologramMail_00000BA0(...);
extern "C" s32 sub_DllHologramMail_00000BA8(...);
extern "C" s32 sub_DllHologramMail_00000BB0(s32);
extern "C" s32 sub_DllHologramMail_00000BB8(...);
extern "C" s32 sub_DllHologramMail_00000BC0(u8 *, s32);
extern "C" s32 sub_DllHologramMail_00000BC8(s32);
extern "C" s32 sub_DllHologramMail_0000652C(...);
extern "C" s32 sub_DllHologramMail_0000658C(s32, int);
extern "C" s32 sub_DllHologramMail_00008F60(Unk_DllHologramMail_vtable_0000ED78 *self);
extern "C" s32 sub_DllHologramMail_00009344(Unk_DllHologramMail_vtable_0000ED78 *);












static __forceinline bool Ask1(s32 var_r0) {
    if (var_r0 > 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllHologramMail_000090C4(Unk_DllHologramMail_vtable_0000ED78 *self, Unk_DllHologramMail_vtable_0000ED78 *arg1, s32 arg2) {
    s32 temp_gt;
    s32 temp_r0_5;
    s32 temp_r6;
    s32 temp_z;
    s32 var_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u8 temp_r0;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(self, u8 *, 0x20);
    switch (temp_r0) {
    case 2:
        goto sw0_2;
    case 0:
        goto sw0_0;
    case 5:
        goto sw0_5;
    case 4:
        goto sw0_4;
    case 8:
        goto sw0_8;
    case 7:
        goto sw0_7;
    case 13:
        goto sw0_13;
    case 1:
        goto sw0_1;
    case 3:
        goto sw0_3;
    case 6:
        goto sw0_6;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    default:
        goto block_2;
    }
block_2:
    goto block_48;
sw0_2:
    temp_r0_2 = M2C_FIELD(self, u32 *, 0x560);
    M2C_FIELD(self, u32 *, 0x560) = (u32) (temp_r0_2 + 1);
    u32 kept1 = 0U;
    if (!(temp_r0_2 < 0x78U)) {
        M2C_FIELD(self, u32 *, 0x560) = kept1;
        goto block_20;
    }
    goto block_48;
block_20:
    if (!(sub_DllHologramMail_00000B98(self->m_allocation) == 0)) {
        if (sub_DllHologramMail_00000BA0(self->m_allocation, &self->m_28, 0x138) == 0) {
            goto block_23;
        }
        sub_DllHologramMail_0000658C(M2C_FIELD(self->m_valueC, s32 *, 0x88), 7);
        M2C_FIELD(self, u8 *, 0x20) = 3U;
        sub_DllHologramMail_00000388(0x60023, 0, -1, 0);
        goto block_48;
    }
block_23:
    sub_DllHologramMail_0000658C(M2C_FIELD(self->m_valueC, s32 *, 0x88), 8);
    M2C_FIELD(self, u8 *, 0x20) = 0xCU;
    goto block_48;
sw0_0:
    temp_r0_3 = M2C_FIELD(arg1, u32 *, 0x560);
    M2C_FIELD(self, u32 *, 0x560) = (u32) (temp_r0_3 + 1);
    if (!(temp_r0_3 < 0x78U)) {
        M2C_FIELD(self, u32 *, 0x560) = kept1;
        goto block_27;
    }
    goto block_48;
block_27:
    var_r0 = sub_DllHologramMail_00000BA8(self->m_allocation);
    temp_gt = var_r0 > 0;
    temp_z = var_r0 == 0;
    int kHeldD = 0xD;
    if (!(var_r0 != 0)) {
        var_r0 = kHeldD;
    }
    if (Ask1(var_r0)) {
        sub_DllHologramMail_0000658C(M2C_FIELD(self->m_valueC, s32 *, 0x88), 9);
        var_r0 = 5;
        goto block_32;
    }
    if (var_r0 != 0) {
        goto block_33;
    }
block_32:
    M2C_FIELD(self, u8 *, 0x20) = (u8) var_r0;
    goto block_48;
block_33:
    sub_DllHologramMail_0000658C(M2C_FIELD(self->m_valueC, s32 *, 0x88), 0xB);
    var_r0 = 0xC;
    M2C_FIELD(self, u8 *, 0x20) = (u8) var_r0;
    goto block_48;
sw0_5:
    sub_DllHologramMail_00008F60(self);
    goto block_48;
sw0_4:
    temp_r0_4 = M2C_FIELD(arg1, u32 *, 0x560);
    M2C_FIELD(self, u32 *, 0x560) = (u32) (temp_r0_4 + 1);
    if (!(temp_r0_4 < 0x78U)) {
        M2C_FIELD(self, u32 *, 0x560) = kept1;
        goto block_38;
    }
    goto block_48;
block_38:
    sub_DllHologramMail_00000BA0(self->m_allocation, &self->m_28, 0x138);
    sub_DllHologramMail_0000658C(M2C_FIELD(self->m_valueC, s32 *, 0x88), 0xE);
    temp_r5 = M2C_FIELD(sub_DllHologramMail_00000198(), u8 **, 0x1C);
    temp_r6 = M2C_FIELD(temp_r5, s32 *, 0x18);
    sub_DllHologramMail_00000BB0(temp_r6);
    sub_DllHologramMail_00000BB8(temp_r6, M2C_FIELD(temp_r5, s32 *, 0) + 0xEB0);
    sub_DllHologramMail_00000BC0(temp_r5, M2C_FIELD(self->m_value10, s32 *, 4));
    var_r0 = 7;
    goto block_32;
sw0_8:
    if (M2C_FIELD(self, u8 *, 0x564) != 0) {
        goto block_48;
    }
    if (!(M2C_FIELD(self, s32 *, 0x568) == 1)) {
        M2C_FIELD(self, u8 *, 0x20) = kHeldD;
        goto block_43;
    }
    sub_DllHologramMail_00009344(self);
block_43:
    goto block_48;
sw0_7:
    temp_r0_5 = sub_DllHologramMail_00000BC8(M2C_FIELD(sub_DllHologramMail_00000198(), s32 *, 0x1C));
    if (!(temp_r0_5 == 0)) {
        if (temp_r0_5 == 1) {
            goto block_48;
        }
    }
    M2C_FIELD(self, u8 *, 0x20) = 0xD;
sw0_13:
    sub_DllHologramMail_0000652C(self->m_valueC, 0);
    return 1;
sw0_1:
sw0_3:
sw0_6:
sw0_9:
sw0_10:
sw0_11:
sw0_12:
block_48:
    return 0;
}
