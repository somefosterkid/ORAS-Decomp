//! DllField:0x00016BA0 sub_DllField_00016BA0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DF560.h"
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


#include "Vec2f.h"
#include "main/Unk_sub_003875FC_Self.h"
extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000438(u32);
extern "C" s32 sub_DllField_000009D0(...);
extern "C" s32 sub_DllField_000009D8(...);
extern "C" s32 sub_DllField_000009E0(...);
extern "C" s32 sub_DllField_000009E8(Unk_DllField_vtable_00107218 *);
extern "C" s32 sub_DllField_000009F0(...);
extern "C" s32 sub_DllField_000009F8(...);
extern "C" s32 sub_DllField_00000A00(u32 *);
extern "C" s32 sub_DllField_00000A08(u32 *);
extern "C" u8 sub_DllField_00000A10(...);
extern "C" s32 sub_DllField_00000A18(...);
extern "C" s32 sub_DllField_00000A20(...);
extern "C" s32 sub_DllField_00000A28(...);
extern "C" s32 sub_DllField_00000A30(u32 *);
extern "C" u16 * sub_DllField_00000A38(void *table, s32 id);
extern "C" s32 sub_DllField_00000A40(...);
extern "C" s32 sub_DllField_00000A48(...);
extern "C" s32 sub_DllField_00000A50(...);
extern "C" s32 sub_DllField_00000A58(u32 *, M2C_UNK32 *, f32 *);
extern "C" s32 sub_DllField_00000A60(...);
extern "C" s32 sub_DllField_00000A68(...);
extern "C" s32 sub_DllField_00000A70(...);
extern "C" s32 sub_DllField_00000A78(...);
extern "C" s32 sub_DllField_00000A80(...);
extern "C" s32 sub_DllField_00000A88(...);
extern "C" s32 sub_DllField_00000A90(u32 *);
extern "C" s32 sub_DllField_00000A98(...);
extern "C" s32 sub_DllField_00000AA0(...);
extern "C" s32 sub_DllField_00000AB0(...);
extern "C" s32 sub_DllField_00000AB8(u32 *);
extern "C" s32 sub_DllField_00017250(Unk_DllField_vtable_00107218 *self, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllField_00090A70(Unk_DllField_vtable_00107218 *self);
extern "C" s32 sub_DllField_00090BA8(Unk_DllField_vtable_00107218 *self, s32);
extern "C" s32 sub_DllField_00090E80(Unk_DllField_vtable_00107218 *self, s32, s32);
extern "C" s32 sub_DllField_000911B4(Unk_DllField_vtable_00107218 *self);
extern "C" s32 sub_DllField_000913DC(Unk_DllField_vtable_00107218 *self);
extern "C" s32 sub_DllField_000915B4(...);






























extern s32 data_DllField_000F3040;

static inline void TwinHeld(Unk_main_vtable_005DF560 * arg1, s32 var_r7, u32 * temp_r0_6, int kHeld)
{
    if (arg1->unk_28[0] == kHeld) {
        sub_DllField_00000A30(temp_r0_6);
    } else {
        sub_DllField_00000A18(temp_r0_6, var_r7);
    }
}

static __forceinline s32 Step1(Unk_DllField_vtable_00107218 * &self, Unk_main_vtable_005DF560 * &arg1, s32 &var_r7) {
    s32 temp_r0_2;
    temp_r0_2 = sub_DllField_000009E0(self->m_20, M2C_FIELD(arg1, u16 *, 0x1C));
    var_r7 = temp_r0_2;
    return temp_r0_2;
}
extern "C" void sub_DllField_00016BA0(Unk_DllField_vtable_00107218 *self, Unk_main_vtable_005DF560 *arg1, Unk_DllField_vtable_00107604 *arg2, s32 arg3) {
    f32 sp14;
    Unk_DllField_vtable_00107604 *var_r1;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_sb;
    s8 temp_r0_4;
    s8 temp_r0_9;
    u16 temp_r0_8;
    u16 temp_r2_2;
    u16 var_r6;
    u32 *temp_r0_10;
    u32 *temp_r0_5;
    u32 temp_r0_3;
    u32 temp_r0_7;
    u32 temp_r1;
    u32 temp_r2;
    u32 var_r0;
    self->unk_B8[6] = 0;
    temp_r0 = sub_DllField_000009D0(sub_DllField_00000438(M2C_FIELD(arg1, u32 *, 0x44)));
    if (arg1->unk_28[0] == 1) {
        var_r7 = 1;
        goto block_4;
    }
    if (!(temp_r0 != 1)) {
        if (sub_DllField_000009D8(self->m_20, M2C_FIELD(arg1, u16 *, 0x1C)) == 0) {
            goto block_11;
        }
    }
    temp_r0_2 = Step1(self, arg1, var_r7);
    if (!((u32) (temp_r0_2 - 1) > 1U)) {
block_4:
        sub_DllField_000009E8(self);
        self->m_a0 = 0xFF;
        self->m_c8 = M2C_FIELD(arg1, u8 **, 0x4C);
        sub_DllField_000009F0(self, arg1->m_24);
        u32 *count = &self->m_78;
        temp_r0_3 = (*count);
        temp_r1 = arg1->m_20;
        if (temp_r0_3 == temp_r1) {
            if (temp_r0_3 == 0) {
                goto block_12;
            }
            if (!(temp_r1 == 0)) {
                self->unk_F0[0] = 1;
            } else {
                goto block_12;
            }
block_9:
            (*(&self->m_78)) = arg1->m_20;
            sub_DllField_000009F8(self->m_20, M2C_FIELD(arg1, u16 *, 0x1C), temp_r1);
            temp_r0_4 = (s8) arg1->unk_28[5];
            self->m_bf = (u8) temp_r0_4;
            if (temp_r0_4 == 0) {
                goto block_13;
            }
            sub_DllField_00000A00((self->m_20));
            goto block_14;
block_11:
            var_r7 = 1;
            goto block_4;
        }
block_12:
        self->unk_F0[0] = 0;
        goto block_9;
block_13:
        sub_DllField_00000A08((self->m_20));
block_14:
        self->unk_B8[6] = sub_DllField_00000A10(self->m_20);
        temp_r2 = M2C_FIELD(arg1, u32 *, 0x44);
        self->m_74 = temp_r2;
        sub_DllField_000915B4(self->unk_B8, &arg1->unk_28[0x14], temp_r2);
        var_sb = 0;
        M2C_FIELD(self, s32 *, 0xC0) = (s32) M2C_FIELD(arg1, u16 *, 0x48);
        if (!(arg1->unk_28[0x14] != 0)) {
            if (arg1->unk_28[0x15] != 0) {
                goto block_17;
            }
        } else {
block_17:
            goto block_24;
        }
        if (!(arg1->unk_28[0x16] != 0)) {
            if (arg1->unk_28[0x17] != 0) {
                goto block_21;
            }
        } else {
block_21:
            goto block_24;
        }
        if (!(arg1->unk_28[0x18] != 0)) {
            self->unk_B8[5] = 0;
        } else {
block_24:
            var_sb = 1;
            self->unk_B8[5] = 1;
        }
        TwinHeld(arg1, var_r7, ((u32 *) (self->m_20)), 1);
        sub_DllField_00000A20(self->m_20, 0x3F800000U);
        sub_DllField_00000A20((u32 *) self, M2C_FIELD(arg1, u32 *, 0x44), var_r7);
        u8 * h3 = self->unk_6A;
        M2C_FIELD(self->m_1c, u8 **, 0xE4) = &h3[2];
        if (!(M2C_FIELD(arg1, s32 *, 0x38) != 1)) {
            var_r1 = (Unk_DllField_vtable_00107604 *)3;
        } else {
            var_r1 = arg2;
        }
        sub_DllField_00000A28(self->m_1c, var_r1, 0);
        if (!(arg1->unk_28[0] != 1)) {
            sub_DllField_00000A20(self->m_20, 0x40000000U);
        }
        sub_DllField_00000A18(self->m_20, var_r7);
        temp_r0_7 = (*(&self->m_78));
        if (temp_r0_7 != 0) {
            {
                s32 arg4_2 = 0x84;
                { u16 rc = M2C_FIELD((temp_r0_7 + 0x800), u16 *, arg4_2); var_r6 = rc; }
            }
            u8 * h4 = M2C_FIELD(self, u8 **, 0xE4);
            if (!((u32) (var_r6 - 0x7A) > 0xFU)) {
                { u16 rc = *sub_DllField_00000A38(h4, (s32) (u16) (var_r6 + 0x3F00 + 0xA6)); temp_r0_8 = rc; }
                if (temp_r0_8 == 0) {
                    goto block_38;
                }
                var_r6 = temp_r0_8;
            }
block_38:
            var_r0 = 0;
            do {
                temp_r2_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F3040) + (var_r0 * 4))), u16 *, 0);
                if (!(temp_r2_2 != var_r6)) {
                    sub_DllField_00000A40(self->m_20, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F3040) + (var_r0 * 4))), u8 *, 2), temp_r2_2);
                    goto block_43;
                }
                var_r0 += 1;
            } while (var_r0 < 0x13U);
        }
        sub_DllField_00000A40(self->m_20, 0U);
