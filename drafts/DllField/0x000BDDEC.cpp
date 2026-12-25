//! DllField:0x000BDDEC sub_DllField_000BDDEC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010AE44.h"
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


extern "C" s32 sub_DllField_000054B8(...);
extern "C" s32 sub_DllField_000054E8(Unk_DllField_AA50Sub *, int);
extern "C" s32 sub_DllField_00005530(void);
extern "C" s32 **sub_DllField_00005538(s32 *, s32 *);
extern "C" u8 **sub_DllField_00005540(void);
extern "C" s32 sub_DllField_00005548(...);
extern "C" s32 sub_DllField_00005550(s32 *);
extern "C" s32 sub_DllField_00005558(s32);
extern "C" s32 sub_DllField_00005560(...);
extern "C" s32 sub_DllField_00005568(...);
extern "C" s32 sub_DllField_00005570(...);
extern "C" s32 sub_DllField_00005578(...);
extern "C" s32 sub_DllField_00005580(...);
extern "C" u8 sub_DllField_0006FCA4(Unk_DllField_vtable_0010AE44 *self, u8);













extern s32 data_0060EF50;
extern s32 data_006699FC;
extern s32 data_00669A10;
extern s32 data_DllField_000FCB60;
extern s32 data_DllField_000FCDC4;
extern s32 data_DllField_00106A14;

