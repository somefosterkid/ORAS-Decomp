//@flags: fpreg
//! 0x003602B8 sub_main_003602B8
#include "types.h"
#include "Vec3.h"
struct Unk_DllBattle_Obj8;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 _Z12sub_004195F4Pvji(...);
extern "C" s32 _Z14Btl_Call139A34Pvjj(...);
extern "C" s32 _Z14Btl_Call13D2D8PvS_j(...);
extern "C" s32 _ZN26Unk_main_Resource_003D9F08D1Ev(...);
extern "C" s32 _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_00111AF4(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_main_00112C08(s32, s32, int);
extern "C" s32 sub_main_0011DA70(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_main_0011DA9C(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_main_0013FA78(...);
extern "C" s32 sub_main_0014D580(void* set, u32 id);
extern "C" s32 sub_main_0016B670(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_main_003221E0(...);
extern "C" s32 sub_main_00322228(s32, u8 *);
extern "C" s32 sub_main_003D99FC(s32, s32);
extern "C" s32 sub_main_00450B10(...);
extern "C" s32 sub_main_004C8CE0(s32, int);
extern "C" u8 *sub_main_004C9138(...);
extern "C" s32 sub_main_004D88E8(s32);





















extern s32 data_0057BA44;
extern s32 data_005F3DAC;

extern "C" void sub_main_003602B8(u8 *arg0, s32 arg1) {
    u32 var_r7;
    s32 *sp10;
    s32 sp18;
    s32 **temp_sb;
    s32 *var_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_c;
    s32 var_r0_2;
    s32 *var_r1;
    s32 var_r2;
    s32 var_r5;
    s32 var_r5_4;
    u16 var_r5_3;
    u32 temp_r3;
    u32 var_r5_2;
    u32 spC;
    u32 var_r8;
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *var_r0_3;
    var_r7 = 0;
    var_r8 = 0;
    spC = 0;
    M2C_FIELD(&sp18, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x1D8) <= 0) {
        goto block_24;
    }
loop_3:
    temp_r0 = M2C_FIELD((arg0 + (var_r5 * 0x14)), u8 *, 0x55);
    if (!((u32) temp_r0 >= 5U)) {
        if (!(temp_r0 != 3)) {
            var_r1 = M2C_FIELD(&data_005F3DAC, s32 **, 0);
        } else {
            if (!(temp_r0 != 4)) {
                var_r1 = M2C_FIELD(&data_005F3DAC, s32 **, 4);
                goto block_14;
            }
            var_r1 = (s32 *) (*((s32 *)((u8 *)(&data_005F3DAC) + (temp_r0 * 4))));
            if (!(temp_r0 == 0)) {
                if (temp_r0 == 1) {
                    goto block_14;
                }
                if (temp_r0 == 2) {
                    goto block_16;
                }
                goto block_32;
            }
        }
        if (var_r7 >= 0xFU) {
            goto block_32;
        }
        var_r0 = ((s32 * *)var_r1)[var_r7];
        var_r7 = (u32) (u8) (var_r7 + 1);
        goto block_18;
block_14:
        if (var_r8 >= 9U) {
            goto block_32;
        }
        var_r0 = ((s32 * *)var_r1)[var_r8];
        var_r8 = (u32) (u8) (var_r8 + 1);
        goto block_18;
block_16:
        if (spC >= 6U) {
            goto block_32;
        }
        var_r0 = ((s32 * *)var_r1)[spC];
        spC = (u32) (u8) (spC + 1);
block_18:
        sp10 = var_r0;
        temp_sb = (s32 **) ((s32 *)((u8 *)(&data_0057BA44) + (var_r5 * 0x10)));
        {
            s32 **temp_sb_s = temp_sb;
            temp_r0_2 = sub_main_004C9138(M2C_FIELD(arg0, s32 *, 0xC), *temp_sb_s);
        }
        temp_r0_3 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
        if (temp_r0_3 != 0) {
            sub_main_00322228(temp_r0_3, temp_r0_2);
        }
        sub_main_003221E0(sub_main_004C9138(M2C_FIELD(arg0, s32 *, 0xC), sp10), temp_r0_2);
        sp10 = &sp18;
        {
            s32 ** temp_sb_in = temp_sb;
            _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(sub_main_004C9138(M2C_FIELD(arg0, s32 *, 0xC), *temp_sb_in), sp10);
        }
block_23:
        var_r5 += 1;
        if ((s32) M2C_FIELD(arg0, u16 *, 0x1D8) > var_r5) {
            goto loop_3;
        }
block_24:
        var_r5_2 = 0;
        do {
            if (!(sub_main_0016B670(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0xC), var_r5_2) == 0)) {
                sub_main_0014D580(M2C_FIELD(arg0, void **, 0xC), var_r5_2);
            }
            var_r5_2 += 1;
        } while (var_r5_2 < 0x15U);
        temp_r3 = M2C_FIELD(arg0, u32 *, 0x1E8);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x1E0);
        temp_r1_c = temp_r1;
        if (!(temp_r3 != 0)) {
            var_r0_2 = 0;
            goto block_36;
        }
        var_r0_2 = temp_r3 & 1;
        var_r2 = 0;
        if (var_r0_2 <= 0) {
            goto block_36;
        }
    } else {
block_32:
        sub_00126174(0, 0, 0);
        goto block_23;
    }
loop_33:
    if (!(*(u16 *)(temp_r1_c + (var_r2 * 4)) != arg1)) {
        var_r0_3 = (u8 *) (temp_r1_c + (var_r2 * 4));
        var_r5_3 = M2C_FIELD(var_r0_3, u16 *, 2);
    } else {
        var_r2 += 1;
        if (var_r0_2 > var_r2) {
            goto loop_33;
        }
block_36:
        if (temp_r3 <= (u32) var_r0_2) {
            goto block_43;
        }
loop_37:
        temp_r2 = (u8 *) (temp_r1_c + (var_r0_2 * 4));
        if (M2C_FIELD(temp_r2, u16 *, 0) != arg1) {
            goto block_40;
        }
        var_r0_3 = (u8 *) (temp_r1_c + (var_r0_2 * 4));
        var_r5_3 = M2C_FIELD(var_r0_3, u16 *, 2);
    }
    goto block_44;
block_40:
    if (!(M2C_FIELD(temp_r2, u16 *, 4) != arg1)) {
        var_r5_3 = M2C_FIELD((temp_r1_c + (var_r0_2 * 4)), u16 *, 6);
    } else {
        var_r0_2 += 2;
        if (temp_r3 > (u32) var_r0_2) {
            goto loop_37;
        }
block_43:
        var_r5_3 = 0;
    }
block_44:
    if (!(sub_main_0016B670(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0xC), (u32) var_r5_3) != 0)) {
        sub_main_0011DA9C(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0xC), (u32) var_r5_3, 1);
    }
    sub_main_0011DA70(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0xC), (u32) var_r5_3, 1);
    sub_main_00111AF4(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0xC), (u32) var_r5_3, 0.0f);
    _Z14Btl_Call139A34Pvjj(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C));
    temp_r0_4 = sub_main_0013FA78(0xDFA4, M2C_FIELD(arg0, s32 *, 4), 1);
    if (!(temp_r0_4 != 0)) {
        var_r5_4 = 0;
    } else {
        var_r5_4 = sub_main_00112C08(temp_r0_4, M2C_FIELD(arg0, s32 *, 4), 1);
    }
    s32 var_r5_4_in = var_r5_4;
    sub_main_003D99FC(var_r5_4_in, arg1);
    sub_main_00450B10(M2C_FIELD(arg0, s32 *, 0x14), 0, sub_main_004D88E8(var_r5_4_in));
    if (!(var_r5_4_in == 0)) {
        _ZN26Unk_main_Resource_003D9F08D1Ev(var_r5_4_in);
        _ZdlPv();
    }
    _Z14Btl_Call13D2D8PvS_j(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(((u8 *) (arg0 + 0x14)), s32 *, 4), M2C_FIELD(((u8 *) (arg0 + 0x14)), s32 *, 8));
    _Z12sub_004195F4Pvji(sub_main_004C8CE0(M2C_FIELD(arg0, s32 *, 0xC), 0x92), M2C_FIELD(arg0, s32 *, 0x18), -1);
    return;
}
