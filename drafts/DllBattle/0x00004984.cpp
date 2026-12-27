//! DllBattle:0x00004984 sub_DllBattle_00004984
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_flow_00004914_A0.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_f_DllBattle_0007C68C_Arg0.h"
#include "DllBattle/Unk_DllBattle_flow_00015180_A0.h"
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


extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003B0(u8);
extern "C" s32 sub_DllBattle_000151F0(Unk_DllBattle_flow_00015180_A0 *self, u16);
extern "C" s32 sub_DllBattle_0007ABBC(...);
extern "C" s32 sub_DllBattle_0007ACEC(...);
extern "C" s32 sub_DllBattle_0007AD00(...);
extern "C" u8 sub_DllBattle_0007C68C(Unk_f_DllBattle_0007C68C_Arg0 *);
extern "C" s32 sub_DllBattle_0007C6A0(Unk_DllBattle_vtable_000E57E0 *self, u8);
extern "C" u32 sub_DllBattle_00086A00(Unk_DllBattle_flow_00004914_A0 *self, u8 *);
extern "C" s32 sub_DllBattle_000ADC30(...);





extern s32 data_DllBattle_000DBC68;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
static __forceinline void Part1(Unk_DllBattle_flow_00004914_A0 *obj1, s32 *obj2) { obj1 -> m_1e0 = M2C_FIELD ( obj2 , u32 * , 4 ) ; obj1 -> m_1e4 = M2C_FIELD ( obj2 , u32 * , 8 ) ; }
extern "C" s32 sub_DllBattle_00004984(Unk_DllBattle_flow_00004914_A0 *self, s32 arg1, s32 arg2, u32 arg3) {
    Unk_DllBattle_flow_00004914_A0 *self_c = self;
    u8 sp0;
    Unk_DllBattle_vtable_000E57E0 *temp_r0_5;
    Unk_DllBattle_vtable_000E57E0 *temp_r0_6;
    s32 *temp_r0_4;
    s32 temp_r1;
    s32 var_r1_2;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r0;
    byte var_r2_2;
    bool kHeld1 = true;
    u8 temp_r0;
    u8 var_r1;
    u8 temp_r2;
    s32 var_r0_2;
    u8 var_r2;
    s32 *temp_r3;
    sub_DllBattle_00086A00(self_c, &self_c->m_pad1[0x14]);
    temp_r0 = self_c->m_92;
    switch (temp_r0) {
    case 1:
        goto case_1;
    case 2:
        goto case_2;
    case 3:
        goto case_3;
    case 7:
        goto case_7;
    case 4:
        goto case_4;
    case 6:
        goto case_6;
    case 5:
        goto case_5;
    case 8:
        goto case_8;
    case 9:
        goto case_9;
    case 10:
        goto case_10;
    case 0:
        temp_r1 = sub_DllBattle_000ADC30(self_c->m_54);
        if (self_c->m_91 == 2) {
            if (!(self_c->m_9f & 0x30)) {
                goto block_17;
            }
            if (temp_r1 == 0) {
                goto block_73;
            }
        }
block_17:;
        self_c->m_a8 = (u32) &self_c->m_b0;
        self_c->m_ac = 4;
        self_c->m_b0 = 0;
        if (temp_r1 == 9) {
            goto block_26;
        }
        if (temp_r1 != 0) {
            var_r0 = 0;
loop_20:;
            if (M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DBC68) + (var_r0 * 0x1C))), u8 *, 0) == (s8)temp_r1) {
                s32 h6 = 8;
                if (&sp0 == 0) {
                    goto block_25;
                }
                var_r1 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DBC68) + ((u16)var_r0 * 0x1C))), u8 *, 1);
                if (var_r1 != 0) {
                    var_r1 = kHeld1;
                }
                sp0 = var_r1;
block_25:;
                temp_r3 = (s32 *)((u8 *)&data_DllBattle_000DBC68 + ((s16)var_r0 * 0x1C) + (self_c->m_91 * h6));
                var_r1_2 = 1;
                Part1(self_c, temp_r3);
                self_c->m_1e8 = 0;
                goto block_31;