extern "C" u8 sub_DllField_000BDDEC(Unk_DllField_vtable_0010AE44 *self, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 sp4;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    Unk_DllField_AA50Sub *temp_r0_9;
    u8 temp_r0;
    u8 **temp_r0_5;
    Unk_DllField_vtable_0010AE44 *temp_r0_2;
    s32 *temp_r0_7;
    s32 *temp_r0_8;

    temp_r0 = sub_DllField_0006FCA4(self, 1U);
    if (temp_r0 == 0) {
        var_r5 = 0;
        do {
            if (sub_DllField_000054B8(self->m_84, var_r5, &sp0, 0x40) != 0) {
                temp_r0_2 = self + (var_r5 * 4);
                M2C_FIELD(temp_r0_2, s32 *, 0x94) = sp0;
                M2C_FIELD(temp_r0_2, s32 *, 0x9C) = sp4;
            }
            var_r5 += 1;
        } while (var_r5 < 2);
        if ((M2C_FIELD(self, s32 *, 0x9C) != 0) && (M2C_FIELD(self, s32 *, 0xA0) != 0)) {
            var_r6 = 0;
            temp_r0_3 = sub_DllField_00005530();
            if (temp_r0_3 != 0) {
                var_r0 = M2C_FIELD(&data_00669A10, s32 * *, 8) + (temp_r0_3 * 4);
            } else {
                var_r0 = &data_00669A10 + 0xC;
            }
            var_r5_2 = *var_r0;
            if (var_r5_2 == 0) {
                temp_r0_4 = sub_DllField_00005530();
                if (temp_r0_4 != 0) {
                    var_r0_2 = M2C_FIELD(&data_006699FC, s32 * *, 8) + (temp_r0_4 * 4);
                } else {
                    var_r0_2 = &data_006699FC + 0xC;
                }
                sp10 = *var_r0_2;
                *sub_DllField_00005538(&sp0, &sp10) = &data_DllField_00106A14;
                if (sp4 != 0) {
                    temp_r0_5 = sub_DllField_00005540();
                    if (M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x40)(temp_r0_5, data_0060EF50) != 0) {
                        var_r5_2 = sp4;
                    } else {
                        sub_DllField_00005548(&data_DllField_000FCDC4, 0xE3, 0xE001000C, 0);
                        goto block_24;
                    }
                } else {
                    sub_DllField_00005548(&data_DllField_000FCDC4, 0xDC, 0xA0010004, 0);
block_24:
                    var_r5_2 = 0;
                }
                temp_r0_6 = sub_DllField_00005530();
                if (temp_r0_6 == 0) {
                    M2C_FIELD(&data_00669A10, s32 *, 0xC) = var_r5_2;
                } else {
                    *(s32 *)(M2C_FIELD(&data_00669A10, s32 *, 8) + (temp_r0_6 * 4)) = var_r5_2;
                }
                sub_DllField_00005550(&sp0);
            }
            if (var_r5_2 != 0) {
                var_r6 = sub_DllField_00005558(var_r5_2);
            }
            if (self->m_ac != 0) {
                temp_r0_7 = &data_DllField_000FCB60 + 0x1BC;
                M2C_FIELD(&sp4, s32 *, 0) = M2C_FIELD(&data_DllField_000FCB60, s32 *, 0x1BC);
                M2C_FIELD(&sp4, f32 *, 4) = (f32) M2C_FIELD(temp_r0_7, f32 *, 4);
                M2C_FIELD(&sp4, f32 *, 8) = (f32) M2C_FIELD(temp_r0_7, f32 *, 8);
                M2C_FIELD(&sp4, f32 *, 0xC) = (f32) M2C_FIELD(temp_r0_7, f32 *, 0xC);
                M2C_FIELD(&sp4, f32 *, 0x10) = (f32) M2C_FIELD(temp_r0_7, f32 *, 0x10);
                M2C_FIELD(&sp4, f32 *, 0x14) = (f32) M2C_FIELD(temp_r0_7, f32 *, 0x14);
                M2C_FIELD(&sp4, f32 *, 0x18) = (f32) M2C_FIELD(temp_r0_7, f32 *, 0x18);
                sp0 = M2C_FIELD(self, s32 *, 0xA0);
                sp14 = M2C_FIELD(self, s32 *, 0x94);
                M2C_FIELD(&sp18, s32 *, 0) = (s32) M2C_FIELD(self, s32 *, 0x90);
                M2C_FIELD(&sp18, s32 *, 4) = var_r6;
                sub_DllField_00005560(self->m_68, self->m_88, M2C_FIELD(self, s32 *, 0x8C), &sp0);
            } else {
                temp_r0_8 = &data_DllField_000FCB60 + 0x1DC;
                M2C_FIELD(&sp4, s32 *, 0) = M2C_FIELD(&data_DllField_000FCB60, s32 *, 0x1DC);
                M2C_FIELD(&sp4, f32 *, 4) = (f32) M2C_FIELD(temp_r0_8, f32 *, 4);
                M2C_FIELD(&sp4, f32 *, 8) = (f32) M2C_FIELD(temp_r0_8, f32 *, 8);
                M2C_FIELD(&sp4, f32 *, 0xC) = (f32) M2C_FIELD(temp_r0_8, f32 *, 0xC);
                M2C_FIELD(&sp4, f32 *, 0x10) = (f32) M2C_FIELD(temp_r0_8, f32 *, 0x10);
                M2C_FIELD(&sp4, f32 *, 0x14) = (f32) M2C_FIELD(temp_r0_8, f32 *, 0x14);
                M2C_FIELD(&sp4, f32 *, 0x18) = (f32) M2C_FIELD(temp_r0_8, f32 *, 0x18);
                sp0 = M2C_FIELD(self, s32 *, 0x9C);
                sp14 = M2C_FIELD(self, s32 *, 0x94);
                M2C_FIELD(&sp18, s32 *, 0) = (s32) M2C_FIELD(self, s32 *, 0x90);
                M2C_FIELD(&sp18, s32 *, 4) = var_r6;
                sub_DllField_00005560(self->m_68, self->m_88, M2C_FIELD(self, s32 *, 0x8C), &sp0);
            }
            sub_DllField_00005568(self->m_78);
            temp_r0_9 = self->m_7c;
            if (temp_r0_9 != 0) {
                sub_DllField_000054E8(temp_r0_9, 0xB8);
                sub_DllField_00005570(self->m_7c, 1);
            }
            sub_DllField_00005578(self->m_68);
            sub_DllField_00005580(self->m_68);
            return 7U;
        }
        return 6U;
    }
    return temp_r0;
}
