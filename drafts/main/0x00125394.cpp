//! 0x00125394 sub_main_00125394
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAD6C.h"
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


extern "C" u64 sub_main_00125618(Unk_main_vtable_005DAD6C *self, Unk_main_vtable_005DAC48 *);
extern "C" u8 * sub_main_00133948(u8 *, u32);
extern "C" s32 sub_main_00143F18(...);
extern "C" s32 sub_main_00144B78(...);
extern "C" s32 sub_main_001739EC(Unk_main_vtable_005DAD6C *, Unk_main_vtable_005DAC48 *, int);
extern "C" s32 sub_main_00178848(s32 *);
extern "C" s32 sub_main_0017E9BC(u8 *);
extern "C" s32 sub_main_0017EA10(u8 *);






extern "C" s32 sub_main_00125394(Unk_main_vtable_005DAD6C *self, s32 arg1, Unk_main_vtable_005DAC48 *arg2, s32 arg3) {
    s32 uninit_r4;
    s32 uninit_r5;
    s32 uninit_r7;
    s32 spC;
    Unk_main_vtable_005DAC48 *sp4;
    s32 sp8;
    Unk_main_vtable_005DAC48 *sp18;
    s32 sp20;
    s32 sp28;
    s32 sp30;
    u8 *sp34;
    u8 *sp38;
    s32 sp3C;
    Unk_main_vtable_005DAC48 *temp_r5;
    Unk_main_vtable_005DAC48 *temp_r5_2;
    Unk_main_vtable_005DAC48 *var_r4_2;
    s32 var_r8;
    u8 *temp_fp;
    u8 *temp_r0;
    u8 *temp_sl;
    u8 var_r0_3;
    u8 *temp_r1;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r4;

    var_r8 = 0;
    sub_main_00178848(&sp8);
    temp_r0 = self->unk_58;
    sp34 = temp_r0;
    sp30 = (uninit_r4 & ~0xFF) | 1;
    sub_main_0017E9BC(temp_r0);
    temp_fp = &self->unk_58[0x30];
    sp28 = (uninit_r5 & ~0xFF) | 1;
    sub_main_0017E9BC(temp_fp);
    temp_sl = &self->unk_58[0x60];
    sp20 = (uninit_r7 & ~0xFF) | 1;
    sub_main_0017E9BC(temp_sl);
    var_r4 = M2C_FIELD(M2C_FIELD(self, u8 **, 0x120), u8 **, 8);
loop_10:
    if ((var_r4 != M2C_FIELD(self, u8 **, 0x120)) && (((temp_r5 = M2C_FIELD(var_r4, Unk_main_vtable_005DAC48 **, 0x18), (M2C_FIELD(self, u8 *, 0x140) != 0)) && (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_main_vtable_005DAC48 *), 0x20)(temp_r5) != 0)) || (M2C_FIELD(temp_r5, u8 *, 0x22) == 5) || ((s64) (u32) ((spC - M2C_FIELD((var_r4 + 0x10), s32 *, 4)) + ((s64) (u32) (sp8 - M2C_FIELD(var_r4, s32 *, 0x10)) < 0)) >= 0))) {
        var_r0 = M2C_FIELD(var_r4, u8 **, 0xC);
        temp_r1 = var_r4;
        if (var_r0 != 0) {
            do {
                var_r4 = var_r0;
                var_r0 = M2C_FIELD(var_r0, u8 **, 8);
            } while (var_r0 != 0);
        } else {
            var_r0_2 = M2C_FIELD(var_r4, u8 **, 4);
            if (var_r4 == M2C_FIELD(var_r0_2, u8 **, 0xC)) {
                do {
                    var_r4 = var_r0_2;
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 4);
                } while (var_r4 == M2C_FIELD(var_r0_2, u8 **, 0xC));
            }
            if (M2C_FIELD(var_r4, u8 **, 0xC) != var_r0_2) {
                var_r4 = var_r0_2;
            }
        }
        sp38 = temp_r1;
        sub_main_00144B78(&sp3C, &self->unk_58[0xB8], &sp38);
        if (M2C_FIELD(temp_r5, u8 *, 0x22) != 1) {
            sub_main_00125618(self, temp_r5);
        } else {
            sub_main_00133948((u8 *) temp_r5, 3U);
            sub_main_001739EC(self, temp_r5, 0);
            var_r8 = 1;
        }
        goto loop_10;
    }
    var_r4_2 = M2C_FIELD(self, Unk_main_vtable_005DAC48 **, 0x100);
    if (var_r4_2 != M2C_FIELD(self, Unk_main_vtable_005DAC48 **, 0x108)) {
        do {
            var_r0_3 = M2C_FIELD(var_r4_2, u8 *, 0x22);
            temp_r5_2 = var_r4_2;
            if (var_r0_3 == 2) {
                M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_main_vtable_005DAC48 *), 0x10)(var_r4_2);
                var_r0_3 = M2C_FIELD(temp_r5_2, u8 *, 0x22);
            }
            switch (var_r0_3) {                     /* irregular */
            case 2:
                var_r4_2 = (Unk_main_vtable_005DAC48 *) (var_r4_2->m_c);
                break;
            case 3:
                sp4 = var_r4_2;
                sub_main_00143F18(&sp18, &self->unk_58[0xA4], &sp4);
                var_r4_2 = sp18;
                sub_main_001739EC(self, temp_r5_2, 0);
                var_r8 = 1;
                break;
            case 5:
                sp4 = var_r4_2;
                sub_main_00143F18(&sp18, &self->unk_58[0xA4], &sp4);
                var_r4_2 = sp18;
                sub_main_00125618(self, temp_r5_2);
                break;
            }
        } while (var_r4_2 != M2C_FIELD(self, Unk_main_vtable_005DAC48 **, 0x108));
    }
    if ((s8) sp20 != 0) {
        sub_main_0017EA10(temp_sl);
    }
    if ((s8) sp28 != 0) {
        sub_main_0017EA10(temp_fp);
    }
    if ((s8) sp30 != 0) {
        sub_main_0017EA10(sp34);
    }
    return var_r8;
}
