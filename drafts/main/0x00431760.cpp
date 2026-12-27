//@flags: fpreg
//! 0x00431760 sub_main_00431760
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_Deletable.h"
#include "Unk_main_vtable_005DFE00.h"
#include "Unk_main_vtable_005E0314.h"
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


extern "C" Unk_main_vtable_005DFE00 *_Z12sub_001235A8jPv(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(s32 *, s32 b, s32 c);
extern "C" s32 sub_main_00429C3C(void);
extern "C" s32 sub_main_0042A410(Unk_Deletable *);
extern "C" s32 sub_main_0042AB58(...);
extern "C" s32 sub_main_0042C580(...);
extern "C" s32 sub_main_0042C810(Unk_main_vtable_005E0314_Poly *self, s32);
extern "C" s32 sub_main_0042C990(...);
extern "C" s32 sub_main_0042D3FC(...);
extern "C" s32 sub_main_0042D4E4(Unk_main_vtable_005E0314_Poly *, s32, s32 *, int);
extern "C" u64 sub_main_0042D58C(Unk_main_vtable_005DFE00 *self, s32 *, s32);
extern "C" s32 sub_main_00430678(void);
extern "C" Unk_main_vtable_005DFE00_Global data_00617970;
extern "C" u8 data_00686F10;











extern s32 data_005A5FF4;
extern s32 data_005A6008;

extern "C" void sub_main_00431760(u8 *arg0, s32 (***arg1)(void *, u8 *)) {
    s32 twinVec[3];
    s32 sp0;
    /* compiler-managed */
    s32 sp4;
    /* compiler-managed */
    s32 (***temp_r0_10)(void *, s32);
    Unk_main_vtable_005DFE00 *temp_sb;
    u8 *temp_r8;
    Unk_main_vtable_005DFE00 *temp_r0_8;
    Unk_main_vtable_005DFE00 *var_r0;
    s32 temp_r0_5;
    s32 temp_r5;
    s32 var_r1;
    s32 var_z;
    u16 temp_r0_2;
    u32 temp_r0_6;
    u32 var_r5;
    u32 var_r7;
    u8 temp_r0;
    u8 var_r0_2;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r6;
    u8 *temp_r6_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x32);
    switch (temp_r0) {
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
    case 8:
        goto sw0_8;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    default:
        return;
    }
block_2:
    return;
sw0_0:
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 *, 0x81) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x32) = 1U;
        {
            u8 * c57_0 = M2C_FIELD(arg0, u8 **, 0x10);
            sp0 = (s32) M2C_FIELD(c57_0, u8 *, 0x1B);
        }
        sp4 = M2C_FIELD(arg0, s32 *, 8);
        var_r0 = _Z12sub_001235A8jPv(0x468, M2C_FIELD(arg0, s32 *, 4));
        if (!(var_r0 == 0)) {
            var_r0 = (Unk_main_vtable_005DFE00 *) sub_main_0042D58C(var_r0, &sp0, 0);
        }
        M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C) = var_r0;
    }
block_20:
    return;
sw0_1:
    sub_main_0042C580((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C));
    var_r0_2 = 2;
    goto block_79;
sw0_2:
    if (!((s32) data_00617970.m_c <= 0)) {
        temp_r5 = M2C_FIELD(&data_00617970, s32 *, 0x10);
        temp_r6 = M2C_FIELD(data_00617970.m_8, u8 **, 0x1038);
        if (temp_r6 == 0) {
            return;
        }
        if (!(temp_r5 != 0)) {
            sub_00126174((s32 *)((u8 *)(&data_005A5FF4) - 0x164), 0x2CE, (s32)(&data_005A5FF4));
        }
        temp_r0_2 = (u16) temp_r5;
        if (M2C_FIELD(temp_r6, u16 *, 0x410) != temp_r0_2) {
            return;
        }
        if (temp_r0_2 == 0) {
            return;
        }
    }
    var_r0_2 = 3;
    goto block_79;
sw0_3:
    twinVec[0] = 2;
    sp4 = 4;
    sp0 = (s32)(&twinVec[0]);
    const s32 &k = 1;
    const s32 &k_2 = 0;
    if (!(sub_main_0042C990((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), k, k_2, 0) == 0)) {
        var_r0_2 = 4;
    } else {
        Unk_Deletable *temp_r0_4;
        return;
sw0_4:
        var_r1 = 0;
        u8 * h3 = arg0;
        {
            s32 *at_2 = &M2C_FIELD(h3, s32 *, 0x5C);
            *at_2 = 0;
        }
        sp4 = 0;
        if (!(M2C_FIELD(&data_00617970, s32 *, 0x50) == 0)) {
            if (M2C_FIELD(&data_00686F10, s32 *, 0) == M2C_FIELD(&data_00617970, s32 *, 0x50)) {
                goto block_41;
            }
            if (!(M2C_FIELD(&data_00686F10, s32 *, 4) != M2C_FIELD(&data_00617970, s32 *, 0x50))) {
                var_r1 = 1;
                goto block_41;
            }
            if (!(M2C_FIELD(&data_00617970, s32 *, 0x50) != M2C_FIELD(&data_00686F10, s32 *, 8))) {
                var_r1 = 2;
                goto block_41;
            }
            if (M2C_FIELD(&data_00686F10, s32 *, 0xC) != M2C_FIELD(&data_00617970, s32 *, 0x50)) {
                goto block_40;
            }
            var_r1 = 3;
        } else {
block_40:
            var_r1 = -1;
        }
block_41:
        sp0 = (s32)(&sp4);
        u8 * arg0_in_2 = arg0;
        if (sub_main_0042D3FC((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0_in_2, Unk_main_vtable_005DFE00 **, 0x1C), 1 - var_r1, arg0_in_2 + 0x5C, 4) == 0) {
            return;
        }
        sub_main_0042C810((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), 4);
        u8 * h0 = arg0;
        {
            u8 *at_2 = &M2C_FIELD(h0, u8 *, 0x32);
            *at_2 = 5U;
        }
        return;
sw0_5:
        if (M2C_FIELD(M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), u16 *, 0x410) == 4) {
        } else {
            return;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x5C) != 1)) {
            var_r0_2 = 8;
            goto block_79;
        }
        goto block_65;