block_43:
        sub_DllField_000913DC(self);
        var_r6_2 = sub_DllField_00000A48(self->m_1c);
        temp_fp = sub_DllField_00000A50(self->m_1c);
        if (!(arg1->unk_28[0] != 1)) {
            var_r6_2 *= 2;
        }
        sub_DllField_00017250(self, arg1);
        if (self->unk_B8[6] != 0) {
            if (self->unk_B8[5] != 0) {
                {
                    Vec2f sp0;
                    M2C_UNK32 sp10;
                    M2C_UNK32 spC;
                    f32 sp8;
                    M2C_FIELD(&sp0, f32 *, 0x0) = 0.0f;
                    sp0.y = 0.0f;
                    ((Unk_sub_003875FC_State *) (&sp10))->Set(0.0f, 0.0f, 0.0f);
                    if (self->unk_B8[4] == 0) {
                        sub_DllField_00000A58(self->m_20, &spC, &sp8);
                        if (!(self->unk_B8[0] != 0)) {
                            if (self->unk_B8[1] != 0) {
                                goto block_51;
                            }
                            temp_r0_9 = (s8) self->unk_B8[2];
                        } else {
block_51:
                            sp0.y = sp8;
                            temp_r0_9 = (s8) self->unk_B8[2];
                        }
                        s8 h0 = temp_r0_9 != 0;
                        if (!(h0)) {
                            if (self->unk_B8[3] != 0) {
                                goto block_55;
                            }
                        } else {
block_55:
                            M2C_FIELD(&sp0, M2C_UNK32 *, 0x0) = spC;
                            if (!(temp_r0_9 == 0)) {
                                sp10 = spC;
                            }
                        }
                        if (!(self->unk_B8[0] == 0)) {
                            sp14 = -sp8;
                        }
                    }
                    sub_DllField_00000A60(self->m_20, &sp0);
                    sub_DllField_00000A68(self->m_20, &sp10);
                }
            }
            sub_DllField_00000A70(self->m_20, var_r6_2, temp_fp, var_r7);
        }
        sub_DllField_000911B4(self);
        sub_DllField_00000A78(self->m_1c);
        sub_DllField_00000A80(self->m_1c);
        self->m_b4 = (u16) (s8) arg1->unk_28[2];
        self->m_b6 = M2C_FIELD(arg1, u16 *, 0x4A);
        s16 h2 = self->m_b4;
        if (h2 != 0) {
            sub_DllField_00090E80(self, M2C_FIELD(arg1, s32 *, 0x30), M2C_FIELD(arg1, s32 *, 0x34));
block_63:
            if (!(sub_DllField_00000A88(self->m_20) != 0)) {
                if (self->m_bf != 0) {
                    goto block_67;
                }
                if (var_sb != 0) {
                    goto block_67;
                }
            } else {
block_67:
                goto block_82;
            }
        } else {
            if (!(self->unk_F0[0] == 0)) {
                var_r1_2 = 0;
                if ((*count) == 0) {
                    goto block_63;
                }
                if (self->m_bf == 0) {
                    goto block_75;
                }
                goto block_63;
            }
            self->m_ec = 0;
            var_r1_2 = 1;
            if ((*count) == 0) {
                goto block_63;
            }
            if (self->m_bf != 0) {
                goto block_63;
            }
block_75:
            sub_DllField_00090BA8(self, var_r1_2);
            sub_DllField_00090A70(self);
            goto block_63;
        }
        if (self->unk_B8[4] != 0) {
            if (!(self->unk_B8[0] == 0)) {
                self->unk_B8[0] = 0;
                self->unk_B8[1] = 1;
            } else {
                self->unk_B8[0] = 1;
                self->unk_B8[1] = 0;
            }
            sub_DllField_000911B4(self);
            sub_DllField_00000A80(self->m_1c);
            self->m_b4 = (u16) (s8) arg1->unk_28[2];
            self->m_b6 = M2C_FIELD(arg1, u16 *, 0x4A);
            if (self->m_b4 == 0) {
                if (self->unk_F0[0] == 0) {
                    self->m_ec = 0;
                    var_r1_3 = 1;
                    if ((*count) == 0) {
                        goto block_82;
                    }
                    u8 h1 = self->m_bf;
                    if (h1 != 0) {
                        goto block_82;
                    }
                } else {
                    var_r1_3 = 0;
                    if ((*count) == 0) {
                        goto block_82;
                    }
                    if (self->m_bf != 0) {
                        goto block_82;
                    }
                }
                sub_DllField_00090BA8(self, var_r1_3);
                sub_DllField_00090A70(self);
            } else {
                sub_DllField_00090E80(self, M2C_FIELD(arg1, s32 *, 0x30), M2C_FIELD(arg1, s32 *, 0x34));
            }
        }
block_82:
        self->m_18 = 2;
        if (arg1->unk_28[3] == 1) {
            sub_DllField_00000AB0(self->m_20);
        } else {
            temp_r0_10 = self->m_20;
            s32 val = 1;
            if (arg1->unk_28[4] == val) {
                goto block_94;
            }
            sub_DllField_00000A90(temp_r0_10);
        }
block_85:
        sub_DllField_00000A98(self->m_1c);
        sub_DllField_00000AA0(self->m_20, 1);
        return;
block_94:
        sub_DllField_00000AB8(temp_r0_10);
        goto block_85;
    }
    sub_DllField_00000330(0U, 0U, 0U);
    return;
}
