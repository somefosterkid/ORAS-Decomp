//@flags: fpreg
//! DllUSSecretBase:0x00001F54 sub_DllUSSecretBase_00001F54
#include "types.h"
struct Unk_main_Heap;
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


extern "C" s32 **_ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev(...);
extern "C" s32 sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSSecretBase_000001C0(u32 a, u32 b, u32 c);
extern "C" s32 **sub_DllUSSecretBase_000001C8(u32 size, Unk_main_Heap* heap);
extern "C" s32 **sub_DllUSSecretBase_000001E0(s32 **);
extern "C" u8 **sub_DllUSSecretBase_000001E8(s32 **);
extern "C" u8 **sub_DllUSSecretBase_000001F0(s32 **);
extern "C" u8 **sub_DllUSSecretBase_00000218(s32 **);
extern "C" s32 sub_DllUSSecretBase_00000220(s32, u8 *);
extern "C" s32 sub_DllUSSecretBase_00000228(u8 *, s32);
extern "C" s32 sub_DllUSSecretBase_00000230(u16, s32 *);
extern "C" s32 **sub_DllUSSecretBase_00000238(s32 **);
extern "C" s32 sub_DllUSSecretBase_00000240(u8 *, int);
extern "C" s32 sub_DllUSSecretBase_00000248(...);
extern "C" u32 sub_DllUSSecretBase_00000250(u16);
extern "C" s32 sub_DllUSSecretBase_00000258(...);
extern "C" s32 sub_DllUSSecretBase_00000260(s32);
extern "C" s32 sub_DllUSSecretBase_00008290(s32 **, int, int, int);
extern "C" s32 sub_DllUSSecretBase_00008B88(s32 **, int);
extern "C" s32 sub_DllUSSecretBase_00008D40(s32 **, s32 **, s32 **, s32 **);




















extern s32 data_DllUSSecretBase_000123D4;
extern s32 data_DllUSSecretBase_00012434;
extern s32 data_DllUSSecretBase_000124A4;
extern s32 data_DllUSSecretBase_00012514;
extern s32 data_DllUSSecretBase_00012574;
extern s32 data_DllUSSecretBase_000125D4;
extern s32 data_DllUSSecretBase_00012634;
extern s32 data_DllUSSecretBase_00012694;
extern s32 data_DllUSSecretBase_000126F4;
extern s32 data_DllUSSecretBase_00012754;
extern s32 data_DllUSSecretBase_000127B4;
extern s32 data_DllUSSecretBase_00012814;
extern s32 data_DllUSSecretBase_00012874;
extern s32 data_DllUSSecretBase_000128D4;
extern s32 data_DllUSSecretBase_00012934;
extern s32 data_DllUSSecretBase_00012994;
extern s32 data_DllUSSecretBase_000129F4;
extern s32 data_DllUSSecretBase_00012A54;
extern s32 data_DllUSSecretBase_00012AB4;
extern s32 data_DllUSSecretBase_00012B14;
extern s32 data_DllUSSecretBase_00012B74;
extern s32 data_DllUSSecretBase_00012BD4;
extern s32 data_DllUSSecretBase_00012C34;
extern s32 data_DllUSSecretBase_00012CA4;
extern s32 data_DllUSSecretBase_00012D04;
extern s32 data_DllUSSecretBase_00012D64;
extern s32 data_DllUSSecretBase_00012DC4;
extern s32 data_DllUSSecretBase_00012E24;
extern s32 data_DllUSSecretBase_00012E84;
extern s32 data_DllUSSecretBase_00012EE4;
extern s32 data_DllUSSecretBase_00012F44;
extern s32 data_DllUSSecretBase_00012FA4;
extern s32 data_DllUSSecretBase_00013004;
extern s32 data_DllUSSecretBase_00013064;
extern s32 data_DllUSSecretBase_000130C4;
extern s32 data_DllUSSecretBase_00013124;
extern s32 data_DllUSSecretBase_00013184;
extern s32 data_DllUSSecretBase_000131E4;
extern s32 data_DllUSSecretBase_00013244;
extern s32 data_DllUSSecretBase_000132A4;
extern s32 data_DllUSSecretBase_00013304;

