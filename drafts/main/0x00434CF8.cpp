//@flags: fpreg
//! 0x00434CF8 sub_main_00434CF8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005DFF50.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 *_Z12sub_00184910j(...);
extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" s32 sub_main_0010C6CC(Unk_main_vtable_005DFF50 *);
extern "C" s32 sub_main_0010EB4C(u8 * *);
extern "C" s32 sub_main_0012C934(...);
extern "C" s32 sub_main_00139C3C(s32);
extern "C" s32 sub_main_00139C4C(void);
extern "C" s32 sub_main_0013A7D4(u8 *, Unk_main_vtable_005DF63C *, int, int);
extern "C" s32 sub_main_0013AAEC(u8 * *, u8 *);
extern "C" s32 sub_main_0013AFA4(u8 *);
extern "C" s32 sub_main_0013B394(s32);
extern "C" s32 sub_main_0013B3F0(s32);
extern "C" s32 sub_main_0013B428(Unk_main_vtable_005DF63C *);
extern "C" s32 sub_main_0013B4B4(s32);
extern "C" s32 sub_main_0013B4E4(void);
extern "C" u8 * sub_main_0013B52C(Unk_main_vtable_005DFF50 *self, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005D79E8 *);
extern "C" s32 sub_main_0013B694(Unk_main_vtable_005DFF50 *);
extern "C" s32 sub_main_00147190(...);
extern "C" s32 sub_main_0014978C(Unk_main_vtable_005DFF50 *);
extern "C" s32 sub_main_00160B24(void* ctx, u32 state);
extern "C" s32 sub_main_00160C30(void);
extern "C" s32 sub_main_00160F18(void* p);
extern "C" s32 sub_main_001610EC(u8 *);
extern "C" s32 sub_main_00163EB4(...);
extern "C" s32 sub_main_0017100C(...);
extern "C" s32 sub_main_00268364(...);
extern "C" s32 sub_main_002687EC(u8 *);
extern "C" s32 sub_main_0026893C(...);
extern "C" s32 sub_main_002AD080(u8 * *, s8 *);
extern "C" s32 sub_main_0033A3D8(...);
extern "C" s32 sub_main_0033A404(...);
extern "C" s32 sub_main_0033A420(...);
extern "C" s32 sub_main_0033A4D4(...);
extern "C" s32 sub_main_0033A58C(...);
extern "C" s32 sub_main_004216E8(...);
extern "C" s32 sub_main_0042173C(...);
extern "C" s32 sub_main_00421754(...);
extern "C" s32 sub_main_00421FE8(u8 *);
extern "C" s32 sub_main_00422044(u8 * *, u8 *);
extern "C" s32 sub_main_004223CC(...);
extern "C" s32 sub_main_004225D8(u8 *);
extern "C" s32 sub_main_00425A84(...);
extern "C" s32 sub_main_00426274(u8 *);
extern "C" s8 sub_main_004262A4(u8 *, s32);
extern "C" s8 sub_main_00426434(...);
extern "C" s32 sub_main_00426534(...);
extern "C" s32 sub_main_004266B8(...);
extern "C" s32 sub_main_0042681C(...);
extern "C" s32 sub_main_00426994(u8 *);
extern "C" s32 sub_main_00426FC0(u8 *);
extern "C" s32 sub_main_00427BDC(u8 *);
extern "C" s32 sub_main_00428528(u8 **, int);
extern "C" s32 sub_main_0042883C(u8 **);
extern "C" s32 sub_main_00428918(u8 **);
extern "C" s32 sub_main_004289D4(u8 **);
extern "C" s32 sub_main_00428B30(u8 **);
extern "C" s32 sub_main_00428C2C(u8 **, s32, s32);
extern "C" s32 sub_main_00428E5C(u8 **, int);
extern "C" s32 sub_main_00428F14(u8 **);
extern "C" s32 sub_main_004290D0(u8 **);
extern "C" s32 sub_main_0042C910(s32);
extern "C" s32 sub_main_0042CD20(s32, int);
extern "C" s32 sub_main_0042D2B4(s32);
extern "C" s32 sub_main_0042D3FC(s32, s32, u8 *, s32);
extern "C" s32 sub_main_0042D4C0(s32, u8 *, s32);
extern "C" s32 sub_main_0042F8B0(s32);
extern "C" s32 sub_main_0042F918(s32);
extern "C" s32 sub_main_00430A38(Unk_main_vtable_005DFF50 *);
extern "C" s32 sub_main_00434948(Unk_main_vtable_005DF63C *);
extern "C" s32 sub_main_00435C7C(Unk_main_vtable_005DF63C *);
extern "C" s32 sub_main_0043620C(Unk_main_vtable_005DF63C *);
extern "C" s32 sub_main_0044951C(s32);
extern "C" s32 sub_main_0044999C(...);
extern "C" s32 sub_main_00449BE4(void);
extern "C" s32 sub_main_0044A148(s32);
extern "C" s32 sub_main_0044AA50(s32);
extern "C" s32 sub_main_004606A0(s32);
extern "C" s32 sub_main_004B1660(u8 * *);












































































