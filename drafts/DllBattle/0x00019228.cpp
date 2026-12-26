//! DllBattle:0x00019228 sub_DllBattle_00019228
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_00076784.h"
#include "DllBattle/Unk_DllBattle_flow_00015180_A0.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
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


extern "C" u8 *sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000006D0(void);
extern "C" s32 sub_DllBattle_000006D8(...);
extern "C" s32 sub_DllBattle_000006E0(void);
extern "C" s32 sub_DllBattle_00072A44(...);
extern "C" s32 sub_DllBattle_00073110(...);
extern "C" u8 *sub_DllBattle_000732E0(...);
extern "C" u32 sub_DllBattle_0007377C(...);
extern "C" s32 sub_DllBattle_000754B8(s32, s32, u8, s32);
extern "C" u8 sub_DllBattle_00075B9C(Unk_DllBattle_flow_00015180_A0 *self, u8);
extern "C" u8 sub_DllBattle_00076784(Unk_DllBattle_00076784 *, u32);
extern "C" Unk_DllBattle_NodeMgr data_DllBattle_001092B0;








static s32 sub_DllBattle_00019228_body(Unk_DllBattle_flow_00015180_A0 *self, s32 k0) {
    {
        s32 sp0;
        s32 sp4;
        u8 *sp8;
        Unk_DllBattle_flow_00015180_A0 *sp20;
        s32 *temp_r5;
        s32 temp_fp;
        void *temp_r1;
        s32 temp_r2;
        s32 temp_r7_3;
        void *temp_sb;
        u8 *temp_r7;
        u8 temp_r7_2;
        u32 var_r0_7;
        u32 var_r8;
        u8 temp_r8;
        u8 temp_sb_2;
        s32 var_r5;
        s32 var_r5_2;
        u8 *temp_fp_2;
        u8 *temp_r0_2;
        Unk_DllBattle_flow_00015180_A0 *temp_r2_2;
        Unk_DllBattle_flow_00015180_A0 *temp_r6;
        u8 *temp_r8_2;
        Unk_DllBattle_flow_00015180_A0 *temp_sl;
        u8 *var_r0;
        u8 *var_r0_2;
        u8 *var_r0_3;
        u8 *var_r0_4;
        u8 *var_r0_5;
        u8 *var_r0_6;
        u8 *var_sl;
        temp_sb = self->m_10;
        temp_r8 = self->m_815;
        if (M2C_FIELD(temp_sb, u8 *, 0x49) == 0) {
            var_sl = (u8 *)2;
        } else {
            var_sl = (u8 *)1;
        }
        if ((sub_DllBattle_000006D8(sub_DllBattle_000006D0()) != 0) || (sub_DllBattle_000006D0(), (sub_DllBattle_000006E0() != 0))) {
            s32 ret = 1;
            self->m_81c |= 1;
            return ret;
        }
        temp_r1 = self->m_0;
        sp20 = ((Unk_DllBattle_flow_00015180_A0 *) &M2C_FIELD(self, u8 *, 0x400)) + 0x3D8;
        temp_r6 = (Unk_DllBattle_flow_00015180_A0 *) ((u8 *) &M2C_FIELD(self, u8 *, 0x400) + 0x28);
        temp_r5 = &self->m_28;
        if ((u8) self->m_817 != 0) {
            u8 *temp_r0;
            var_r0 = sub_DllBattle_000001E8(0x18ACU, (u8 *) temp_r1);
            if (var_r0 != 0) {
                var_r0 = (u8 *) sub_DllBattle_0007377C(var_r0, self, &self->m_28, temp_r6, self->m_0);
            }
            self->m_820 = (u8 *)var_r0;
            var_r0_2 = sub_DllBattle_000001E8(0xC40U, (u8 *) self->m_0);
            if (var_r0_2 != 0) {
                var_r0_2 = sub_DllBattle_000732E0(var_r0_2, self, sp20, &self->m_pad5[8], (s32) M2C_FIELD(temp_sb, u8 *, 0x48), (s32) temp_r8, var_sl, 0, 0, 0, temp_r5, self->m_0);
            }
            M2C_FIELD((((Unk_DllBattle_flow_00015180_A0 *) &M2C_FIELD(self, u8 *, (temp_r8 * 4)))), u8 **, 0x828) = var_r0_2;
            s32 held1 = M2C_FIELD(var_r0_2, s32 *, 0x54);
            sub_DllBattle_00073110(self->m_820, held1, temp_r8, var_sl);
            if (M2C_FIELD(temp_sb, u8 *, 0x49) != 2) {
                var_r5 = 0;
                if ((u32) (u8) self->m_814 != 0U) {
                    do {
                        if (var_r5 != temp_r8) {
                            temp_r7 = (u8 *)(self->m_820);
                            sp0 = (s32) M2C_FIELD(temp_sb, u8 *, 0x48);
                            if ((u32) var_r5 >= 4U) {
                                {
                                    s32 arg1_2 = 0U;
                                    sub_DllBattle_000003A8(0U, 0U, arg1_2);
                                }
                            }
                            temp_r0 = (u8 *) (temp_r7 + (var_r5 * 0xC));
                            sp8 = temp_r0;
                            if (M2C_FIELD(temp_r0, s32 *, 0x1C) != 0) {
                                sub_DllBattle_000003A8(0U, 0U, 0U);
                            }
                            {
                                s32 arg1_2 = 8;
                                sp4 = M2C_FIELD(&data_DllBattle_001092B0, s32 *, arg1_2);
                            }
                            temp_fp = M2C_FIELD(temp_r7, s32 *, 0x18);
                            if ((u32) var_r5 >= 4U) {
                                {
                                    s32 arg1_0 = 0U;
                                    s32 arg1_1 = 0U;
                                    s32 arg1_2 = 0U;
                                    sub_DllBattle_000003A8(arg1_0, arg1_1, arg1_2);
                                }
                            }
                            temp_fp_2 = (u8 *) (temp_fp + (var_r5 * 0x1C) + 4);
                            temp_r2 = sub_DllBattle_000754B8(sp4, sp0, var_r5, M2C_FIELD(temp_r7, s32 *, 0x14));
                            M2C_FIELD(sp8, u8 *, 0x27) = var_r5;
                            s32 temp_r2_in = temp_r2;
                            M2C_FIELD(sp8, s32 *, 0x1C) = temp_r2_in;
                            M2C_FIELD(sp8, s8 *, 0x26) = 0;
                            M2C_FIELD(sp8, u8 **, 0x20) = temp_fp_2;
                            M2C_FIELD(sp8, u8 *, 0x24) = (u8) M2C_FIELD(temp_fp_2, u8 *, 0x18);
                            M2C_FIELD(sp8, s8 *, 0x25) = (s8) var_sl;
                        }
                        var_r5 += 1;
                    } while ((u32) (u8) self->m_814 > (u32) var_r5);
                }
            } else {
                var_r8 = (temp_r8 + 2) & 3;
                if (sub_DllBattle_00076784((Unk_DllBattle_00076784 *) self, var_r8) == 0) {
                    var_r8 = 4;
                }
                var_r0_3 = sub_DllBattle_000001E8(0xC40U, (u8 *) self->m_0);
                void * temp_sb_in = temp_sb;
                if (var_r0_3 != 0) {
                    var_r0_3 = sub_DllBattle_000732E0(var_r0_3, self, sp20, &self->m_pad5[8], (s32) M2C_FIELD(temp_sb_in, u8 *, 0x48), k0, var_sl, 1, 0, 0, temp_r5, self->m_0);
                }
                self->m_82c = (u8 *)var_r0_3;
                sub_DllBattle_00073110(self->m_820, M2C_FIELD(var_r0_3, s32 *, 0x54), 1U, var_sl);
                var_r0_4 = sub_DllBattle_000001E8(0xC40U, (u8 *) self->m_0);
                if (var_r0_4 != 0) {
                    var_r0_4 = sub_DllBattle_000732E0(var_r0_4, self, sp20, &self->m_pad5[8], (s32) M2C_FIELD(temp_sb_in, u8 *, 0x48), 3, var_sl, 1, 0, 0, temp_r5, self->m_0);
                }
                self->m_834 = (u32) var_r0_4;
                sub_DllBattle_00073110(self->m_820, M2C_FIELD(var_r0_4, s32 *, 0x54), 3U, var_sl);
                sub_DllBattle_00072A44(self->m_820, M2C_FIELD(temp_sb_in, u8 *, 0x48), var_r8, var_sl);
            }
        } else {
            u8 *temp_r1_2;
            var_r0_5 = sub_DllBattle_000001E8(0xC40U, (u8 *) temp_r1);
            if (var_r0_5 != 0) {
                var_r0_5 = sub_DllBattle_000732E0(var_r0_5, self, sp20, &self->m_pad5[8], (s32) M2C_FIELD(temp_sb, u8 *, 0x48), (s32) temp_r8, var_sl, 0, 0, 0, temp_r5, self->m_0);
            }
            temp_sl = ((Unk_DllBattle_flow_00015180_A0 *) &M2C_FIELD(self, u8 *, (temp_r8 * 4)));
            M2C_FIELD(temp_sl, u8 **, 0x828) = var_r0_5;
            var_r0_6 = sub_DllBattle_000001E8(0x18ACU, (u8 *) self->m_0);
            if (var_r0_6 != 0) {
                var_r0_6 = (u8 *) sub_DllBattle_0007377C(var_r0_6, self, &self->m_28, temp_r6, self->m_0);
            }
            var_r5_2 = 0;
            self->m_824 = (u32) var_r0_6;
            do {
                if ((u32) var_r5_2 <= 3U) {
                    var_r0_7 = 0;
loop_38:
                    temp_r2_2 = ((Unk_DllBattle_flow_00015180_A0 *) &M2C_FIELD(self, u8 *, var_r0_7));
                    if ((M2C_FIELD(temp_r2_2, u8 *, 0x7EC) != var_r5_2) && (M2C_FIELD(temp_r2_2, u8 *, 0x7ED) != var_r5_2)) {
                        var_r0_7 += 2;
                        if (var_r0_7 >= 0xAU) {
                        } else {
                            goto loop_38;
                        }
                    } else {
                        temp_r7_2 = self->m_824;
                        temp_sb_2 = sub_DllBattle_00075B9C(self, var_r5_2);
                        if ((u32) var_r5_2 >= 4U) {
                            sub_DllBattle_000003A8(0U, 0U, 0U);
                        }
                        temp_r8_2 = (u8 *) (temp_r7_2 + (var_r5_2 * 0xC));
                        if (M2C_FIELD(temp_r8_2, s32 *, 0x1C) != 0) {
                            sub_DllBattle_000003A8(0U, 0U, 0U);
                        }
                        temp_r7_3 = M2C_FIELD(temp_r7_2, s32 *, 0x18);
                        if ((u32) var_r5_2 >= 4U) {
                            sub_DllBattle_000003A8(0U, 0U, 0U);
                        }
                        M2C_FIELD(temp_r8_2, u8 *, 0x27) = var_r5_2;
                        M2C_FIELD(temp_r8_2, s32 *, 0x1C) = 0;
                        temp_r1_2 = (u8 *) (temp_r7_3 + (var_r5_2 * 0x1C) + 4);
                        M2C_FIELD(temp_r8_2, s8 *, 0x26) = 0;
                        M2C_FIELD(temp_r8_2, u8 **, 0x20) = temp_r1_2;
                        M2C_FIELD(temp_r8_2, u8 *, 0x24) = (u8) M2C_FIELD(temp_r1_2, u8 *, 0x18);
                        M2C_FIELD(temp_r8_2, u8 *, 0x25) = temp_sb_2;
                    }
                }
                var_r5_2 += 1;
            } while ((u32) var_r5_2 < 4U);
            temp_r0_2 = M2C_FIELD(temp_sl, u8 **, 0x828);
            M2C_FIELD(temp_r0_2, u32 *, 0xC4) = (u32) self->m_824;
            M2C_FIELD(temp_r0_2, u8 *, 0x9F) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0x9F) | 8);
        }
    }
    return 1;
}

extern "C" s32 sub_DllBattle_00019228(Unk_DllBattle_flow_00015180_A0 *self) {
    return sub_DllBattle_00019228_body(self, 1);
}