block_26:;
                if (sub_DllBattle_0007AD00(self_c->m_54, &sp0) != 8) {
                    sub_DllBattle_000003A8(0U, 0U, 0U);
                }
                sub_DllBattle_0007ACEC(&self_c->m_pad3[8], (s32) sp0);
                var_r0_2 = 3;
                self_c->m_1e8 = 0;
            } else {
                var_r0 += 1;
                if (var_r0 < 0x10U) {
                    goto loop_20;
                }
                sub_DllBattle_000003A8(0U, 0U, 0U);
                var_r1_2 = 0;
block_31:;
                temp_r2 = self_c->m_22;
                switch (sp0) {
                case 0:
                    var_r2 = temp_r2 & ~0x10;
                    goto block_37;
                default:
                    if (temp_r2 & 2) {
                    } else {
                        goto block_35;
                    }
                    var_r0_2 = 7;
                    break;
block_35:;
                    var_r2 = temp_r2 | 0x10;
                    goto block_37;
                }
            }
block_36:;
            self_c->m_92 = var_r0_2;
            goto block_73;
block_37:;
            self_c->m_22 = var_r2;
            if (var_r1_2 == 0) {
                goto block_39;
            }
            var_r0_2 = 1;
            goto block_36;
        }
        if (!(self_c->m_9f & 2)) {
            goto block_73;
        }
        for (;;) {
            self_c->m_92 = 8;
            goto block_73;
case_1:;
            var_r2_2 = self_c->m_1e0;
            if (var_r2_2 != 0) {
                goto block_45;
            }
            u32 h2 = self_c->m_1e4;
            temp_r0_2 = h2;
            if (temp_r0_2 & 1) {
                if (temp_r0_2 == 0) {
                    goto block_48;
                }
block_45:;
                s32 h0 = self_c->m_1e4;
                temp_r0_3 = h0;
                u32 h4 = temp_r0_3;
                u32 h3 = (s32) h4 >> 1;
                temp_r0_4 = (s32 *)(((Unk_DllBattle_flow_00004914_A0 *) &M2C_FIELD(self_c, u8 *, (h3))));
                if (h4 & 1) {
                    var_r2_2 = M2C_FIELD((*temp_r0_4 + var_r2_2), u32 *, 0);
                }
                if (((s32 (*)(s32 *, u32 *)) var_r2_2)(temp_r0_4, &self_c->m_1e8) == 0) {
                    goto block_73;
                }
            }
block_48:;
            if (self_c->m_9f & 2) {
                continue;
            }
            if (self_c->m_22 & 4) {
block_50:;
                var_r0_2 = 4;
                goto block_36;
            }
block_39:;
            var_r0_2 = 2;
            goto block_36;
case_2:;
            if (sub_DllBattle_0007ABBC(self_c->m_54, self_c->m_a8, self_c->m_ac) != 0) {
                self_c->m_92 = 0;
            }
            if (self_c->m_9f & 2) {
                continue;
case_3:;
                if (sub_DllBattle_0007ABBC(self_c->m_54, self_c->m_a8, self_c->m_ac) != 0) {
                    self_c->m_92 = 0xA;
                }
                s8 h5 = self_c->m_9f;
                if (!(h5 & 2)) {
                    goto block_73;
                }
                continue;
case_7:;
                if (self_c->m_22 & 4) {
                    goto block_50;
                }
                goto block_73;
case_4:;
                if (!((u8) self_c->m_21 != 1)) {
                    var_r0_2 = 5;
                } else {
                    var_r0_2 = 6;
                }
                goto block_36;
case_6:;
                if (sub_DllBattle_000003B0(temp_r0) != 0) {
                    goto block_73;
                }
                sub_DllBattle_000151F0(self_c->m_0, M2C_FIELD(self_c, u16 *, 0x28));
                goto block_73;
case_5:;
case_8:;
                temp_r0_5 = self_c->m_c8;
                if (temp_r0_5 != 0) {
                    sub_DllBattle_0007C6A0(temp_r0_5, 2U);
                    var_r0_2 = 9;
                    goto block_36;
                }
block_70:;
                var_r0_2 = 0xA;
                goto block_36;
case_9:;
                temp_r0_6 = self_c->m_c8;
                if (temp_r0_6 == 0) {
                    goto block_70;
                }
                if (sub_DllBattle_0007C68C((Unk_f_DllBattle_0007C68C_Arg0 *) temp_r0_6) != 0) {
                    goto block_70;
                }
            }
block_73:;
            return 0;
case_10:;
            return 1;
        }
    }
}
