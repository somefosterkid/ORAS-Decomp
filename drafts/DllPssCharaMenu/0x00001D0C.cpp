//! DllPssCharaMenu:0x00001D0C sub_DllPssCharaMenu_00001D0C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F3E0.h"
#include "Unk_main_vtable_005E1930.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" Unk_DllField_vtable_00107604 *sub_DllPssCharaMenu_00000180(s32);
extern "C" u32 sub_DllPssCharaMenu_00000210(...);
extern "C" s32 sub_DllPssCharaMenu_00000248(...);
extern "C" Unk_DllField_vtable_00107604 *sub_DllPssCharaMenu_00000250(...);
extern "C" u8 sub_DllPssCharaMenu_00000258(...);
extern "C" u8 *sub_DllPssCharaMenu_00000260(void);
extern "C" s32 sub_DllPssCharaMenu_00000300(Unk_DllTownmap_vtable_0000F3E0 *, int, int, int);
extern "C" s32 sub_DllPssCharaMenu_00000308(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPssCharaMenu_00000310(...);
extern "C" s32 sub_DllPssCharaMenu_000003F8(...);
extern "C" s32 sub_DllPssCharaMenu_00000400(...);
extern "C" s32 sub_DllPssCharaMenu_00000408(...);
extern "C" s32 sub_DllPssCharaMenu_00000410(...);
extern "C" s32 sub_DllPssCharaMenu_00000418(...);
extern "C" s8 sub_DllPssCharaMenu_00000420(...);
extern "C" s32 sub_DllPssCharaMenu_00000428(Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllPssCharaMenu_00000430(...);
extern "C" s32 sub_DllPssCharaMenu_00000438(...);
extern "C" u8 sub_DllPssCharaMenu_00000440(...);
extern "C" s8 sub_DllPssCharaMenu_00000448(...);
extern "C" s32 sub_DllPssCharaMenu_00000450(...);
extern "C" s32 sub_DllPssCharaMenu_00000458(...);
extern "C" s32 sub_DllPssCharaMenu_00000460(...);
extern "C" s32 sub_DllPssCharaMenu_00000468(...);
extern "C" s32 sub_DllPssCharaMenu_00000470(Unk_DllTownmap_vtable_0000F3E0 *, int, int, int);
extern "C" s32 sub_DllPssCharaMenu_00000478(...);
extern "C" s32 sub_DllPssCharaMenu_00001B24(Unk_DllTownmap_vtable_0000F3E0 *self, s32, s32);
extern "C" s32 sub_DllPssCharaMenu_00002350(Unk_DllTownmap_vtable_0000F3E0 *self, u8 *, Unk_DllField_vtable_00107604 *, s32);

























extern "C" s32 sub_DllPssCharaMenu_00001D0C(Unk_DllTownmap_vtable_0000F3E0 *self, Unk_main_vtable_005E1930 *arg1) {
    s32 sp0;
    s32 sp4;
    Unk_DllField_vtable_00107604 *temp_r6;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6_2;
    s32 var_r0;
    s32 var_r2;
    s32 var_r5_2;
    s32 var_r7_2;
    s32 var_r8_2;
    s32 var_sb;
    s32 var_sb_2;
    s32 var_sl;
    s8 temp_r0;
    s8 var_r5;
    s8 var_r7;
    s32 var_r8;
    u32 var_r0_2;
    u32 var_r3;
    temp_r6 = sub_DllPssCharaMenu_00000180(M2C_FIELD(sub_DllPssCharaMenu_00000260(), s32 *, 0x38));
    if (sub_DllPssCharaMenu_000003F8(self->m_8c) == 0 && sub_DllPssCharaMenu_00000400(self->m_8c) != 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (sub_DllPssCharaMenu_00000410(sub_DllPssCharaMenu_00000408(temp_r6)) == 0 && sub_DllPssCharaMenu_00000410(sub_DllPssCharaMenu_00000408(self->m_8c)) != 0) {
        var_sb = 1;
    } else {
        var_sb = 0;
    }
    var_r8 = sub_DllPssCharaMenu_00000418(self->m_8c) ^ 1;
    var_r5 = sub_DllPssCharaMenu_00000420(self->m_8c);
    if (!(sub_DllPssCharaMenu_00000428(temp_r6) != 0)) {
        var_r8 = 0;
    }
    if (var_sb != 0 && sub_DllPssCharaMenu_00000430(self->m_8c) != 0) {
        var_r7 = 0;
    }
    if (!(sub_DllPssCharaMenu_00000420(temp_r6) != 0)) {
        var_r5 = 0;
    }
    if (sub_DllPssCharaMenu_00000438(&self->unk_C1[1], sub_DllPssCharaMenu_00000250(self->m_8c), 0xD) != 0) {
        var_sl = 1;
    } else {
        var_sl = 0;
    }
    if (arg1 == 0 && self->m_bb == var_r5 && sub_DllPssCharaMenu_00000258(self->m_8c) == (s8) self->m_ba && sub_DllPssCharaMenu_00000440(self->m_8c) == (s8) self->m_b7 && sub_DllPssCharaMenu_00000448(self->m_8c) == self->m_b6 && self->m_b8 == var_r7) {
        temp_r0 = self->m_b9;
        if (temp_r0 == var_r8 && var_sl == 0) {
            return (s32) temp_r0;
        }
    }
    self->m_b6 = sub_DllPssCharaMenu_00000448(self->m_8c);
    self->m_ba = sub_DllPssCharaMenu_00000258(self->m_8c);
    self->m_bb = var_r5;
    self->m_b7 = sub_DllPssCharaMenu_00000440(self->m_8c);
    self->m_b8 = var_r7;
    self->m_b9 = var_r8;
    sub_DllPssCharaMenu_00000450(&self->unk_C1[1], sub_DllPssCharaMenu_00000250(self->m_8c), 0xD);
    sp4 = sub_DllPssCharaMenu_00000458(self->m_8c);
    temp_r6_2 = sub_DllPssCharaMenu_00000460(self->m_8c);
    if (var_r5 == 0 || self->m_ba == 0 || self->m_b7 != 0 || temp_r6_2 != 0) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    sp0 = var_r0;
    if (var_sb != 0 && sub_DllPssCharaMenu_00000448(self->m_8c) != 0) {
        sp0 = 0;
    }
    sub_DllPssCharaMenu_00000468(self->m_10, 0x13);
    sub_DllPssCharaMenu_00000468(self->m_10, 0x15);
    sub_DllPssCharaMenu_00000468(self->m_10, 0x29);
    sub_DllPssCharaMenu_00000468(self->m_10, 0x40);
    sub_DllPssCharaMenu_00000468(self->m_10, 0x70);
    sub_DllPssCharaMenu_00000468(self->m_10, 0x50);
    sub_DllPssCharaMenu_00000468(self->m_10, 0x4A);
    sub_DllPssCharaMenu_00000470(self, 0x13, sp0, 1);
    sub_DllPssCharaMenu_00001B24(self, 4, sp0);
    if (!(sp4 & var_r5) || self->m_ba == 0 || self->m_b7 != 0 || temp_r6_2 != 0) {
        var_sb_2 = 0;
    } else {
        var_sb_2 = 1;
    }
    sub_DllPssCharaMenu_00000470(self, 0x15, var_sb_2, 1);
    sub_DllPssCharaMenu_00001B24(self, 6, var_sb_2);
    if (var_r8 != 0 && self->m_ba != 0 && self->m_b7 == 0 && temp_r6_2 == 0 && sub_DllPssCharaMenu_00000310(self->m_8c) != 0) {
        var_r8_2 = 1;
    } else {
        var_r8_2 = 0;
    }
    sub_DllPssCharaMenu_00000470(self, 0x17, var_r8_2, 1);
    sub_DllPssCharaMenu_00001B24(self, 8, var_r8_2);
    if (!(var_r7 & var_r5) || self->m_ba == 0 || self->m_b7 != 0 || temp_r6_2 != 0) {
        var_r7_2 = 0;
    } else {
        var_r7_2 = 1;
    }
    sub_DllPssCharaMenu_00000470(self, 0x29, var_r7_2, 1);
    sub_DllPssCharaMenu_00001B24(self, 0x31, var_r7_2);
    if (self->m_ba != 0 && var_r5 != 0) {
        var_r5_2 = 1;
    } else {
        var_r5_2 = 0;
    }
    sub_DllPssCharaMenu_00000470(self, 0x40, var_r5_2, 1);
    sub_DllPssCharaMenu_00001B24(self, 0x42, var_r5_2);
    sub_DllPssCharaMenu_00000308(self->m_5c, 0U, 0x70U, sub_DllPssCharaMenu_00000210(self->m_8c));
    sub_DllPssCharaMenu_00000470(self, 0x70, (s32) sub_DllPssCharaMenu_00000210(self->m_8c), 1);
    if (self->m_ba != 0 && temp_r6_2 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    sub_DllPssCharaMenu_00000470(self, 0x50, var_r2, 0);
    if (self->m_ba != 0 && temp_r6_2 == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    sub_DllPssCharaMenu_00000308(self->m_5c, 0U, 0x60U, var_r3);
    sub_DllPssCharaMenu_00000470(self, 0x4A, temp_r6_2 ^ 1, 1);
    if (self->m_ba == 0) {
        var_r0_2 = 0x808080FF;
    } else {
        var_r0_2 = -1U;
    }
    sp0 = (var_r0_2 << 0x18) | (((u32) (var_r0_2 << 0x10) >> 0x18) << 0x10) | (((u32) (var_r0_2 << 8) >> 0x18) << 8) | (var_r0_2 >> 0x18);
    const s32 &k = 0xF;
    const s32 &k_2 = 0;
    sub_DllPssCharaMenu_00000478(self->m_5c, k_2, k, &sp0);
    temp_r0_2 = var_sl & (s32) ~(s32) arg1;
    if (!(temp_r0_2 == 0)) {
        temp_r5 = sub_DllPssCharaMenu_00000248(self->m_8c);
        sub_DllPssCharaMenu_00002350(self, (u8 *)(self->m_78), sub_DllPssCharaMenu_00000250(self->m_8c), temp_r5);
        const s32 &k_3 = 0;
        return sub_DllPssCharaMenu_00000300(self, k_3, 0x56, 9);
    }
    return temp_r0_2;
}
