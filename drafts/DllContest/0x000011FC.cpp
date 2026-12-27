//! DllContest:0x000011FC sub_DllContest_000011FC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/FieldA6b.h"
#include "DllContest/Unk_DllContestVtable_00015090.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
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


extern "C" extern void sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllContest_000001F0(s32);
extern "C" s32 sub_DllContest_000001F8(s32);
extern "C" s32 sub_DllContest_00000210(...);
extern "C" s32 sub_DllContest_00000218(Unk_DllContestVtable_000150D0 *, int);
extern "C" s32 sub_DllContest_00000230(...);
extern "C" s32 sub_DllContest_00000238(s32, int, s32);
extern "C" s32 sub_DllContest_00000240(FieldWorld *, s32, s32);
extern "C" s32 sub_DllContest_00000248(s32, s32, int);
extern "C" s32 sub_DllContest_00000250(...);
extern "C" s32 sub_DllContest_00000258(Unk_DllContestVtable_000150D0 *, int);
extern "C" s32 sub_DllContest_00000260(Unk_DllContestVtable_000150D0 *);
extern "C" s32 sub_DllContest_00000268(...);
extern "C" s32 sub_DllContest_00000270(s32, u8, s32, int, s32, s32, s32, s32);
extern "C" extern void sub_DllContest_00000278(FieldWorld* w, u32 a, u32 b);
extern "C" s32 sub_DllContest_00000280(...);
extern "C" s32 sub_DllContest_00000288(Unk_DllContestVtable_000150D0 *);
extern "C" s32 sub_DllContest_0000B794(Unk_DllContestVtable_000150D0 *self);
extern "C" s32 sub_DllContest_0000B7E0(Unk_DllContestVtable_000150D0 *self);
extern "C" s32 sub_DllContest_0000BCB8(Unk_DllContestVtable_000150D0 *self, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllContest_0000BF20(Unk_DllContestVtable_000150D0 *self, Unk_main_vtable_005DE89C *, u8);
extern "C" s32 sub_DllContest_0000C09C(Unk_DllContestVtable_000150D0 *self, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);















extern s32 data_DllContest_00019F74;

static __forceinline void Step1(Unk_DllContestVtable_00015090 *self, u32 var_r0_2) {
    if (!(self->m_20 == 0)) {
        var_r0_2 = 0;
    } else {
        var_r0_2 = 1;
    }
    self->m_20 = var_r0_2;
}
extern "C" void sub_DllContest_000011FC(Unk_DllContestVtable_00015090 *self) {
    s32 sp0;
    s32 sp4;
    u32 sp8;
    s32 spC;
    s32 sp10;
    s32 var_r2;
    Unk_DllContestVtable_000150D0 *temp_r7;
    Unk_DllContestVtable_000150D0 *temp_r8;
    Unk_main_vtable_005DE89C *temp_fp_3;
    s16 var_r0_4;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r6_2;
    s32 temp_sl;
    s16 temp_r0_11;
    u16 var_r0_3;
    u16 var_r1;
    u32 temp_r0_10;
    u32 var_r0;
    u32 var_r0_2;
    u8 *temp_fp;
    u8 *temp_r0;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r5_2;
    u8 temp_r6;
    u8 temp_r6_3;
    u8 temp_r8_2;
    u8 **temp_r5_5;
    Unk_DllContestVtable_000150D0 *temp_r0_3;
    u8 *temp_r0_8;
    u8 *temp_r5;
    Unk_DllContestVtable_000150D0 *temp_r5_3;
    Unk_DllContestVtable_000150D0 *temp_r5_4;
    u8 *temp_sb;
    Unk_DllContestVtable_00015090 *var_r1_2;
    temp_r0 = (u8 *)(self->m_4);
    temp_r7 = M2C_FIELD(temp_r0, Unk_DllContestVtable_000150D0 **, 0x1C);
    {
        u8 * rc = M2C_FIELD(temp_r0, u8 **, 0x30);
        temp_sb = rc;
    }
    temp_r8 = M2C_FIELD(temp_r0, Unk_DllContestVtable_000150D0 **, 0x28);
    temp_sl = M2C_FIELD((temp_r0 + 0x28), s32 *, 4);
    temp_r2 = M2C_FIELD(temp_r7, s32 *, 0x190);
    temp_fp = M2C_FIELD(temp_r0, u8 **, 0x24);
    {
        u8 * rc = M2C_FIELD(temp_sb, u8 **, 0x10);
        temp_r5 = rc;
    }
    sp0 = temp_r2;
    temp_r6 = M2C_FIELD(temp_r7, u8 *, 0xCEA);
    switch ((self->m_8)) {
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
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 13:
        goto sw0_13;
    default:
        return;
    }
    return;
sw0_0:;
    {
        s32 rc_2 = M2C_FIELD((temp_sl + (temp_r6 * 0x10)), s32 *, 8);
        temp_r0_2 = rc_2;
    }
    if (!(!(temp_r0_2 & 0x60))) {
        sub_DllContest_00000230(M2C_FIELD(temp_r5, FieldWorld **, 0x14), 0, M2C_FIELD((M2C_FIELD(temp_r7, s32 *, 0xCF4) + ((temp_r6 * 4) + 0x2C)), s32 *, 0));
        sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 4, M2C_FIELD(temp_r5, s32 *, 0x18));
        sub_DllContest_00000240(M2C_FIELD(temp_r5, FieldWorld **, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
        sub_DllContest_00000248(sp0, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
        var_r0 = 0xD;
        self->m_8 = var_r0;
        return;
    }
    if (!(!(temp_r0_2 & 0x100))) {
        const int &k64 = 0x64;
        sub_DllContest_00000230(M2C_FIELD(temp_r5, FieldWorld **, 0x14), 0, M2C_FIELD((M2C_FIELD(temp_r7, s32 *, 0xCF4) + ((temp_r6 * 4) + 0x2C)), s32 *, 0));
        sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), k64, M2C_FIELD(temp_r5, s32 *, 0x18));
        sub_DllContest_00000240(M2C_FIELD(temp_r5, FieldWorld **, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
        sub_DllContest_00000248(sp0, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
        goto block_60;
    }
    M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), s32 (**)(Unk_DllContestVtable_000150D0 *), 0x134)(temp_r7);
    temp_r0_3 = ((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(temp_r8, u8 *, (temp_r6 * 0x18)));
    u32 first1 = M2C_FIELD(temp_r0_3, u32 *, 8);
    u16 first2 = M2C_FIELD(temp_r0_3, u16 *, 0);
    self->m_14 = 0;
    self->m_18 = first1;
    self->m_140 = first2;
    if (M2C_FIELD(M2C_FIELD(self->m_4, u8 **, 0x40), u8 *, 0x70) != 0) {
        goto block_57;
    }
    goto block_31;
sw0_1:;
    temp_r0_4 = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x38), s32 *, 8);
    if (!(M2C_FIELD((((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(temp_r8, u8 *, (temp_r6 * 0x18)))), s32 *, 0xC) == 5)) {
        temp_r0_5 = M2C_FIELD((temp_r0_4 + (self->m_140 * 8)), u8 *, -2);
        if (self->m_20 == 0) {
            goto block_34;
        }
        if (temp_r0_5 == 0) {
            goto block_36;
        }
        goto block_31;
    }
    var_r1 = M2C_FIELD(temp_r8, u16 *, 0x78);
    switch (var_r1) {
    case 0:
        var_r1 = 0xE3;
    default:
        temp_r0_6 = M2C_FIELD((temp_r0_4 + (var_r1 * 8)), u8 *, -2);
        if (self->m_20 == 0) {
            goto block_32;
        }
        if (temp_r0_6 != 0) {
block_31:;
            var_r0 = 3;
            goto block_63;
block_32:;
            if (temp_r0_6 != 0) {
                goto block_35;
            }
            goto block_31;
block_34:;
            if (temp_r0_5 == 0) {
                goto block_31;
            }
block_35:;
            sub_DllContest_00000210(temp_r7, 0x3C4U);
            var_r0 = 2;
            goto block_63;
        }
block_36:;
        sub_DllContest_00000210(temp_r7, 0x3C3U);
        var_r0 = 2;
        goto block_63;
sw0_2:;
        if (sub_DllContest_00000218(temp_r7, 0) != 0) {
        } else {
            return;
        }
        Step1(self, var_r0_2);
        goto block_31;
sw0_3:;
        if (!(M2C_FIELD((((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(temp_r8, u8 *, (temp_r6 * 0x18)))), s32 *, 0xC) == 3)) {
            var_r0 = 5;
            goto block_63;
        }
        {
            u8 * c176_0 = M2C_FIELD(temp_r7, u8 **, 0);
            sub_DllContest_00000250(M2C_FIELD(temp_r7, s32 *, 0xCBC), (u8) (1 - M2C_FIELD(M2C_FIELD(c176_0, u8 *(**)(Unk_DllContestVtable_000150D0 *, s32), 0x40)(temp_r7, 1), u8 *, 0x153)));
        }
        sub_DllContest_00000258(temp_r7, 1);
        var_r0 = self->m_8 + 1;
        goto block_63;
sw0_4:;
        if (sub_DllContest_00000260(temp_r7) == 0) {
            return;
        }
        temp_r7->m_6cc = M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), u8 (**)(Unk_DllContestVtable_000150D0 *, s32), 0x148)(temp_r7, 1);
        temp_r7->m_6cd = M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), u8 (**)(Unk_DllContestVtable_000150D0 *, s32), 0x148)(temp_r7, 0);
        temp_r7->m_6ce = M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), u8 (**)(Unk_DllContestVtable_000150D0 *, s32), 0x148)(temp_r7, 0);
        M2C_FIELD(temp_r7, s32 *, 0x6D4) = 0;
        M2C_FIELD(temp_r7, s8 *, 0x261) = 1;
        sub_DllContest_0000B7E0(temp_r7);
        temp_r5_2 = *temp_fp;
        temp_r6_2 = M2C_FIELD((M2C_FIELD(temp_r7, s32 *, 0xCF4) + ((temp_r6 * 4) + 0x2C)), s32 *, 0);
        sp0 = sub_DllContest_00000268(M2C_FIELD(temp_sb, s32 *, 0x30), M2C_FIELD(((s32 *)((u8 *)(&data_DllContest_00019F74) + (temp_r5_2 * 4))), s32 *, 0));
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sub_DllContest_00000270(M2C_FIELD(temp_sb, s32 *, 0x2B4), temp_r5_2, temp_r6_2, 0, sp0, 0, 0, 0);
        var_r0 = self->m_8 + 1;
        goto block_63;
