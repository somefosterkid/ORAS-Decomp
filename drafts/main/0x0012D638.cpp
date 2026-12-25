//! 0x0012D638 sub_main_0012D638
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec12__ZNK2nn3nex7qResult9IsSuccessEv.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s8 _Z12sub_0012BCA4j(...);
extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" s32 sub_main_0012CC14(s32);
extern "C" s32 sub_main_0013A730(s32, s32);
extern "C" s32 sub_main_0013A774(s32, s32);
extern "C" s32 sub_main_0013A7D4(s32, s32, int, int, int, int, s32);
extern "C" s32 sub_main_0013A91C(s32, int, int);
extern "C" s32 sub_main_0013AA98(s32);
extern "C" s32 sub_main_0013AC80(s32);
extern "C" s32 sub_main_0013ADB8(...);
extern "C" s32 sub_main_0013B198(...);
extern "C" s32 sub_main_0013B2FC(s32, u8 *, int);
extern "C" s32 sub_main_0013B428(...);
extern "C" s32 sub_main_0013B4B4(void);
extern "C" s32 sub_main_0013B52C(s32, s8, u8 *, s32 *, int);
extern "C" s32 sub_main_0013B694(s32);
extern "C" s32 sub_main_0013B6E4(s32, s32);
extern "C" s32 sub_main_001464D4(s32, s32);
extern "C" s32 sub_main_00150804(s32);



















extern s32 data_0011C4E0;
extern s32 data_00589AA0;

static __forceinline bool Ask1(Unk_Rec12__ZNK2nn3nex7qResult9IsSuccessEv rec_1C) {
    if (_ZNK2nn3nex7qResult9IsSuccessEv((s32 *)&rec_1C) != 0) {
        return true;
    }
    return false;
}

extern "C" u32 sub_main_0012D638(u8 *arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp10[3];
    Unk_Rec12__ZNK2nn3nex7qResult9IsSuccessEv rec_1C;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 var_r1;
    u32 temp_r0;
    u32 temp_r0_2;
    s32 var_r0;
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x18);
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
    default:
        goto block_2;
    }
block_2:
    goto block_50;
sw0_0:
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    s32 teq;
    if ((teq = (sub_main_0013B2FC(M2C_FIELD(arg0, s32 *, 0x44), arg0 + 8, 0x10)) ^ 1, teq != 0)) {
        goto block_52;
sw0_1:
        var_r0 = M2C_FIELD(arg0, u8 *, 0x13);
        if (var_r0 == 0) {
            return (u32) var_r0;
        }
        sub_main_0013A774(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x44));
        sub_main_00150804(M2C_FIELD(arg0, s32 *, 0x44));
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x18) + 1;
        M2C_FIELD(arg0, u32 *, 0x18) = temp_r0;
        return temp_r0;
sw0_2:
        if (!((s32) (sub_main_0013B428(_Z12sub_0012BCA4j(0xD)) & 0x80000000) >= 0)) {
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        } else {
            sub_main_0013B4B4();
            goto block_53;
sw0_3:
            temp_r1 = _Z12sub_0012BCA4j(0xD);
            sp8[0] = 0xFC23AC00;
            sp8[1] = 6;
            if (sub_main_0013B52C(M2C_FIELD(arg0, s32 *, 0x38), temp_r1, arg0, &sp8[0], 0x10) == 0) {
                goto block_53;
            }
            goto block_52;
sw0_4:
            var_r0 = M2C_FIELD(arg0, u8 *, 0x10);
            if (var_r0 != 0) {
                sub_main_0013B694(M2C_FIELD(arg0, s32 *, 0x38));
                if ((s32) (sub_main_0012CC14(M2C_FIELD(arg0, s32 *, 0x38)) & 0x80000000) >= 0) {
                    goto block_53;
                }
                goto block_52;
sw0_5:
                temp_r0_3 = _Z12sub_0012BCA4j(0xD);
                if (sub_main_0013A7D4(M2C_FIELD(arg0, s32 *, 0x3C), temp_r0_3, 0xA0000, 0x20000, 2, 0, 0) != 0) {
                    goto block_52;
                }
                sub_main_0013A91C(M2C_FIELD(arg0, s32 *, 0x3C), 1, 1);
                goto block_53;
sw0_6:
                if (!(M2C_FIELD(arg0, u8 *, 0x28) != 0)) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                s32 * val = (s32 *)((u8 *)(&data_00589AA0) - 0x14);
                const s32 &k = 0x9C40;
                const s32 &k_2 = 0;
                sub_main_0013ADB8(&sp10[0], M2C_FIELD(arg0, s32 *, 0x3C), &data_0011C4E0, val, &data_00589AA0, k, k_2, var_r1);
                CopyBlockTo<s32, 3>((s32 *) (s32 *)&rec_1C, (const s32 *) &sp10[0]);
                if (Ask1(rec_1C)) {
                    goto block_53;
                }
                goto block_52;
sw0_7:
                var_r0 = M2C_FIELD(arg0, u8 *, 0x11);
                if (var_r0 != 0) {
                    sub_main_0013A730(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x3C));
                    goto block_53;
sw0_8:
                    sub_main_0013B6E4(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x3C));
                    goto block_53;
sw0_9:
                    if (((s32) (sub_main_0013B198(_Z12sub_0012BCA4j(0xD), 0x2000)) >= 0)) {
                        goto block_53;
                    }
                    goto block_52;
sw0_10:
                    if (sub_main_001464D4(M2C_FIELD(arg0, s32 *, 0x3C), arg1) != 0) {
                        goto block_53;
                    }
                    goto block_52;
sw0_11:
                    if (M2C_FIELD(arg0, u8 *, 0xC) != 1) {
                        goto block_53;
                    }
                    if (sub_main_0013AC80(M2C_FIELD(arg0, s32 *, 0x3C)) != 0) {
                        goto block_53;
                    }
                    goto block_52;
sw0_12:
                    if (!(M2C_FIELD(arg0, u8 *, 0xC) != 1)) {
                        var_r0 = M2C_FIELD(arg0, s32 *, 0x24) | M2C_FIELD(arg0, s32 *, 0x20);
                        if (var_r0 == 0) {
                            goto block_51;
                        }
                    }
                    sub_main_0013AA98(M2C_FIELD(arg0, s32 *, 0x3C));
                    goto block_53;
block_50:
                    var_r0 = 1;
                    {
                        s8 *at_3 = &M2C_FIELD(arg0, s8 *, 0xF);
                        *at_3 = 1;
                    }
                }
            }
block_51:
            return (u32) var_r0;
        }
block_52:
        M2C_FIELD(arg0, s8 *, 0xD) = 1;
    }
block_53:
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18) + 1;
    M2C_FIELD(arg0, u32 *, 0x18) = temp_r0;
    return temp_r0;
}
