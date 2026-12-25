//! DllGift:0x00001784 sub_DllGift_00001784
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"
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


extern "C" s32 sub_DllGift_00000190(int);
extern "C" u8 *sub_DllGift_000001C0(...);
extern "C" s32 sub_DllGift_000001E8(s32, int);
extern "C" s32 sub_DllGift_000002A8(void);
extern "C" s32 sub_DllGift_000002B0(void);
extern "C" s32 sub_DllGift_000002B8(...);
extern "C" s32 sub_DllGift_000002C0(...);
extern "C" s32 sub_DllGift_00004D9C(u8 *);
extern "C" s32 sub_DllGift_00004DB0(...);









extern s32 data_DllGift_0000AAD8;
extern s32 data_DllGift_0000A7B4;

extern "C" s32 sub_DllGift_00001784(Unk_DllGiftVtable_0000AAD8 *self) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 var_r0;
    s8 temp_r1_2;
    u32 temp_r0_3;
    u32 temp_r2;
    u32 temp_r2_c;
    u32 var_r0_2;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r2_2;
    u8 *temp_r3;

    temp_r1 = self->m_59f;
    if (temp_r1 != 0) {
        M2C_FIELD((self + 0x500), s8 *, 0x9F) = (s8) (temp_r1 - 1);
        var_r0 = 2;
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return var_r0;
    }
    sub_DllGift_00000190(0);
    temp_r0 = (u8 *) (self->m_48);
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, u8 *, 0x441) == 0) {
            temp_r1_2 = M2C_FIELD(temp_r0, s8 *, 0x11);
            if (!((temp_r1_2 == 0) || (temp_r2 = (u32) M2C_FIELD(temp_r0, u32 *, 0x14) >> 0x1F, (temp_r2 != 0)))) {
              sub_DllGift_00004DB0(temp_r0, 5U, temp_r2_c);
              temp_r0_4 = M2C_FIELD(self->m_44, s32 *, 0x88);
              if (temp_r0_4 != 0) {
                  sub_DllGift_000001E8(temp_r0_4, 0);
              }
              M2C_FIELD(self->m_44, u8 **, 0x1D8) = &self->unk_19B[5];
              M2C_FIELD(self->m_48, s8 *, 0x440) = 1;
              self->m_19a = 0;
              self->m_59f = 0x1E;
              return 3;
            }
            else {
                if ((self->m_c8 == 2) || (temp_r1_2 != 0)) {
                    goto block_9;
temp_r2_c = temp_r2;
                }
                sub_DllGift_000002A8();
                if ((sub_DllGift_000002B0() == 0) && (self->m_cc == 0)) {
block_9:
                    M2C_FIELD(self->m_48, u8 *, 0x441) = 1U;
                    temp_r0_2 = M2C_FIELD(self->m_44, s32 *, 0x88);
                    if (temp_r0_2 != 0) {
                        sub_DllGift_000001E8(temp_r0_2, 0);
                    }
                    var_r0_2 = M2C_FIELD(self->m_48, u32 *, 0x43C);
                    if (var_r0_2 == 0) {
                        sub_DllGift_000002A8();
                        if ((sub_DllGift_000002B0() == 0) && (self->m_cc == 0)) {
                            var_r0_2 = 0x21;
                        } else {
                            var_r0_2 = 0x1C;
                        }
                    }
                    self->m_d4 = var_r0_2;
                    sub_DllGift_00004DB0(self->m_48, 5U);
                    temp_r0_3 = self->m_d4;
                    if (temp_r0_3 == -1U) {
                        var_r0 = 0;
                        self->m_59f = 0x1E;
                        return var_r0;
                    }
                    if (self->m_cc == 3) {
                        if ((self->m_c8 != 2) && (temp_r0_3 == 0x1C)) {
                            self->m_d4 = 0x20;
                        }
                    }
                    self->m_d8 = 0;
                    self->m_59f = 0x1E;
                    return 0x16;
                }
                /* Duplicate return node #40. Try simplifying control flow for better match */
                return 2;
            }
        }
        /* Duplicate return node #40. Try simplifying control flow for better match */
        return 2;
    }
    sub_DllGift_000002B8(&self->unk_19B[5], 0x310, 0);
    temp_r0_5 = sub_DllGift_000001C0(&data_DllGift_0000AAD8, self->m_30);
    if (temp_r0_5 != 0) {
        temp_r2_2 = (u8 *) (&data_DllGift_0000AAD8 + 0x38);
        M2C_FIELD(temp_r0_5, s32 **, 0) = &data_DllGift_0000AAD8;
        M2C_FIELD(temp_r0_5, u8 **, 4) = temp_r2_2;
        M2C_FIELD(temp_r0_5, u8 **, 8) = (u8 *) (temp_r2_2 + 0x14);
        M2C_FIELD(temp_r0_5, u8 **, 0xC) = &self->unk_18[0x14];
        temp_r3 = temp_r0_5 + 0x400;
        M2C_FIELD(temp_r0_5, s8 *, 0x10) = 0;
        M2C_FIELD(temp_r0_5, s8 *, 0x11) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x14) = 0xE7E3FFFF;
        M2C_FIELD(temp_r3, u8 **, 0x38) = &self->unk_19B[5];
        M2C_FIELD((temp_r3 + 0x38), s32 *, 4) = 0;
        M2C_FIELD(temp_r0_5, s8 *, 0x440) = 0;
        M2C_FIELD(temp_r0_5, s8 *, 0x441) = 0;
        sub_DllGift_00004D9C(temp_r0_5 + 0x18);
        sub_DllGift_00004D9C(temp_r0_5 + 0x22);
        sub_DllGift_00004D9C(temp_r0_5 + 0x2C);
        sub_DllGift_000002B8(temp_r0_5 + 0x38, 0x400, 0);
    }
    self->m_48 = temp_r0_5;
    self->m_e8 = 0;
    sub_DllGift_00004DB0(temp_r0_5, (u8) (self->m_cc + 1));
    temp_r0_6 = (u8 *) (self->m_48);
    if (M2C_FIELD(temp_r0_6, u8 *, 0x10) == 4) {
        sub_DllGift_000002C0(temp_r0_6 + 0x22, 9, &data_DllGift_0000A7B4, M2C_FIELD(self, s32 *, 0x194));
    }
    return 2;
}