sw0_8:
        var_r5 = 0;
        do {
            temp_r6_2 = arg0 + (var_r5 * 4);
            var_r7 = 0x32000 - M2C_FIELD(temp_r6_2, u32 *, 0x44);
            var_z = var_r7 == 0x400;
            if (!(var_r7 <= 0x400U)) {
                var_r7 = 0x400;
            } else {
                u32 var_r7_in = var_r7;
                var_z = var_r7_in == 0;
            }
            u32 var_r7_in_2 = var_r7;
            if (!(var_z)) {
                temp_sb = M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C);
                temp_r8 = M2C_FIELD(temp_r6_2, u32 *, 0x44) + M2C_FIELD(temp_r6_2, u8 **, 0x34);
                temp_r0_4 = data_00617970.m_8;
                if (!(temp_r0_4 != 0)) {
                    sub_00126174((s32 *)((u8 *)(&data_005A6008) - 0x178), 0x227, (s32)(&data_005A6008));
                    if (data_00617970.m_8 == 0) {
                        goto block_59;
                    }
                }
                temp_r0_5 = sub_main_0042A410(temp_r0_4);
                u8 * arg0_in = arg0;
                if (temp_r0_5 == -1) {
                    goto block_59;
                }
                if (sub_main_0042D4E4((Unk_main_vtable_005E0314_Poly *) temp_sb, temp_r0_5, &twinVec[0], 1) == 0) {
                    goto block_59;
                }
                sp0 = var_r7_in_2;
                s32 arg2_2 = twinVec[2];
                s32 h1 = arg2_2;
                sub_main_0042AB58(data_00617970.m_8, temp_r0_5, h1, temp_r8);
                temp_r0_6 = twinVec[1] + M2C_FIELD(temp_r6_2, u32 *, 0x44);
                M2C_FIELD(temp_r6_2, u32 *, 0x44) = temp_r0_6;
                if (temp_r0_6 < 8U) {
                    goto block_59;
                }
                if ((u32) (temp_r0_6 - 8) < (u32) M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x34), u32 *, 52)) {
                    goto block_59;
                }
                M2C_FIELD(arg0_in, u32 *, 0x58) = var_r5;
                M2C_FIELD(arg0_in, u8 *, 0x32) = 0xAU;
                u8 *arg0_in_14 = arg0_in + 0x14;
                sub_main_0042C810((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0_in_14, Unk_main_vtable_005DFE00 **, 0x8), 5);
            }
block_59:
            var_r5 += 1;
        } while (var_r5 < 4U);
        return;
sw0_10:
        if (M2C_FIELD(M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), u16 *, 0x410) != 5) {
            return;
        }
        {
            u32 c196_0 = M2C_FIELD(arg0, u32 *, 0x58);
            temp_r0_7 = M2C_FIELD((arg0 + (c196_0 * 4)), u8 **, 0x34);
        }
        u32 h2 = (u32) M2C_FIELD(temp_r0_7, u32 *, 4);
        if (!(h2 < 8U)) {
            (**arg1)(arg1, temp_r0_7 + 8);
        } else {
            sp0 = -0x181C0001;
            {
                u32 * ha = (u32 *)(&sp0);
                M2C_FIELD(*arg1, s32 (**)(s32 (***)(s32, u8 *), u32 *, s32), 0xC)((s32 (***)(s32, u8 *))(arg1), ha, 0);
            }
        }
block_65:
        var_r0_2 = 0xB;
        goto block_79;
sw0_11:
        if (!(M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C) == 0)) {
            if (!(data_00617970.m_8 == 0)) {
                sub_main_00429C3C();
                if (M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C) == 0) {
                    goto block_70;
                }
            }
            temp_r0_8 = M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C);
            M2C_FIELD(M2C_FIELD(temp_r0_8, u8 **, 0), s32 (**)(Unk_main_vtable_005DFE00 *), 4)(temp_r0_8);
            M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C) = 0;
        }
block_70:
        temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x18);
        if (!(M2C_FIELD(temp_r0_9, u8 *, 0x83) != 0)) {
            M2C_FIELD(temp_r0_9, u8 *, 0x83) = 1U;
            M2C_FIELD(temp_r0_9, s32 *, 0x78) = 7;
        }
        var_r0_2 = 0xC;
        goto block_79;
sw0_12:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 *, 0x80) == 0) {
            return;
        }
        temp_r0_10 = M2C_FIELD(arg0, s32 (****)(void *, s32), 0x60);
        if (!(temp_r0_10 == 0)) {
            (**temp_r0_10)(temp_r0_10, 0);
        }
        if (!(M2C_FIELD(arg0, u8 **, 0x18) == 0)) {
            sub_main_00430678();
            _ZdlPv();
            M2C_FIELD(arg0, u8 **, 0x18) = 0;
        }
        var_r0_2 = 0xD;
    }
block_79:
    M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
    return;
}