static __forceinline bool Ask1(u8 *arg0) {
    if (!((u32) M2C_FIELD(arg0, u32 *, 4) <= 0U)) {
        return true;
    }
    return false;
}

extern "C" void sub_DllUSSecretBase_00001F54(u8 *arg0) {
    s32 uninit_r7;
    s32 twinVec[3];
    u32 sp8;
    s32 sp10[2];
    u32 sp30;
    s32 **temp_r0;
    s32 **temp_r0_2;
    s32 **temp_r0_4;
    s32 **temp_r0_5;
    s32 **temp_r0_6;
    s32 **temp_r0_7;
    s32 **temp_r1;
    s32 **temp_r1_2;
    s32 **temp_r1_3;
    s32 **temp_r1_4;
    s32 **temp_r1_5;
    s32 **temp_r2_2;
    s32 **temp_r2_3;
    s32 **temp_r2_4;
    s32 **temp_r2_5;
    s32 **temp_r2_6;
    s32 **temp_r3;
    s32 **temp_r3_2;
    s32 **temp_r3_3;
    s32 **temp_r3_5;
    s32 **temp_r6_2;
    s32 **var_r0;
    s32 **var_r0_2;
    s32 **var_r0_5;
    s32 **var_r0_6;
    s32 **var_r0_7;
    s32 **var_r0_8;
    s32 **var_r4_2;
    s32 **var_sl;
    s32 temp_r0_8;
    u16 temp_r3_4;
    u32 temp_r0_3;
    u32 temp_r0_9;
    u32 var_r0_3;
    u8 **var_r0_4;
    u8 **var_r7;
    u8 *temp_r2;
    u8 *temp_r6;
    u8 *temp_r8;
    u8 *temp_sb;
    u8 *var_r5;
    var_r7 = (u8 **) (uninit_r7);
    var_r5 = M2C_FIELD((arg0 + 4), u8 **, 4);
    sp8 = 0;
    if (Ask1(arg0)) {
        s32 *spC;
        u32 var_r4;
        spC = &data_DllUSSecretBase_00013304;
loop_2:
        if (M2C_FIELD(var_r5, u8 *, 0x14) == 1) {
            if (sub_DllUSSecretBase_00000220(M2C_FIELD(arg0, s32 *, 0x10), var_r5 + 0x18) == 0) {
                goto block_161;
            }
            sub_DllUSSecretBase_00000228(var_r5 + 0x1C, M2C_FIELD(var_r5, s32 *, 0x18));
            M2C_FIELD(var_r5, u8 *, 0x14) = 2U;
            if (sub_DllUSSecretBase_00000230(M2C_FIELD(var_r5, u16 *, 0x20), &twinVec[1]) == 0) {
                sub_DllUSSecretBase_000001C0(0, 0, 0);
            }
            var_r0 = sub_DllUSSecretBase_000001C8(0x4C, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0 != 0) {
                var_r0 = sub_DllUSSecretBase_00000238(var_r0);
            }
            M2C_FIELD(var_r5, s32 ***, 0x24) = var_r0;
            if (sub_DllUSSecretBase_00000248(M2C_FIELD(var_r5, s32 ***, 0x24), M2C_FIELD(var_r5, s32 *, 0xC), M2C_FIELD((var_r5 + 0xC), s32 *, 4), sub_DllUSSecretBase_00000240(var_r5 + 0x1C, twinVec[0]), 0, 1) == 0) {
                sub_DllUSSecretBase_000001C0(0, 0, 0);
            }
            M2C_FIELD(&twinVec[2], s32 *, 0) = 4;
            M2C_FIELD(&twinVec[2], s32 *, 4) = 0;
            sp10[0] = 3;
            sp10[1] = 0;
            var_r0_2 = sub_DllUSSecretBase_000001C8(0x17C, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_2 != 0) {
                var_r0_2 = sub_DllUSSecretBase_000001E0(var_r0_2);
            }
            M2C_FIELD(var_r5, s32 ***, 0x2C) = var_r0_2;
            u8 *part = var_r5 + 0xC;
            u8 * var_r5_in = var_r5;
            M2C_FIELD(*var_r0_2, s32 (**)(s32 **, s32, s32, s32 **, s32, s32 *), 0x104)(var_r0_2, M2C_FIELD(part, s32 *, 0x0), M2C_FIELD((var_r5_in + 0xC), s32 *, 4), M2C_FIELD(part, s32 ***, 0x18), 0, &sp10[0]);
            M2C_FIELD(var_r5, s32 ***, 0x30) = sub_DllUSSecretBase_000001C8(0x30, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            M2C_FIELD(var_r5, s32 ***, 0x28) = sub_DllUSSecretBase_000001C8(0x30, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            var_r0_3 = 0;
            sp30 = 0;
loop_13:
            temp_r6 = (u8 *)(&twinVec[1] + (var_r0_3 * 3) + 2);
            temp_r8 = (u8 *) ((s32 **)((u8 *)(M2C_FIELD(var_r5, s32 ***, 0x30)) + (var_r0_3 * 0xC)));
            temp_sb = (u8 *) ((s32 **)((u8 *)(M2C_FIELD(var_r5, s32 ***, 0x28)) + (var_r0_3 * 0xC)));
            var_r4 = 0;
loop_14:
            if (M2C_FIELD((temp_r6 + var_r4), u8 *, 0) == 0xFF) {
                M2C_FIELD((temp_r8 + (var_r4 * 4)), s32 *, 0) = 0;
                M2C_FIELD((temp_sb + (var_r4 * 4)), s32 *, 0) = 0;
                goto block_26;
            }
            temp_r0 = sub_DllUSSecretBase_000001C8(0x4C, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (temp_r0 == 0) {
                var_sl = 0;
            } else {
                var_sl = sub_DllUSSecretBase_00000238(temp_r0);
            }
            if (sub_DllUSSecretBase_00000248(var_sl, M2C_FIELD(var_r5, s32 *, 0xC), M2C_FIELD((var_r5 + 0xC), s32 *, 4), sub_DllUSSecretBase_00000240(var_r5 + 0x1C, M2C_FIELD((temp_r6 + var_r4), u8 *, 0)), 0, 1) == 0) {
                sub_DllUSSecretBase_000001C0(0, 0, 0);
            }
            if (var_r4 == 0) {
                temp_r0_4 = sub_DllUSSecretBase_000001C8(0x10, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
                if (temp_r0_4 != 0) {
                    var_r7 = sub_DllUSSecretBase_00000218(temp_r0_4);
                    goto block_25;
block_76:
                    temp_r0_5 = sub_DllUSSecretBase_000001C8(0x1C, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
                    if (temp_r0_5 == 0) {
                        goto block_81;
                    }
                    var_r0_4 = sub_DllUSSecretBase_000001E8(temp_r0_5);
                    goto block_80;
block_78:
                    temp_r0_6 = sub_DllUSSecretBase_000001C8(0x10, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
                    if (temp_r0_6 == 0) {
                        goto block_81;
                    }
                    var_r0_4 = sub_DllUSSecretBase_000001F0(temp_r0_6);
block_80:
                    var_r7 = var_r0_4;
                    goto block_25;
                }
block_81:
                var_r7 = 0;
                goto block_25;
            } else {
                if (var_r4 == 1) {
                    goto block_76;
                }
                if (var_r4 == 2) {
                    goto block_78;
                }
                sub_DllUSSecretBase_000001B0(0, 0, 0);
block_25:
                M2C_FIELD(*var_r7, s32 (**)(u8 **, s32, s32, s32 **, s32), 0xC)(var_r7, M2C_FIELD(var_r5, s32 *, 0xC), M2C_FIELD((var_r5 + 0xC), s32 *, 4), var_sl, 0);
                M2C_FIELD((temp_sb + (var_r4 * 4)), s32 ***, 0) = var_sl;
                M2C_FIELD((temp_r8 + (var_r4 * 4)), u8 ***, 0) = var_r7;
block_26:
                var_r4 += 1;
                if (var_r4 < 3U) {
                    goto loop_14;
                }
                var_r0_3 = sp30 + 1;
                sp30 = var_r0_3;
                if (var_r0_3 < 4U) {
                    goto loop_13;
                }
                temp_r0_2 = sub_DllUSSecretBase_000001C8(0x1C, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
                if (temp_r0_2 != 0) {
                    temp_r6_2 = ((s32 **) &M2C_FIELD(temp_r0_2, u8 *, 8));
                    M2C_FIELD(temp_r0_2, s32 **, 0) = spC;
                    M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
                    temp_r2 = var_r5 + 4;
                    s32 ahead = M2C_FIELD(temp_r2, s32 *, 0xC);
                    M2C_FIELD(temp_r0_2, s32 *, 8) = (s32) M2C_FIELD(var_r5, s32 *, 4);
                    s32 ahead_2 = M2C_FIELD(temp_r2, s32 *, 8);
                    M2C_FIELD(temp_r6_2, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
                    u8 v_0 = M2C_FIELD(var_r5, u8 *, 0);
                    u8 first2 = (u8) v_0;
                    M2C_FIELD(temp_r6_2, s32 *, 8) = ((s32) ahead_2);
                    M2C_FIELD(temp_r6_2, s32 *, 0xC) = (s32) ahead;
                    M2C_FIELD(temp_r0_2, u8 *, 0x18) = first2;
                }
                M2C_FIELD(var_r5, s32 ***, 0x34) = temp_r0_2;
                temp_r0_3 = sub_DllUSSecretBase_00000250(M2C_FIELD(var_r5, u16 *, 0x20));
                switch (temp_r0_3) {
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
                case 14:
                    goto sw0_14;
                case 15:
                    goto sw0_15;
                case 16:
                    goto sw0_16;
                case 17:
                    goto sw0_17;
                case 18:
                    goto sw0_18;
                case 19:
                    goto sw0_19;
                case 20:
                    goto sw0_20;
                case 21:
                    goto sw0_21;
                case 22:
                    goto sw0_22;
                case 23:
                    goto sw0_23;
                case 24:
                    goto sw0_24;
                case 25:
                    goto sw0_25;
                case 26:
                    goto sw0_26;
                case 27:
                    goto sw0_27;
                case 28:
                    goto sw0_28;
                case 29:
                    goto sw0_29;
                case 30:
                    goto sw0_30;
                case 31:
                    goto sw0_31;
                case 32:
                    goto sw0_32;
                case 33:
                    goto sw0_33;
                case 34:
                    goto sw0_34;
                case 35:
                    goto sw0_35;
                case 36:
                    goto sw0_36;
                case 37:
                    goto sw0_37;
                case 38:
                    goto sw0_38;
                case 39:
                    goto sw0_39;
                case 40:
                    goto sw0_40;
                default:
                    goto block_32;
                }
block_32:
            }
            sub_DllUSSecretBase_000001B0(0, 0, 0);
sw0_0:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 != 0) {
                var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            }
block_85:
            M2C_FIELD(M2C_FIELD(var_r5, s32 ***, 0x34), s32 ***, 4) = var_r0_5;
            temp_r1 = M2C_FIELD(var_r5, s32 ***, 0x10);
            temp_r2_2 = M2C_FIELD(var_r5, s32 ***, 0x30);
            temp_r3 = M2C_FIELD(var_r5, s32 ***, 0x2C);
            M2C_FIELD(var_r0_5, u16 *, 4) = (u16) M2C_FIELD(var_r5, u16 *, 0x20);
            M2C_FIELD(var_r0_5, s32 ***, 0x50) = temp_r1;
            M2C_FIELD(var_r0_5, s32 ***, 0x48) = temp_r2_2;
            M2C_FIELD(var_r0_5, s32 ***, 0x44) = temp_r3;
            sub_DllUSSecretBase_00008D40(var_r0_5, temp_r1, temp_r2_2, temp_r3);
            sub_DllUSSecretBase_00008B88(var_r0_5, 0);
            sub_DllUSSecretBase_00008290(var_r0_5, 0, 1, 0);
            goto block_161;
sw0_1:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012634;
            goto block_85;
sw0_2:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_000124A4;
            goto block_85;
sw0_3:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012514;
            goto block_85;
sw0_4:
            var_r0_6 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_6 != 0) {
                var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
                *var_r0_6 = &data_DllUSSecretBase_000125D4;
            }
block_94:
            M2C_FIELD(M2C_FIELD(var_r5, s32 ***, 0x34), s32 ***, 4) = var_r0_6;
            temp_r1_2 = M2C_FIELD(var_r5, s32 ***, 0x10);
            temp_r2_3 = M2C_FIELD(var_r5, s32 ***, 0x2C);
            temp_r3_2 = M2C_FIELD(var_r5, s32 ***, 0x30);
            M2C_FIELD(var_r0_6, u16 *, 4) = (u16) M2C_FIELD(var_r5, u16 *, 0x20);
            M2C_FIELD(var_r0_6, s32 ***, 0x50) = temp_r1_2;
            M2C_FIELD(var_r0_6, s32 ***, 0x44) = temp_r2_3;
            M2C_FIELD(var_r0_6, s32 ***, 0x48) = temp_r3_2;
            sub_DllUSSecretBase_00008D40(var_r0_6, temp_r1_2, temp_r2_3, temp_r3_2);
            sub_DllUSSecretBase_00008B88(var_r0_6, 0);
            sub_DllUSSecretBase_00008290(var_r0_6, 0, 1, 0);
            goto block_161;
sw0_5:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            M2C_FIELD(var_r0_5, s32 **, 0) = &data_DllUSSecretBase_00012DC4;
            M2C_FIELD(var_r0_5, s8 *, 0x54) = 0;
            goto block_85;
sw0_6:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            M2C_FIELD(var_r0_5, s32 **, 0) = &data_DllUSSecretBase_00012EE4;
            M2C_FIELD(var_r0_5, s8 *, 0x54) = 0;
            goto block_85;
sw0_7:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_000123D4;
            goto block_85;
sw0_8:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00013064;
            goto block_85;
sw0_9:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012B14;
            goto block_85;
sw0_10:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012874;
            goto block_85;
sw0_11:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            M2C_FIELD(var_r0_5, s8 *, 0x54) = 1;
            M2C_FIELD(var_r0_5, s16 *, 0x56) = 0;
            M2C_FIELD(var_r0_5, s32 **, 0) = &data_DllUSSecretBase_00013184;
            goto block_85;
sw0_12:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012F44;
            goto block_85;
sw0_13:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_000128D4;
            goto block_85;
sw0_14:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012994;
            goto block_85;
sw0_15:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            M2C_FIELD(var_r0_5, s32 **, 0) = &data_DllUSSecretBase_000127B4;
            M2C_FIELD(var_r0_5, s8 *, 0x54) = 1;
            goto block_85;
sw0_16:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012934;
            goto block_85;
sw0_17:
            var_r0_7 = sub_DllUSSecretBase_000001C8(0x60, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_7 != 0) {
                var_r0_7 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
                M2C_FIELD(var_r0_7, s32 **, 0) = &data_DllUSSecretBase_00012A54;
                M2C_FIELD(var_r0_7, s8 *, 0x5C) = 0;
            }
block_121:
            M2C_FIELD(M2C_FIELD(var_r5, s32 ***, 0x34), s32 ***, 4) = var_r0_7;
            temp_r1_3 = M2C_FIELD(var_r5, s32 ***, 0x30);
            temp_r2_4 = M2C_FIELD(var_r5, s32 ***, 0x10);
            temp_r3_3 = M2C_FIELD(var_r5, s32 ***, 0x2C);
            M2C_FIELD(var_r0_7, u16 *, 4) = (u16) M2C_FIELD(var_r5, u16 *, 0x20);
            M2C_FIELD(var_r0_7, s32 ***, 0x48) = temp_r1_3;
            M2C_FIELD(var_r0_7, s32 ***, 0x50) = temp_r2_4;
            M2C_FIELD(var_r0_7, s32 ***, 0x44) = temp_r3_3;
            sub_DllUSSecretBase_00008D40(var_r0_7, temp_r1_3, temp_r2_4, temp_r3_3);
            sub_DllUSSecretBase_00008B88(var_r0_7, 0);
            sub_DllUSSecretBase_00008290(var_r0_7, 0, 1, 0);
            goto block_161;
sw0_18:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0xE0, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            M2C_FIELD(var_r0_5, s32 **, 0) = &data_DllUSSecretBase_00012FA4;
            M2C_FIELD(var_r0_5, s8 *, 0xDC) = 0;
            M2C_FIELD(var_r0_5, s32 *, 0x54) = 0;
            goto block_85;
sw0_19:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            M2C_FIELD(var_r0_5, s32 **, 0) = &data_DllUSSecretBase_00013124;
            M2C_FIELD(var_r0_5, s8 *, 0x54) = 0;
            goto block_85;
sw0_20:
            if (sub_DllUSSecretBase_000001C8(0xEC, M2C_FIELD(var_r5, Unk_main_Heap **, 4)) == 0) {
                var_r4_2 = 0;
            } else {
                temp_r0_7 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
                M2C_FIELD(temp_r0_7, s32 **, 0) = &data_DllUSSecretBase_00012C34;
                M2C_FIELD(temp_r0_7, s32 *, 0x54) = 0;
                temp_r0_8 = sub_DllUSSecretBase_00000258(((s32 **) &M2C_FIELD(temp_r0_7, u8 *, 0x54)) + 4);
                var_r4_2 = (s32 **) (temp_r0_8 - 0x58);
                sub_DllUSSecretBase_00000260(temp_r0_8);
            }
            M2C_FIELD(M2C_FIELD(var_r5, s32 ***, 0x34), s32 ***, 4) = var_r4_2;
            temp_r3_4 = M2C_FIELD(var_r5, u16 *, 0x20);
            temp_r1_4 = M2C_FIELD(var_r5, s32 ***, 0x10);
            s32 ** ahead_3 = M2C_FIELD(var_r5, s32 ***, 0x30);
            temp_r2_5 = M2C_FIELD(var_r5, s32 ***, 0x2C);
            M2C_FIELD(var_r4_2, u16 *, 4) = temp_r3_4;
            M2C_FIELD(var_r4_2, s32 ***, 0x48) = (s32 **) ahead_3;
            M2C_FIELD(var_r4_2, s32 ***, 0x50) = temp_r1_4;
            M2C_FIELD(var_r4_2, s32 ***, 0x44) = temp_r2_5;
            sub_DllUSSecretBase_00008D40(var_r4_2, temp_r1_4, temp_r2_5, (s32 **) temp_r3_4);
            sub_DllUSSecretBase_00008B88(var_r4_2, 0);
            sub_DllUSSecretBase_00008290(var_r4_2, 0, 1, 0);
            goto block_161;
sw0_21:
            var_r0_7 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_7 == 0) {
                goto block_121;
            }
            var_r0_7 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_7 = &data_DllUSSecretBase_000130C4;
            goto block_121;
sw0_22:
            var_r0_6 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_6 == 0) {
                goto block_94;
            }
            var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_6 = &data_DllUSSecretBase_00012D64;
            goto block_94;
sw0_23:
            var_r0_6 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_6 == 0) {
                goto block_94;
            }
            var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            M2C_FIELD(var_r0_6, s32 **, 0) = &data_DllUSSecretBase_000126F4;
            M2C_FIELD(var_r0_6, s8 *, 0x54) = 0;
            goto block_94;
sw0_24:
            var_r0_6 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_6 == 0) {
                goto block_94;
            }
            var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            M2C_FIELD(var_r0_6, s32 **, 0) = &data_DllUSSecretBase_00012AB4;
            M2C_FIELD(var_r0_6, s8 *, 0x54) = 0;
            goto block_94;
sw0_25:
            var_r0_6 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_6 == 0) {
                goto block_94;
            }
            var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            M2C_FIELD(var_r0_6, s32 **, 0) = &data_DllUSSecretBase_00012E84;
            M2C_FIELD(var_r0_6, s16 *, 0x54) = 0;
            goto block_94;
sw0_26:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012E24;
            goto block_85;
sw0_27:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012CA4;
            goto block_85;
sw0_28:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_000132A4;
            goto block_85;
sw0_29:
            var_r0_6 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_6 == 0) {
                goto block_94;
            }
            var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_6 = &data_DllUSSecretBase_00012694;
            goto block_94;
sw0_30:
            var_r0_6 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_6 == 0) {
                goto block_94;
            }
            var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_6 = &data_DllUSSecretBase_00012814;
            goto block_94;
sw0_31:
            var_r0_6 = sub_DllUSSecretBase_000001C8(0x5C, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_6 == 0) {
                goto block_94;
            }
            var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_6 = &data_DllUSSecretBase_00012754;
            goto block_94;
sw0_32:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x6C, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00012B74;
            goto block_85;
sw0_33:
            var_r0_6 = sub_DllUSSecretBase_000001C8(0x84, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_6 == 0) {
                goto block_94;
            }
            var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_6 = &data_DllUSSecretBase_000131E4;
            goto block_94;
sw0_34:
            var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_5 == 0) {
                goto block_85;
            }
            var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
            *var_r0_5 = &data_DllUSSecretBase_00013244;
            goto block_85;
sw0_35:
            var_r0_8 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
            if (var_r0_8 != 0) {
                var_r0_8 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
                *var_r0_8 = &data_DllUSSecretBase_000129F4;
            }
block_160:
            M2C_FIELD(M2C_FIELD(var_r5, s32 ***, 0x34), s32 ***, 4) = var_r0_8;
            temp_r3_5 = M2C_FIELD(var_r5, s32 ***, 0x10);
            temp_r1_5 = M2C_FIELD(var_r5, s32 ***, 0x2C);
            temp_r2_6 = M2C_FIELD((var_r5 + 0x2C), s32 ***, 4);
            M2C_FIELD(var_r0_8, u16 *, 4) = (u16) M2C_FIELD(var_r5, u16 *, 0x20);
            M2C_FIELD(var_r0_8, s32 ***, 0x50) = temp_r3_5;
            M2C_FIELD(var_r0_8, s32 ***, 0x44) = temp_r1_5;
            M2C_FIELD((((s32 **) &M2C_FIELD(var_r0_8, u8 *, 0x44))), s32 ***, 4) = temp_r2_6;
            s32 ** var_r0_8_in = var_r0_8;
            sub_DllUSSecretBase_00008D40(var_r0_8_in, temp_r1_5, temp_r2_6, temp_r3_5);
            sub_DllUSSecretBase_00008B88(var_r0_8_in, 0);
            sub_DllUSSecretBase_00008290(var_r0_8_in, 0, 1, 0);
        }