extern s32 data_0011C4E0;
extern s32 data_00588AC0;
extern s32 data_0060EF78;
extern s8 data_00612500;
extern s32 data_00612598;

extern "C" void sub_main_00434CF8(Unk_main_vtable_005DF63C *arg0, s32 arg2) {
    u8 *sp0;
    u8 *sp4;
    u8 *sp8;
    u8 *spC;                                        /* compiler-managed */
    s8 sp10;                                        /* compiler-managed */
    s32 sp14;
    s8 sp1C;
    u8 sp68;
    Unk_main_vtable_005DF63C *temp_r5;
    s32 temp_r0_16;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_z;
    s32 var_r0_3;
    s32 var_r0_6;
    s32 var_r5_4;
    s8 temp_r0_8;
    u32 temp_r0_2;
    u32 temp_r0_9;
    u32 var_r0;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r1_3;
    u8 *temp_r5_4;
    u8 *var_r0_7;
    u8 *var_r0_8;
    u8 *var_r4;
    u8 *var_r5_3;
    u8 *var_r6;
    u8 *var_r7;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 var_r0_2;
    u8 var_r0_4;
    u8 var_r0_5;
    u8 var_r0_9;
    u8 var_r5;
    u8 var_r5_2;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_17;
    u8 **temp_r0_19;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_24;
    u8 **temp_r0_25;
    u8 **temp_r0_26;
    u8 **temp_r0_27;
    u8 *temp_r0_18;
    u8 *temp_r1_4;
    u8 *temp_r2;

    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x7C);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xAC) + 1;
    M2C_FIELD(arg0, s32 *, 0xAC) = temp_r1;
    if (temp_r0 != 0) {
        sub_main_00428C2C(temp_r0, temp_r1, arg2);
    }
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0xA4);
    switch (temp_r0_2) {                            /* switch 1 */
    default:                                        /* switch 1 */
        arg0->unk_50[0x3C] = 1;
sw5_1:
block_262:
        var_r0 = M2C_FIELD(arg0, u32 *, 0xA4) + 1;
        M2C_FIELD(arg0, u32 *, 0xA4) = var_r0;
        return;
    case 0:                                         /* switch 1 */
        if (arg0->unk_50[0x43] != 0) {
            M2C_FIELD(arg0, u32 *, 0xA4) = 7U;
            if (sub_main_001610EC(M2C_FIELD(arg0, u8 **, 0x144)) == 0) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            arg0->unk_50[0x3A] = var_r0_2;
sw2_0:
sw2_1:
            return;
        }
        if (sub_main_0042F8B0(M2C_FIELD(arg0, s32 *, 0x14C)) & 0x80000000 & 0x80000000) {
            var_r0_3 = sub_main_0010EB4C(&sp0) & 0x80000000;
            if (!(var_r0_3 & 0x80000000)) {
                goto block_45;
            }
            goto block_260;
        }
        temp_r0_3 = sub_main_0042F918(M2C_FIELD(arg0, s32 *, 0x14C)) & 0x80000000;
        if (temp_r0_3 & 0x80000000) {
            sub_main_004606A0(temp_r0_3);
            var_r0_3 = sub_main_0010EB4C(&sp0) & 0x80000000;
            if (!(var_r0_3 & 0x80000000)) {
block_45:
                sub_main_0042173C(sub_main_00139C3C(var_r0_3), sp0);
            }
block_260:
            var_r0_4 = 1;
        } else {
            sub_main_0044951C(temp_r0_3);
block_55:
            var_r0_4 = 0;
        }
block_50:
        arg0->unk_50[0x3A] = var_r0_4;
        goto block_262;
    case 1:                                         /* switch 1 */
        temp_r0_4 = sub_main_0013B428(M2C_FIELD(arg0, Unk_main_vtable_005DF63C **, 0x154)) & 0x80000000;
        if (temp_r0_4 & 0x80000000) {
            var_r0_3 = sub_main_0010EB4C(&sp0) & 0x80000000;
            if (!(var_r0_3 & 0x80000000)) {
                goto block_45;
            }
            goto block_260;
        }
        sub_main_0013B4B4(temp_r0_4);
        goto block_55;
        goto block_50;
    case 2:                                         /* switch 1 */
        temp_r5 = M2C_FIELD(arg0, Unk_main_vtable_005DF63C **, 0x154);
        sub_main_0010C6CC(M2C_FIELD(arg0, Unk_main_vtable_005DFF50 **, 0x140));
        sp8 = (u8 *)0xFC23AC00;
        spC = (u8 *)6;
        sp0 = (u8 *)0x10;
        var_r0_4 = (u8) sub_main_0013B52C(M2C_FIELD(arg0, Unk_main_vtable_005DFF50 **, 0x140), temp_r5, arg0, (Unk_main_vtable_005D79E8 *) &sp8);
        if (var_r0_4 != 0) {
            goto block_260;
        }
        goto block_50;
    case 3:                                         /* switch 1 */
        if (arg0->unk_50[0x50] != 0) {
            sub_main_0013B694(M2C_FIELD(arg0, Unk_main_vtable_005DFF50 **, 0x140));
            goto block_262;
        }
        break;
    case 4:                                         /* switch 1 */
        var_r5 = 0;
        sp0 = (u8 *)2;
        sp4 = 0;
        sp8 = 0;
        if (sub_main_0013A7D4(M2C_FIELD(arg0, u8 **, 0x144), M2C_FIELD(arg0, Unk_main_vtable_005DF63C **, 0x154), 0xA0000, 0x20000) != 0) {
block_122:
            var_r5 = 1;
        }
block_61:
        arg0->unk_50[0x3A] = var_r5;
        goto block_262;
    case 5:                                         /* switch 1 */
        sp0 = (u8 *)0x9C40;
        sub_main_004223CC(&sp4, M2C_FIELD(arg0, u8 **, 0x144), &data_0011C4E0, &data_00588AC0);
        M2C_FIELD(&sp10, u8 **, 0) = (u8 *) M2C_FIELD(&sp4, u8 **, 0);
        M2C_FIELD(&sp10, s32 *, 4) = (s32) M2C_FIELD(&sp4, s32 *, 4);
        M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp4, s32 *, 8);
        if (_ZNK2nn3nex7qResult9IsSuccessEv(&sp10) != 0) {
            goto block_55;
        }
        goto block_260;
        goto block_50;
    case 6:                                         /* switch 1 */
        if (arg0->unk_50[0x51] != 0) {
            if (sub_main_001610EC(M2C_FIELD(arg0, u8 **, 0x144)) != 0) {
                goto block_55;
            }
            goto block_260;
            goto block_50;
        }
        break;
    case 7:                                         /* switch 1 */
        if (sub_main_0012C934(sub_main_00139C4C()) != 0) {
            arg0->unk_50[0x3A] = 1;
        } else {
            data_00612500 = 1;
            temp_r0_5 = arg0->unk_AC[0xC];
            data_00612598 = temp_r0_5 * 0x2710;
            data_0060EF78 = (temp_r0_5 * 2) + 2;
            if (sub_main_0026893C(sub_main_00268364(sub_main_0017100C(((Unk_main_vtable_005DF63C *) &M2C_FIELD(arg0, u8 *, 0x158)))), ((Unk_main_vtable_005DF63C *) &M2C_FIELD(arg0, u8 *, 0x158))) == 0) {
                temp_r5_2 = sub_main_00160C30();
                sub_main_00421754(sub_main_00139C4C(), temp_r5_2);
            }
        }
        if (arg0->unk_50[0x3A] == 0) {
            goto block_262;
        }
        M2C_FIELD(arg0, u32 *, 0xA4) = 0x19U;
        return;
    case 8:                                         /* switch 1 */
        if (arg0->unk_50[0x3D] != 0) {
            /* Duplicate return node #74. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u32 *, 0xA4) = 0x19U;
            return;
        }
        if (sub_main_0012C934(sub_main_00139C4C()) == 0) {
            temp_r0_6 = M2C_FIELD(arg0, u8 *, 0x168);
            switch (temp_r0_6) {                    /* switch 2 */
                case 0: goto sw2_0;
                case 1: goto sw2_1;
                case 4: goto sw2_4;
                case 2: goto sw2_2;
            default:                                /* switch 2 */
                break;
            case 3:                                 /* switch 2 */
                temp_r5_3 = sub_main_00160C30();
                sub_main_00421754(sub_main_00139C4C(), temp_r5_3);
                arg0->unk_50[0x3A] = 1;
                goto block_86;
            }
        } else {
sw2_4:
            arg0->unk_50[0x3A] = 1;
sw2_2:
block_86:
            if (arg0->unk_50[0x3A] != 0) {
                var_r0 = 0x19;
            } else {
                goto block_262;
            }
            /* Duplicate return node #99. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u32 *, 0xA4) = var_r0;
            return;
        }
        break;
    case 9:                                         /* switch 1 */
        if (sub_main_0012C934(sub_main_00139C4C()) == 0) {
            if (sub_main_00421FE8(M2C_FIELD(arg0, u8 **, 0x144)) != 0) {
                var_r0_5 = 0;
            } else {
                goto block_96;
            }
        } else {
block_96:
            var_r0_5 = 1;
        }
        arg0->unk_50[0x3A] = var_r0_5;
        if (var_r0_5 != 0) {
            M2C_FIELD(arg0, u32 *, 0xA4) = 0x17U;
        }
        goto block_262;
    case 10:                                        /* switch 1 */
        if (sub_main_0012C934(sub_main_00139C4C()) == 0) {
            if (sub_main_0012C934(sub_main_00139C4C()) != 0) {
                arg0->unk_50[0x3A] = 1;
            } else if ((sub_main_00425A84(M2C_FIELD(arg0, u8 **, 0x148), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x144), u8 **, 0x138), 1, (s8) arg0->unk_AC[8]) != 0) && ((M2C_FIELD(arg0, s32 *, 0x1B8) == 0) || (sub_main_0044999C(M2C_FIELD(arg0, s32 *, 0x1B8), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x144), u8 **, 0x138), s32 *, 0x78)) != 0))) {
                M2C_FIELD(arg0, s32 *, 0x98) = 1;
            }
            sub_main_0043620C(arg0);
            goto block_262;
        }
