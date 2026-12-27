//! 0x00431BF8 sub_main_00431BF8
#include "types.h"
#include <new>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
extern "C" s32 sub_00126174(s32 *, s32 b, s32 c);
extern "C" s32 sub_main_00429C3C(void);
extern "C" s32 sub_main_0042C580(...);
extern "C" s32 sub_main_0042C810(Unk_main_vtable_005E0314_Poly *self, s32);
extern "C" s32 sub_main_0042C990(...);
extern "C" s32 sub_main_0042D3FC(...);
extern "C" u64 sub_main_0042D58C(Unk_main_vtable_005DFE00 *self, s32 *, s32);
extern "C" void *sub_main_00430678(void *self);  // D1 (d0fix)
extern "C" Unk_main_vtable_005DFE00_Global data_00617970;
extern "C" u8 data_00686F10;








extern s32 data_005A5FF4;

extern "C" void sub_main_00431BF8(u8 *arg0) {
    s32 h6 = 2;
    u8 * h2 = arg0;
    s32 sp0;
    /* compiler-managed */
    s32 sp4;
    /* compiler-managed */
    u8 sp8[8];
    Unk_main_vtable_005DFE00 *temp_r0_4;
    Unk_main_vtable_005DFE00 *var_r0;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 var_r0_3;
    s32 var_r2;
    u8 h1 = M2C_FIELD(arg0, u8 *, 0x32);
    u16 temp_r0_2;
    u16 temp_r5_2;
    u32 var_r1;
    u8 temp_r0;
    u8 var_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r6;
    temp_r0 = h1;
    switch (temp_r0) {
    default:
        return;
    case 0:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 *, 0x81) != 0) {
            M2C_FIELD(arg0, u8 *, 0x32) = 1U;
            {
                u8 * c27_0 = M2C_FIELD(arg0, u8 **, 0x10);
                sp0 = (s32) M2C_FIELD(c27_0, u8 *, 0x1B);
            }
            u8 *part = arg0 + 0x8;
            sp4 = M2C_FIELD(part, s32 *, 0x0);
            var_r0 = _Z12sub_001235A8jPv(0x468, (s16)M2C_FIELD(part, s32 *, 0x0));
            if (var_r0 != 0) {
                s32 h11 = 0;
                u64 h8 = sub_main_0042D58C(var_r0, &sp0, h11);
                var_r0 = (Unk_main_vtable_005DFE00 *) h8;
            }
            M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C) = var_r0;
        }
        break;
    case 1:
        sub_main_0042C580((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C));
        var_r0_2 = h6;
        M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
        return;
    case 2:
        if ((s32) data_00617970.m_c > 0) {
            temp_r5 = M2C_FIELD(&data_00617970, s32 *, 0x10);
            temp_r6 = M2C_FIELD(data_00617970.m_8, u8 **, 0x1038);
            if (temp_r6 != 0) {
                if (temp_r5 == 0) {
                    sub_00126174((s32 *)((u8 *)(&data_005A5FF4) - 0x164), 0x2CE, (s32)(&data_005A5FF4));
                }
                temp_r0_2 = (u16) temp_r5;
                if ((M2C_FIELD(temp_r6, u16 *, 0x410) == temp_r0_2) && (temp_r0_2 != 0)) {
                    var_r0_2 = 3;
                    /* Duplicate return node #50. Try simplifying control flow for better match */
                    M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
                    return;
                }
            }
        } else {
            var_r0_2 = 3;
            /* Duplicate return node #50. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
            return;
        }
        break;
    case 3:
        sp8[0] = 1;
        sp0 = (s32)(&sp8[0]);
        sp4 = 4;
        const s32 &k_4 = 1;
        const s32 &k_5 = 0;
        const s32 &k_6 = 0;
        if (sub_main_0042C990((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), k_4, k_5, k_6) != 0) {
            var_r0_2 = 4;
            /* Duplicate return node #50. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
            return;
        }
        return;
    case 4:
        var_r2 = 0;
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        M2C_FIELD(&sp4, u16 *, 0) = 0;
        s32 h0 = (s16)M2C_FIELD(&data_00617970, s32 *, 0x50);
        Unk_main_vtable_005DFE00 * h3 = M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C);
        if (M2C_FIELD(&data_00617970, s32 *, 0x50) != 0) {
            if (M2C_FIELD(&data_00686F10, s32 *, 0) != h0) {
                if (M2C_FIELD(&data_00686F10, s32 *, 4) == h0) {
                    var_r2 = 1;
                } else if (M2C_FIELD(&data_00686F10, s32 *, 8) == h0) {
                    var_r2 = 2;
                } else if (M2C_FIELD(&data_00686F10, s32 *, 0xC) == h0) {
                    var_r2 = 3;
                } else {
                    s32 h7 = -1;
                    var_r2 = h7;
                }
            }
        } else {
            var_r2 = -1;
        }
        sp0 = (s32)(&sp4);
        u32 h9 = 1 - var_r2;
        if (sub_main_0042D3FC((Unk_main_vtable_005E0314_Poly *) h3, h9, arg0 + 0x5C, 4) != 0) {
            sub_main_0042C810((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), 4);
            var_r0_2 = 5;
            /* Duplicate return node #50. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
            return;
        }
        break;
    case 5:
        if (M2C_FIELD(M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), u16 *, 0x410) == 4) {
            if (M2C_FIELD(arg0, s32 *, 0x5C) == 2) {
                var_r0_2 = 6;
            } else {
                var_r0_2 = 0xB;
            }
            /* Duplicate return node #50. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
            return;
        }
        break;
    case 6:
        M2C_FIELD(sp8, u16 *, 0) = 0;
        M2C_FIELD(sp8, u16 *, 2) = M2C_FIELD(arg0, u16 *, 0x30);
        {
            s32 *at = &M2C_FIELD(sp8, s32 *, 0x4);
            *at = M2C_FIELD(arg0, s32 *, 0x2C);
        }
        sp4 = 8;
        sp0 = (s32)(&sp8[0]);
        if (sub_main_0042C990((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), 1, 0, 0) != 0) {
            var_r0_2 = 7;
            /* Duplicate return node #50. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
            return;
        }
        break;
    case 7:
        temp_r0_3 = M2C_FIELD(h2, s32 *, 0x54);
        var_r1 = M2C_FIELD(arg0, s32 *, 0x2C) - temp_r0_3;
        s32 h4 = M2C_FIELD(arg0, s32 *, 0x28);
        if (var_r1 > 0x400U) {
            var_r1 = 0x400;
        }
        s32 h10 = (u16) var_r1;
        temp_r5_2 = h10;
        sp0 = h4 + temp_r0_3;
        sp4 = (s32) temp_r5_2;
        var_r0_3 = M2C_FIELD(arg0, s32 *, 0x54);
        const s32 &k = 1;
        const s32 &k_2 = 0;
        const s32 &k_3 = 0;
        if (sub_main_0042C990((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), k, k_2, k_3) != 0) {
            var_r0_3 += temp_r5_2;
            M2C_FIELD(arg0, s32 *, 0x54) = var_r0_3;
        }
        if (var_r0_3 == M2C_FIELD(arg0, s32 *, 0x2C)) {
            sub_main_0042C810((Unk_main_vtable_005E0314_Poly *) M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), 5);
            M2C_FIELD(arg0, u32 *, 0x32) = 0xAU;
            return;
        }
        break;
    case 10:
        if (M2C_FIELD(M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C), u16 *, 0x410) == 5) {
        } else {
            return;
        }
        var_r0_2 = 0xB;
        /* Duplicate return node #50. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
        return;
    case 11:
        if ((M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C) != 0) && ((data_00617970.m_8 == 0) || (sub_main_00429C3C(), (M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C) != 0)))) {
            temp_r0_4 = M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C);
            M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(Unk_main_vtable_005DFE00 *), 4)(temp_r0_4);
            M2C_FIELD(arg0, Unk_main_vtable_005DFE00 **, 0x1C) = 0;
        }
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x18);
        u8 * h5 = temp_r0_5;
        if (M2C_FIELD(h5, u8 *, 0x83) == 0) {
            M2C_FIELD(h5, u8 *, 0x83) = 1U;
            M2C_FIELD(h5, s32 *, 0x78) = 7;
        }
        var_r0_2 = 0xC;
        /* Duplicate return node #50. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
        return;
    case 12:
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x18);
        s8 h12 = M2C_FIELD(temp_r0_6, u8 *, 0x80);
        if (h12 != 0) {
            if (temp_r0_6 != 0) {
                operator delete(sub_main_00430678(temp_r0_6));
                M2C_FIELD(arg0, u8 **, 0x18) = 0;
            }
            var_r0_2 = 0xD;
            /* Duplicate return node #50. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u8 *, 0x32) = var_r0_2;
            return;
        }
        break;
    }
}
