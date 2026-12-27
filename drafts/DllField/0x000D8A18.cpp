//! DllField:0x000D8A18 sub_DllField_000D8A18
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_flow_000688D4_A0.h"
#include "Unk_main_vtable_005DE89C.h"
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


extern "C" u8 *sub_DllField_000003D0(...);
extern "C" s32 sub_DllField_00001260(...);
extern "C" s32 sub_DllField_00005A38(...);
extern "C" s32 sub_DllField_00005A50(...);
extern "C" s32 sub_DllField_0006897C(Unk_DllField_flow_000688D4_A0 *self, Unk_main_vtable_005DE89C *, s32);
extern "C" s32 sub_DllField_00068FC0(Unk_DllField_flow_000688D4_A0 *self, u16);
extern "C" s32 sub_DllField_00069088(Unk_DllField_flow_000688D4_A0 *self, s32);
extern "C" s32 sub_DllField_00069378(...);
extern "C" s32 sub_DllField_000D88F0(Unk_DllField_flow_000688D4_A0 *self);





extern s32 data_DllField_000FA008;
extern s32 data_DllField_000FAD94;

static __forceinline void Piece1(Unk_DllField_flow_000688D4_A0 *self_s, u8 *temp_r2) { sub_DllField_00069378 ( self_s -> m_8 , ( self_s -> m_10 * 2 ) + 3 , temp_r2 ) ; self_s -> m_pad1 [ 0 ] = 1 ; }
extern "C" s32 sub_DllField_000D8A18(Unk_DllField_flow_000688D4_A0 *self) {
    Unk_DllField_flow_000688D4_A0 *self_s = self;
    f32 temp_s0;
    s32 temp_r0;
    s32 var_r0_2;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u32 var_r1;
    u8 var_r0;
    u8 *temp_r0_8;
    u8 *temp_r2;
    u8 *temp_r8;
    var_r0 = self->m_12;
    if (var_r0 != 0) {
        temp_r0_2 = self->m_24;
        temp_r8 = (u8 *)((s32 *)(((u8 *)(&data_DllField_000FAD94)) + 0x14));
        switch (temp_r0_2) {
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
        case 6:
            goto sw0_6;
        case 7:
            goto sw0_7;
        default:
            goto block_3;
        }
block_3:
        goto block_56;
sw0_0:
        var_r0_2 = sub_DllField_000D88F0(self);
        goto block_40;
sw0_1:
        temp_r0_3 = self->m_28;
        if (!(temp_r0_3 == 0)) {
            if (temp_r0_3 != 1) {
                goto block_21;
            }
        } else {
            sub_DllField_00068FC0(self, M2C_FIELD(self->m_2c, u16 *, 2));
            self->m_28 += 1;
            goto block_21;
        }
        if (!(sub_DllField_00001260(self->m_4, M2C_FIELD(self->m_2c, u16 *, 2)) == 0)) {
            sub_DllField_00069088(self, M2C_FIELD(self->m_2c, u16 *, 2));
            self->m_28 = 0;
            if (!((u8) self->m_13 == 1)) {
                sub_DllField_00005A38(self->m_0, self->m_10);
                var_r0_2 = 2;
                goto block_40;
            }
            sub_DllField_00005A50(self->m_0, self->m_10, self->m_11);
            var_r0_2 = 3;
        } else {
block_21:
            var_r0_2 = 1;
            goto block_40;
sw0_2:
            temp_r0_4 = self->m_28;
            if (!(temp_r0_4 == 0)) {
                if (temp_r0_4 != 1) {
                    goto block_28;
                }
            } else {
                sub_DllField_00068FC0(self, M2C_FIELD(self->m_2c, u16 *, 0xE));
                self->m_28 += 1;
                goto block_28;
            }
            if (!(sub_DllField_00001260(self->m_4, M2C_FIELD(self->m_2c, u16 *, 0xE)) == 0)) {
                sub_DllField_00069088(self, M2C_FIELD(self->m_2c, u16 *, 0xE));
                self->m_28 = 0;
                sub_DllField_00069088(self, self->m_14);
                const s32 &k_3 = 0;
                Unk_DllField_flow_000688D4_A0 * self_in_5 = self;
                s32 r_ = sub_DllField_0006897C(self_in_5, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FAD94) + (self_in_5->m_10 * 4))), Unk_main_vtable_005DE89C **, 0), k_3);
                const s32 &k = 0;
                sub_DllField_0006897C(self, M2C_FIELD((temp_r8 + (self->m_11 * 4)), Unk_main_vtable_005DE89C **, 0), r_);
                self->m_12 = 0;
            }