block_124:
        var_r0 = 0x14;
        /* Duplicate return node #99. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u32 *, 0xA4) = var_r0;
        return;
    case 11:                                        /* switch 1 */
        temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x94);
        switch (temp_r0_7) {                        /* switch 3; irregular */
        case 3:                                     /* switch 3 */
            M2C_FIELD(arg0, s32 *, 0x98) = 2;
            break;
        case 2:                                     /* switch 3 */
            arg0->unk_50[0x3E] = 1;
block_114:
            M2C_FIELD(arg0, s32 *, 0x98) = 2;
            break;
        case 1:                                     /* switch 3 */
            arg0->unk_50[0x40] = 1;
            goto block_114;
        }
        goto block_262;
    case 12:                                        /* switch 1 */
        if (sub_main_0012C934(sub_main_00139C4C()) == 0) {
            var_r5 = 0;
            M2C_FIELD(arg0, s32 *, 0x150) = 0;
            if (arg0->unk_50[0x40] != 0) {
                sp0 = &arg0->unk_AC[0x10];
                M2C_FIELD(&sp4, u8 **, 0) = (u8 *)1;
                M2C_FIELD(&sp4, s32 *, 4) = 0;
                var_r0_6 = sub_main_00426534(M2C_FIELD(arg0, u8 **, 0x148), 1, arg0->unk_AC[0xC], M2C_FIELD(arg0, u16 *, 0xB6));
            } else if (arg0->unk_50[0x3E] != 0) {
                sp0 = &arg0->unk_AC[0x10];
                M2C_FIELD(&sp4, u8 **, 0) = (u8 *)1;
                M2C_FIELD(&sp4, s32 *, 4) = 0;
                var_r0_6 = sub_main_004266B8(M2C_FIELD(arg0, u8 **, 0x148), 1, arg0->unk_AC[0xC], M2C_FIELD(arg0, u16 *, 0xB6));
            } else {
                sp0 = &arg0->unk_AC[0x10];
                var_r0_6 = sub_main_0042681C(M2C_FIELD(arg0, u8 **, 0x148), 1, arg0->unk_AC[0xC], M2C_FIELD(arg0, u16 *, 0xB6));
            }
            arg0->unk_50[0x42] = 0;
            if (var_r0_6 == 0) {
                goto block_122;
            }
        } else {
            goto block_122;
        }
        goto block_61;
    case 13:                                        /* switch 1 */
        if (arg0->unk_50[0x3D] != 0) {
            goto block_124;
        }
        if (arg0->unk_50[0x42] != 0) {
            temp_r0_8 = (s8) arg0->unk_50[0x3E];
            if ((temp_r0_8 == 0) && (M2C_FIELD(arg0, s32 *, 0x150) == 0)) {

            } else {
                if ((M2C_FIELD(arg0, s32 *, 0x9C) == 0) && (temp_r0_8 == 0)) {
                    var_r0 = 0xC;
                } else {
                    if (sub_main_0012C934(sub_main_00139C4C()) != 0) {
                        var_r5_2 = 1;
                    } else {
                        var_r5_2 = 0;
                        spC = 0;
                        sub_main_00147190(&sp0, &spC);
                        arg0->unk_50[0x3F] = 1;
                        if (arg0->unk_50[0x3E] != 0) {
                            arg0->unk_50[0x3F] = 0;
                            sp10 = sub_main_00426434(M2C_FIELD(arg0, u8 **, 0x148), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x148), s32 *, 8));
                            sub_main_002AD080(&sp0, &sp10);
                            if (sub_main_004B1660(&sp0) != 0) {
                                sub_main_004216E8(sub_main_00139C4C(), &sp0);
                            }
                        } else if (arg0->unk_50[0x40] != 0) {
                            sp1C = 1;
                            sub_main_00163EB4(&sp0, sub_main_00147190((u8 **) &sp10, (u8 **) &sp1C));
                        } else {
                            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x150);
                            if (temp_r1_2 != 0) {
                                arg0->unk_50[0x3F] = 0;
                                sp10 = sub_main_004262A4(M2C_FIELD(arg0, u8 **, 0x148), temp_r1_2);
                                sub_main_002AD080(&sp0, &sp10);
                            }
                        }
                        if (sub_main_004B1660(&sp0) != 0) {
                            sub_main_004216E8(sub_main_00139C4C(), &sp0);
                            var_r5_2 = 1;
                        }
                    }
                    arg0->unk_50[0x3A] = var_r5_2;
                    arg0->m_a8 = 0;
                    goto block_262;
                }
                /* Duplicate return node #99. Try simplifying control flow for better match */
                M2C_FIELD(arg0, u32 *, 0xA4) = var_r0;
                return;
            }
        }
        break;
    case 14:                                        /* switch 1 */
        if (arg0->unk_50[0x3D] == 0) {
            if (arg0->unk_50[0x3F] != 0) {
                if (arg0->unk_50[0x3E] != 0) {
                    temp_r0_9 = arg0->m_a8;
                    switch (temp_r0_9) {            /* switch 4; irregular */
                    case 2:                         /* switch 4 */
                        temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x7C);
                        if (temp_r0_10 != 0) {
                            sub_main_0042883C(temp_r0_10);
                        }
                        sub_main_0033A404(&arg0->m_10, 0);
                        var_r0 = 0x10;
                        /* Duplicate return node #99. Try simplifying control flow for better match */
                        M2C_FIELD(arg0, u32 *, 0xA4) = var_r0;
                        return;
                    case 0:                         /* switch 4 */
                        sub_main_0044A148(M2C_FIELD(arg0, s32 *, 0x1B8));
                        arg0->m_a8 += 1;
                        return;
                    case 1:                         /* switch 4 */
                        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1BC), s32 *, 8) != 0) {
                            arg0->unk_50[0x3F] = 0;
                            temp_r2 = M2C_FIELD(arg0, u8 **, 0x148);
                            sub_main_00426434(temp_r2, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x148), s32 *, 8), temp_r2);
                            arg0->m_a8 += 1;
                            return;
                        }
                        break;
                    }
                } else {
                    temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x7C);
                    if (temp_r0_11 != 0) {
                        sub_main_00428E5C(temp_r0_11, 0);
                    }
                    sp0 = 0;
                    sp4 = 0;
                    sp8 = 0;
                    spC = 0;
                    sp10 = 0;
                    sp14 = 0;
                    temp_r5_4 = _Z12sub_00184910j(0xC);
                    M2C_FIELD(temp_r5_4, u8 **, 8) = _Z12sub_00184910j(0x70);
                    M2C_FIELD(temp_r5_4, u8 **, 0) = sp0;
                    M2C_FIELD(temp_r5_4, s32 *, 4) = 1;
                    sp0 = temp_r5_4;
                    temp_r0_12 = M2C_FIELD(temp_r5_4, u8 **, 8);
                    sp8 = temp_r0_12;
                    temp_r1_3 = sp8;
                    temp_r0_13 = temp_r0_12 + 0x70;
                    spC = temp_r0_13;
                    sp8 = temp_r0_13;
                    sp10 = (s8)(temp_r1_3);
                    M2C_FIELD(temp_r1_3, u8 **, 0) = temp_r1_3;
                    M2C_FIELD(sp10, u8 **, 4) = (u8 *)(sp10);
                    if (sub_main_0033A420(&arg0->m_10, &sp0) != 0) {
                        sub_main_0033A3D8(&arg0->m_10, &sp0, 0);
                        if (sp10 != 0) {
                            var_r5_3 = M2C_FIELD(sp10, u8 **, 0);
                            if (var_r5_3 != (u8 *)(sp10)) {
                                do {
                                    var_r7 = (u8 *)(sp10);
                                    if (var_r5_3 != var_r7) {
                                        var_r7 = M2C_FIELD(var_r5_3, u8 **, 0);
                                        *M2C_FIELD(var_r5_3, u8 ***, 4) = var_r7;
                                        M2C_FIELD(M2C_FIELD(var_r5_3, u8 **, 0), u8 ***, 4) = (u8 **) M2C_FIELD(var_r5_3, u8 ***, 4);
                                        sp14 -= 1;
                                        (*M2C_FIELD(var_r5_3, s32 (***)(u8 *), 8))(var_r5_3 + 8);
                                        M2C_FIELD(var_r5_3, u8 **, 0) = sp4;
                                        sp4 = var_r5_3;
                                    }
                                    var_r5_3 = var_r7;
                                } while (var_r7 != (u8 *)(sp10));
                            }
                            M2C_FIELD(sp10, u8 **, 0) = sp4;
                            sp4 = (u8 *)(sp10);
                            var_r0_7 = sp0;
                            if (var_r0_7 != 0) {
                                do {
                                    temp_r0_14 = M2C_FIELD(var_r0_7, u8 **, 0);
                                    sp0 = temp_r0_14;
                                    sub_main_00160F18(M2C_FIELD(var_r0_7, u8 **, 8));
                                    sub_main_00160F18(var_r0_7);
                                    var_r0_7 = temp_r0_14;
                                } while (var_r0_7 != 0);
                            }
                            sp4 = 0;
                            sp8 = 0;
                            spC = 0;
                        }
                        goto block_262;
                    }
                    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x148), s32 *, 0x2C) != 0) {
                        sub_main_00426274(M2C_FIELD(arg0, u8 **, 0x148));
                        sub_main_00426994(M2C_FIELD(arg0, u8 **, 0x148));
                        sub_main_00426FC0(M2C_FIELD(arg0, u8 **, 0x148));
                    }
                    M2C_FIELD(arg0, u32 *, 0xA4) = 0xCU;
                    if (sp10 != 0) {
                        var_r4 = M2C_FIELD(sp10, u8 **, 0);
                        if (var_r4 != (u8 *)(sp10)) {
                            do {
                                var_r6 = (u8 *)(sp10);
                                if (var_r4 != var_r6) {
                                    var_r6 = M2C_FIELD(var_r4, u8 **, 0);
                                    *M2C_FIELD(var_r4, u8 ***, 4) = var_r6;
                                    M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), u8 ***, 4) = (u8 **) M2C_FIELD(var_r4, u8 ***, 4);
                                    sp14 -= 1;
                                    (*M2C_FIELD(var_r4, s32 (***)(u8 *), 8))(var_r4 + 8);
                                    M2C_FIELD(var_r4, u8 **, 0) = sp4;
                                    sp4 = var_r4;
                                }
                                var_r4 = var_r6;
                            } while (var_r6 != (u8 *)(sp10));
                        }
                        M2C_FIELD(sp10, u8 **, 0) = sp4;
                        sp4 = (u8 *)(sp10);
                        var_r0_8 = sp0;
                        if (var_r0_8 != 0) {
                            do {
                                temp_r0_15 = M2C_FIELD(var_r0_8, u8 **, 0);
                                sp0 = temp_r0_15;
                                sub_main_00160F18(M2C_FIELD(var_r0_8, u8 **, 8));
                                sub_main_00160F18(var_r0_8);
                                var_r0_8 = temp_r0_15;
                            } while (var_r0_8 != 0);
                        }
                        sp4 = 0;
                        sp8 = 0;
                        spC = 0;
                        return;
                    }
                }
            }
        } else {
            goto block_124;
        }
        break;
    case 15:                                        /* switch 1 */
        temp_r0_16 = sub_main_0033A4D4(&arg0->m_10);
        switch (temp_r0_16) {                       /* switch 5; irregular */
            case 1: goto sw5_1;
        case -1:                                    /* switch 5 */
            var_r0 = 0x14;
            arg0->unk_50[0x3A] = 1;
            /* Duplicate return node #99. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u32 *, 0xA4) = var_r0;
            return;
        }
        break;
    case 16:                                        /* switch 1 */
        if (arg0->unk_50[0x3D] == 0) {
            if (sub_main_0042C910(M2C_FIELD(arg0, s32 *, 0x80)) != 0) {
                temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x7C);
                if (temp_r0_17 != 0) {
                    if (sub_main_004290D0(temp_r0_17) != 0) {
                        goto block_262;
                    }
                } else {
                    goto block_262;
                }
            }
        } else {
            goto block_124;
        }
        break;
    case 17:                                        /* switch 1 */
        if (arg0->unk_50[0x3D] == 0) {
            temp_r0_18 = M2C_FIELD(arg0, u8 **, 0x1BC);
            if (arg0->unk_50[0x3E] != 0) {
                if (temp_r0_18 != 0) {
                    if (sub_main_0042D4C0(M2C_FIELD(arg0, s32 *, 0x80), temp_r0_18 + 0xC, M2C_FIELD(temp_r0_18, s32 *, 8)) != 0) {
                        goto block_262;
                    }
                } else {
                    goto block_262;
                }
            } else {
                if ((temp_r0_18 != 0) && (sub_main_00434948(arg0) == 0)) {
                    return;
                }
                goto block_262;
            }
        } else {
            goto block_124;
        }
        break;
    case 18:                                        /* switch 1 */
        if (arg0->unk_50[0x3D] == 0) {
            if (sub_main_0042CD20(M2C_FIELD(arg0, s32 *, 0x80), 0x21) != 0) {
loop_200:
                var_r5_4 = 0;
                sp0 = &sp68;
                temp_z = sub_main_0042D3FC(M2C_FIELD(arg0, s32 *, 0x80), 0, (u8 *)(&sp4), 0x64) == 0;
                sp0 = &sp68;
                if (!temp_z) {
                    var_r5_4 = 1;
                }
                if (sub_main_0042D3FC(M2C_FIELD(arg0, s32 *, 0x80), 1, (u8 *)(&sp4), 0x64) != 0) {
block_205:
                    goto loop_200;
                }
                if (var_r5_4 != 0) {
                    goto block_205;
                }
                arg0->unk_50[0x38] = 1;
                goto block_262;
            }
        } else {
            goto block_124;
        }
        break;
    case 19:                                        /* switch 1 */
        if (arg0->unk_50[0x3D] == 0) {
            return;
        }
        goto block_262;
    case 20:                                        /* switch 1 */
        sub_main_0033A58C(&arg0->m_10);
        temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0x7C);
        if (temp_r0_19 != 0) {
            sub_main_00428528(temp_r0_19, 0);
        }
        sub_main_00435C7C(arg0);
        temp_r0_20 = M2C_FIELD(arg0, s32 *, 0x80);
        if (temp_r0_20 != 0) {
            sub_main_0042D2B4(temp_r0_20);
        }
        goto block_262;
    case 21:                                        /* switch 1 */
        temp_r0_21 = M2C_FIELD(arg0, s32 *, 0xB0) - 1;
        M2C_FIELD(arg0, s32 *, 0xB0) = temp_r0_21;
        if (temp_r0_21 >= 0) {
            if ((sub_main_0012C934(sub_main_00139C4C()) == 0) && (arg0->unk_50[0x41] == 0)) {
                return;
            }
            goto block_262;
        }
        goto block_262;
    case 22:                                        /* switch 1 */
        temp_r0_22 = M2C_FIELD(arg0, u8 ***, 0x7C);
        if (temp_r0_22 != 0) {
            if (sub_main_004289D4(temp_r0_22) != 0) {
                temp_r0_23 = M2C_FIELD(arg0, u8 ***, 0x7C);
                if (temp_r0_23 != 0) {
                    sub_main_00428F14(temp_r0_23);
                }
                goto block_262;
            }
        } else {
            goto block_262;
        }
        break;
    case 23:                                        /* switch 1 */
        temp_r1_4 = M2C_FIELD(arg0, u8 **, 0x144);
        if (temp_r1_4 != 0) {
            sub_main_00422044(&spC, temp_r1_4);
            sp0 = M2C_FIELD(&spC, u8 **, 0);
            sp4 = M2C_FIELD(&spC, u8 **, 4);
            sp8 = M2C_FIELD(&spC, u8 **, 8);
            if (_ZNK2nn3nex7qResult9IsSuccessEv((s8 *) &sp0) != 0) {
                goto block_55;
            }
            goto block_260;
        }
        goto block_55;
        goto block_50;
    case 24:                                        /* switch 1 */
        temp_r0_24 = M2C_FIELD(arg0, u8 ***, 0x7C);
        if (temp_r0_24 != 0) {
            if (sub_main_00428918(temp_r0_24) != 0) {
                temp_r0_25 = M2C_FIELD(arg0, u8 ***, 0x7C);
                if (temp_r0_25 != 0) {
                    sub_main_00428B30(temp_r0_25);
                    temp_r0_26 = M2C_FIELD(arg0, u8 ***, 0x7C);
                    if (temp_r0_26 != 0) {
                        M2C_FIELD(*temp_r0_26, s32 (**)(u8 **), 8)(temp_r0_26);
                        M2C_FIELD(arg0, u8 ***, 0x7C) = 0;
                    }
                }
                goto block_262;
            }
        } else {
            goto block_262;
        }
        break;
    case 25:                                        /* switch 1 */
        if (sub_main_002687EC(M2C_FIELD(arg0, u8 **, 0x144)) == 0) {
            var_r0_9 = 1;
        } else {
            var_r0_9 = 0;
            data_00612500 = 0;
        }
        arg0->unk_50[0x3A] = var_r0_9;
        if (M2C_FIELD(arg0, u8 *, 0x168) == 1) {
            sub_main_00160B24(((Unk_main_vtable_005DF63C *) &M2C_FIELD(arg0, u8 *, 0x158)), 4);
        }
        sub_main_004225D8(M2C_FIELD(arg0, u8 **, 0x144));
        if (M2C_FIELD(arg0, s32 *, 0x1B8) != 0) {
            sub_main_00449BE4();
            sub_main_0044AA50(M2C_FIELD(arg0, s32 *, 0x1B8));
        }
        sub_main_00427BDC(M2C_FIELD(arg0, u8 **, 0x148));
        if (arg0->unk_50[0x43] != 0) {
            M2C_FIELD(arg0, u32 *, 0xA4) = 0x20U;
            arg0->unk_50[0x3C] = 1;
            return;
        }
        goto block_262;
    case 26:                                        /* switch 1 */
        sub_main_0013AAEC(&spC, M2C_FIELD(arg0, u8 **, 0x144));
        sp0 = M2C_FIELD(&spC, u8 **, 0);
        sp4 = M2C_FIELD(&spC, u8 **, 4);
        sp8 = M2C_FIELD(&spC, u8 **, 8);
        if (_ZNK2nn3nex7qResult9IsSuccessEv((s8 *) &sp0) != 0) {
            goto block_55;
        }
        goto block_260;
        goto block_50;
    case 27:                                        /* switch 1 */
        if (arg0->unk_50[0x52] != 0) {
            goto block_262;
        }
        break;
    case 28:                                        /* switch 1 */
        sub_main_0013AFA4(M2C_FIELD(arg0, u8 **, 0x144));
        goto block_262;
    case 29:                                        /* switch 1 */
        sub_main_0014978C(M2C_FIELD(arg0, Unk_main_vtable_005DFF50 **, 0x140));
        sub_main_00430A38(M2C_FIELD(arg0, Unk_main_vtable_005DFF50 **, 0x140));
        goto block_262;
    case 30:                                        /* switch 1 */
        if (sub_main_0013B4E4() & 0x80000000 & 0x80000000) {
            var_r0_3 = sub_main_0010EB4C(&sp0) & 0x80000000;
            if (!(var_r0_3 & 0x80000000)) {
                goto block_45;
            }
            goto block_260;
        }
        goto block_55;
        goto block_50;
    case 31:                                        /* switch 1 */
        temp_r0_27 = M2C_FIELD(arg0, u8 ***, 0x7C);
        if (temp_r0_27 != 0) {
            sub_main_00428B30(temp_r0_27);
        }
        if (sub_main_0013B394(M2C_FIELD(arg0, s32 *, 0x14C)) & 0x80000000 & 0x80000000) {
            var_r0_3 = sub_main_0010EB4C(&sp0) & 0x80000000;
            if (!(var_r0_3 & 0x80000000)) {
                goto block_45;
            }
            goto block_260;
        }
        if (sub_main_0013B3F0(M2C_FIELD(arg0, s32 *, 0x14C)) & 0x80000000 & 0x80000000) {
            var_r0_3 = sub_main_0010EB4C(&sp0) & 0x80000000;
            if (!(var_r0_3 & 0x80000000)) {
                goto block_45;
            }
            goto block_260;
        }
        goto block_55;
        goto block_50;
    }
}