block_161:
        var_r5 += 0x38;
        temp_r0_9 = sp8 + 1;
        sp8 = temp_r0_9;
        if ((u32) M2C_FIELD(arg0, u32 *, 4) > temp_r0_9) {
            goto loop_2;
        }
    }
    return;
sw0_36:
    var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
    if (var_r0_5 == 0) {
        goto block_85;
    }
    var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
    *var_r0_5 = &data_DllUSSecretBase_00012434;
    goto block_85;
sw0_37:
    var_r0_5 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
    if (var_r0_5 == 0) {
        goto block_85;
    }
    var_r0_5 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
    *var_r0_5 = &data_DllUSSecretBase_00012BD4;
    goto block_85;
sw0_38:
    var_r0_8 = sub_DllUSSecretBase_000001C8(0x54, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
    if (var_r0_8 == 0) {
        goto block_160;
    }
    var_r0_8 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
    *var_r0_8 = &data_DllUSSecretBase_00012574;
    goto block_160;
sw0_39:
    var_r0_6 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
    if (var_r0_6 == 0) {
        goto block_94;
    }
    var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
    M2C_FIELD(var_r0_6, s32 **, 0) = &data_DllUSSecretBase_00013004;
    M2C_FIELD(var_r0_6, s32 *, 0x54) = 0;
    goto block_94;
sw0_40:
    var_r0_6 = sub_DllUSSecretBase_000001C8(0x58, M2C_FIELD(var_r5, Unk_main_Heap **, 4));
    if (var_r0_6 == 0) {
        goto block_94;
    }
    var_r0_6 = _ZN35Unk_DllUSSecretBase_vtable_00012344C1Ev();
    M2C_FIELD(var_r0_6, s32 **, 0) = &data_DllUSSecretBase_00012D04;
    M2C_FIELD(var_r0_6, s32 *, 0x54) = 0;
    goto block_94;
}