block_28:
            self->m_24 = 2;
            goto block_56;
sw0_3:
            temp_r0_5 = self->m_28;
            s32 kept1 = 3;
            if (!(temp_r0_5 == 0)) {
                if (temp_r0_5 != 1) {
                    var_r1 = kept1;
                    self->m_24 = var_r1;
                    goto block_56;
                }
            } else {
                sub_DllField_00068FC0(self, M2C_FIELD(self->m_2c, u16 *, 4));
                Unk_DllField_flow_000688D4_A0 * h0 = self;
                h0->m_28 += 1;
                goto block_35;
            }
            if (!(sub_DllField_00001260(self->m_4, M2C_FIELD(self->m_2c, u16 *, 4)) == 0)) {
                sub_DllField_00069088(self, M2C_FIELD(self->m_2c, u16 *, 4));
                var_r1 = 4;
                goto block_47;
            }
block_35:
            var_r1 = (s16)kept1;
block_36:
            self->m_24 = var_r1;
            goto block_56;
sw0_4:
            if (!(self->m_28 != 0)) {
                sub_DllField_00068FC0(self, M2C_FIELD(self->m_2c, u16 *, 6));
                self->m_28 += 1;
            }
            var_r0_2 = 4;
        }
block_40:
        self->m_24 = (u32) var_r0_2;
        goto block_56;
sw0_6:
        temp_r0_6 = self->m_28;
        if (!(temp_r0_6 == 0)) {
            if (temp_r0_6 != 1) {
                goto block_48;
            }
        } else {
            sub_DllField_00068FC0(self_s, M2C_FIELD(self_s->m_2c, u16 *, 0xA));
            self_s->m_28 += 1;
            goto block_48;
        }
        if (sub_DllField_00001260(self_s->m_4, M2C_FIELD(self_s->m_2c, u16 *, 0xA)) != 0) {
            sub_DllField_00069088(self_s, M2C_FIELD(self_s->m_2c, u16 *, 0xA));
            var_r1 = 7;
block_47:
            self_s->m_28 = 0;
            goto block_36;
        }
block_48:
        var_r1 = 6;
        goto block_36;
sw0_7:
        temp_r0_7 = self_s->m_28;
        if (!(temp_r0_7 == 0)) {
            if (temp_r0_7 != 1) {
                goto block_55;
            }
        } else {
            sub_DllField_00068FC0(self_s, M2C_FIELD(self_s->m_2c, u16 *, 0xC));
            self_s->m_28 += 1;
            goto block_55;
        }
        if (!(sub_DllField_00001260(self_s->m_4, M2C_FIELD(self_s->m_2c, u16 *, 0xC)) == 0)) {
            s32 r_ = sub_DllField_00069088(self_s, M2C_FIELD(self_s->m_2c, u16 *, 0xC));
            self_s->m_28 = 0;
            sub_DllField_00069088(self_s, self_s->m_14);
            Unk_DllField_flow_000688D4_A0 * self_in = self_s;
            const s32 &k_2 = 0;
            sub_DllField_0006897C(self_in, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FAD94) + (self_in->m_10 * 4))), Unk_main_vtable_005DE89C **, 0), r_);
            Unk_DllField_flow_000688D4_A0 * self_in_2 = self_s;
            const s32 &k_4 = 0;
            sub_DllField_0006897C(self_in_2, M2C_FIELD((temp_r8 + (self_in_2->m_11 * 4)), Unk_main_vtable_005DE89C **, 0), k_4);
            self_s->m_12 = 0;
        }
block_55:
        self_s->m_24 = 7;
block_56:
        temp_r0_8 = sub_DllField_000003D0(self_s->m_4, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FA008) + (self_s->m_10 * 4))), s32 *, 0));
        temp_r2 = temp_r0_8;
        f32 v_40 = M2C_FIELD(temp_r0_8, f32 *, 0x40);
        temp_s0 = v_40;
        var_r0 = self_s->m_pad1[0];
        if (var_r0 == 1) {
            goto block_60;
        }
        if (temp_s0 > 0.0f) {
        } else {
            Piece1(self_s, temp_r2);
            var_r0 = 1;
            self_s->m_pad1[0] = 1;
        }
    }
block_59:
    return (s32) var_r0;
block_60:
    if (temp_s0 < 0.0f) {
        return (s32) var_r0;
    }
    temp_r0 = sub_DllField_00069378(self_s->m_8, (self_s->m_10 * 2) + 2, temp_r2);
    self_s->m_pad1[0] = 0;
    return temp_r0;
}