sw0_5:;
        sp4 = 2;
        sp8 = (u32) self->m_140;
        s32 val = ((s32) ((temp_r6 * 4) + 0x2C));
        s32 val_2 = M2C_FIELD((M2C_FIELD(temp_r7, s32 *, 0xCF4) + val), s32 *, 0);
        const s32 &k = 0;
        sub_DllContest_00000230(M2C_FIELD(temp_r5, FieldWorld **, 0x14), k, val_2);
        sub_DllContest_00000278(M2C_FIELD(temp_r5, FieldWorld **, 0x14), 1U, sp8);
        s32 arg0_330 = M2C_FIELD(temp_r5, s32 *, 0xC);
        sub_DllContest_00000238(arg0_330, 2, M2C_FIELD(temp_r5, s32 *, 0x18));
        sub_DllContest_00000240(M2C_FIELD(temp_r5, FieldWorld **, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
        sub_DllContest_00000248(sp0, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
        temp_r5_3 = ((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(temp_r8, u8 *, (temp_r6 * 0x18)));
        if (!(M2C_FIELD(temp_r5_3, s32 *, 0xC) != 5)) {
            var_r0_3 = M2C_FIELD(temp_r8, u16 *, 0x78);
            if (!(var_r0_3 != 0)) {
                var_r0_3 = 0xE3;
            }
            self->m_140 = var_r0_3;
            temp_fp_3 = M2C_FIELD((M2C_FIELD(temp_r7, s32 *, 0xCF4) + ((s32) ((temp_r6 * 4) + 0x2C))), Unk_main_vtable_005DE89C **, 0);
            M2C_FIELD(temp_r5_3, s8 *, 5) = (s8) sub_DllContest_0000C09C(temp_r8, (Unk_main_vtable_005DE89C *) var_r0_3, temp_fp_3);
            M2C_FIELD(temp_r5_3, s32 *, 8) = sub_DllContest_0000BF20(temp_r8, (Unk_main_vtable_005DE89C *) var_r0_3, temp_r6);
            M2C_FIELD(temp_r5_3, s32 *, 0xC) = sub_DllContest_0000BCB8(temp_r8, (Unk_main_vtable_005DE89C *) var_r0_3, temp_fp_3);
            self->m_18 = (u32) M2C_FIELD(temp_r5_3, s32 *, 8);
        }
        temp_r0_7 = M2C_FIELD(temp_r5_3, s32 *, 0xC);
        if (temp_r0_7 == 1) {
            goto block_58;
        }
        if (M2C_FIELD(M2C_FIELD(self->m_4, u8 **, 0x40), u8 *, 0x70) == 0) {
            goto block_59;
        }
        switch (temp_r0_7) {
        default:
block_57:;
            var_r0 = self->m_8 + 1;
            goto block_63;
block_58:;
            temp_r0_8 = (u8 *) (temp_sl + (temp_r6 * 0x10));
            {
                s32 *at = &M2C_FIELD(temp_r0_8, s32 *, 8);
                *at = (s32) (M2C_FIELD(temp_r0_8, s32 *, 8) | 0x100000);
            }
            var_r0 = 0xC;
            goto block_63;
block_59:;
            sub_DllContest_0000B794(temp_r7);
block_60:;
            var_r0 = 0xD;
            goto block_63;
        case 9:
            self->m_1c = 0x3C6;
            var_r0 = 9;
block_63:;
            self->m_8 = var_r0;
            return;
        case 4:
            self->m_1c = 0x3C5;
            var_r0 = 9;
            goto block_63;
        case 0xB:
            self->m_1c = 0x3CF;
            self->m_8 = 9;
            return;
        case 0xD:
            self->m_1c = 0x3CE;
            self->m_8 = 9;
            return;
sw0_6:;
            if (sub_DllContest_000001F0(temp_r2) != 0) {
                return;
            }
            temp_r5_4 = ((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(temp_r8, u8 *, (temp_r6 * 0x18)));
            temp_r8_2 = M2C_FIELD(temp_r5_4, u8 *, 4);
            temp_r6_3 = M2C_FIELD(temp_r5_4, u8 *, 5);
            if (!(M2C_FIELD(temp_r5_4, u16 *, 0) != 0)) {
                sub_DllContest_00000190(0U, 0U, 0U);
                self->m_140 = 1;
            }
            temp_r0_9 = M2C_FIELD(temp_r5_4, s32 *, 0xC);
            var_r2 = 0;
            u8 *at1 = &M2C_FIELD(self, u8 *, 0x100);
            if (!(temp_r0_9 != 6)) {
                var_r1_2 = ((Unk_DllContestVtable_00015090 *) &*at1);
                var_r0_4 = 0xE3;
            } else {
                if (!(temp_r0_9 != 0xC)) {
                    var_r0_4 = 0x183;
                    var_r1_2 = ((Unk_DllContestVtable_00015090 *) &*at1);
                    goto block_77;
                }
                if (!(temp_r0_9 != 7)) {
                    var_r2 = 1;
                }
                goto block_78;
            }
block_77:;
            { s16 *at_2 = &M2C_FIELD(var_r1_2, s16 *, 0x40); *at_2 = var_r0_4; }
block_78:;
            sp8 = 0;
            spC = 0;
            sp10 = 0;
            sp4 = (s32) temp_r6_3;
            sp0 = (s32) temp_r8_2;
            sub_DllContest_00000280(temp_r7, 1, var_r2, self->m_140);
            var_r0 = self->m_8 + 1;
            goto block_63;
sw0_7:;
            if (self->m_14 == 0) {
                if (sub_DllContest_000001F0(temp_r2) != 0) {
                    goto block_82;
                }
                sub_DllContest_000001F8(sp0);
            }
block_82:;
            if (sub_DllContest_00000288(temp_r7) == 0) {
                return;
            }
            if (sub_DllContest_000001F0(sp0) != 0) {
                return;
            }
            temp_r0_10 = self->m_14;
            if ((u32) self->m_18 <= temp_r0_10) {
                goto block_120;
            }
            self->m_14 = temp_r0_10 + 1;
            temp_r0_11 = self->m_140;
            if (temp_r0_11 == 0x154) {
                break;
            }
            if (!((s32) temp_r0_11 > 0x154)) {
                if (temp_r0_11 == 0x5B) {
                    break;
                }
                if (!((s32) temp_r0_11 > 0x5B)) {
                    if (temp_r0_11 == 0xD) {
                        break;
                    }
                    if (temp_r0_11 == 0x13) {
                        break;
                    }
                    if (temp_r0_11 == 0x4C) {
                        break;
                    }
block_96:;
block_106:;
block_114:;
                    if (temp_r0_11 == 0xF8) {
                        break;
                    }
                    temp_r0_12 = (temp_r0_11 - 0x100) - 0x21;
                    if (temp_r0_12 == 0) {
                        break;
                    }
                    if (temp_r0_12 == 0x40) {
                        break;
                    }
                    goto block_119;
                }
                if (temp_r0_11 == 0x82) {
                    break;
                }
                if (temp_r0_11 == 0x8F) {
                    break;
                }
                if (((temp_r0_11 - 0x100) - 0x23) == 0) {
                    break;
                }
                goto block_106;
            }
            temp_r1_2 = temp_r0_11 - 0x22A;
            if (temp_r0_11 == 0x22A) {
                break;
            }
            if (!((s32) temp_r0_11 > 0x22A)) {
                temp_r1_3 = (temp_r0_11 - 0x100) - 0xD3;
                if (temp_r1_3 == 0) {
                    break;
                }
                if (temp_r1_3 == 0x28) {
                    break;
                }
                if (temp_r1_3 == 0x56) {
                    break;
                }
                goto block_114;
            }
            if (temp_r1_2 == 0xC) {
                break;
            }
            if (temp_r1_2 == 0x2F) {
                break;
            }
            goto block_96;
        }
        M2C_FIELD((((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(temp_r8, u8 *, (temp_r6 * 0x18)))), s8 *, 5) = 1;
block_119:;
        var_r0 = 6;
        goto block_63;
block_120:;
        if (M2C_FIELD((((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(temp_r8, u8 *, (temp_r6 * 0x18)))), s32 *, 0xC) == 0xA) {
            sub_DllContest_00000210(temp_r7, 0x3C2U);
            var_r0 = 8;
            goto block_63;
sw0_8:;
            if (sub_DllContest_00000218(temp_r7, 0) == 0) {
                return;
            }
        }
block_123:;
        var_r0 = 0xB;
        goto block_63;
sw0_9:;
        if (sub_DllContest_000001F0(temp_r2) != 0) {
            return;
        }
        sub_DllContest_000001F8(sp0);
        sub_DllContest_00000210(temp_r7, self->m_1c);
        var_r0 = self->m_8 + 1;
        goto block_63;
sw0_10:;
        if (sub_DllContest_00000218(temp_r7, 0) != 0) {
            goto block_123;
        }
        return;
sw0_11:;
        self->m_14 = 0;
        self->m_18 = 0;
        sub_DllContest_0000B7E0(temp_r7);
        if ((temp_r0_13 = M2C_FIELD((((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(temp_r8, u8 *, (temp_r6 * 0x18)))), s32 *, 0xC)) == 7) {
            break;
        }
        if (temp_r0_13 == 0x13) {
            goto block_132;
        }
        self->m_c = 5;
        self->m_8 = 0;
        return;
    }
    sub_DllContest_0000B794(temp_r7);
    goto block_133;
block_132:;
    self->m_20 = 0;
    temp_r5_5 = M2C_FIELD(temp_r7, u8 ***, 0x100);
    M2C_FIELD(*temp_r5_5, s32 (**)(u8 **, s32, s32), 0x110)(temp_r5_5, 1, 0);
    M2C_FIELD(*temp_r5_5, s32 (**)(u8 **, s32), 0x118)(temp_r5_5, 0);
block_133:;
    self->m_c = 5;
    self->m_8 = 0;
    return;
sw0_12:;
    if (sub_DllContest_000001F0(temp_r2) != 0) {
        return;
    }
    sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 0x65, M2C_FIELD(temp_r5, s32 *, 0x18));
    sub_DllContest_00000248(sp0, M2C_FIELD(temp_r5, s32 *, 0x18), 0);
    var_r0 = 0xD;
    goto block_63;
sw0_13:;
    if (sub_DllContest_000001F0(temp_r2) != 0) {
        return;
    }
    sub_DllContest_000001F8(sp0);
    self->m_8 = 0;
    self->m_c = 5;
    return;
}
