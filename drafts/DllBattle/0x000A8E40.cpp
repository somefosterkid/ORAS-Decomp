//! DllBattle:0x000A8E40 sub_DllBattle_000A8E40
#include "types.h"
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000004A8(u16, int);
extern "C" s32 sub_DllBattle_00000DC0(void* obj);
extern "C" s32 sub_DllBattle_00001E20(...);
extern "C" s32 sub_DllBattle_00001E28(s32);
extern "C" s32 sub_DllBattle_00001E80(...);
extern "C" s32 sub_DllBattle_00001E88(...);
extern "C" u8 **sub_DllBattle_00001E90(...);
extern "C" s32 sub_DllBattle_00001E98(u8 *);
extern "C" s32 sub_DllBattle_0006D13C(u8, u8);
extern "C" u8 sub_DllBattle_00073F0C(...);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" u32 sub_DllBattle_0007AB50(u8 *, u8);
extern "C" u8 *sub_DllBattle_000A95B0(u8 *, u8);














extern s32 data_DllBattle_000DB71C;
extern s32 data_DllBattle_000DC9D4;
extern s32 data_DllBattle_000DC9E0;
extern s32 data_DllBattle_001092B0;

extern "C" u32 sub_DllBattle_000A8E40(u8 *arg0, u32 arg1) {
    s32 temp_hi;
    s32 temp_r0_9;
    s32 var_r5_2;
    s32 var_z;
    s32 var_z_2;
    s32 var_z_3;
    u16 temp_r0_12;
    u16 temp_r5_5;
    u16 temp_r6_2;
    u16 var_r2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_6;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r5;
    u8 temp_r0_16;
    u8 temp_r0_17;
    u8 temp_r0_18;
    u8 temp_r0_4;
    u8 temp_r0_7;
    u8 temp_r0_8;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_5;
    u8 temp_r1_6;
    u8 temp_r2;
    u8 temp_r5_2;
    u8 temp_r6;
    u8 temp_r6_3;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r1_2;
    u8 **temp_r0_10;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 *temp_r0_11;
    u8 *temp_r0_5;
    u8 *temp_r1_4;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *var_r0_5;
    u8 *var_r1;
    u8 *var_r2_2;
    var_r5 = arg1;
    switch (arg1) {
        case 0:
        var_r0_2 = M2C_FIELD(arg0, u32 *, 0x10);
block_22:
        if (var_r0_2 >= 0xFU) goto block_16;
        goto loop_17;
loop_17:
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x10);
        if (M2C_FIELD(arg0, s32 *, 0xC) & (1 << temp_r0)) goto block_24;
        goto block_23;
        case 1:
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x10);
        if (temp_r0_2 >= 0xFU) goto block_21;
        var_r0_2 = temp_r0_2 + 1;
        M2C_FIELD(arg0, u32 *, 0x10) = var_r0_2;
        goto block_22;
block_23:
        temp_r0_3 = temp_r0 + 1;
        M2C_FIELD(arg0, u32 *, 0x10) = temp_r0_3;
        if (temp_r0_3 < 0xFU) goto loop_17;
block_24:
block_16:
block_21:
        if (M2C_FIELD(arg0, u32 *, 0x10) == 0xF) {
        } else {
            M2C_FIELD(arg0, u8 *, 0x27A) = 0U;
            M2C_FIELD(arg0, u8 *, 0xC4) = 0U;
            M2C_FIELD(arg0, u8 *, 0x27B) = 0U;
            goto block_27;
        }
        var_r0 = 0xA;
        goto block_110;
        case 4:
        if (M2C_FIELD(arg0, u8 *, 0x27B) == 0) goto block_43;
        temp_r2 = M2C_FIELD(arg0, u8 *, 0x27A);
        if (!(M2C_FIELD(arg0, u8 *, 0xC2) & 1)) {
        } else {
            var_r0_3 = (temp_r2 * 2) + 1;
            goto block_32;
        }
        var_r0_3 = temp_r2 * 2;
block_32:
        var_r0_4 = var_r0_3;
block_33:
        { u8 *at_5 = &M2C_FIELD(arg0, u8 *, 0xC3); *at_5 = var_r0_4; }
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_r6 = M2C_FIELD(arg0, u8 *, 0xC4);
        if ((u32) M2C_FIELD(temp_r5, u8 *, 0x152) > (u32) temp_r6) {
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        M2C_FIELD(arg0, u16 *, 0xC6) = (u16) M2C_FIELD((temp_r5 + (temp_r6 * 0xE)), u16 *, 0x11C);
        temp_r0_4 = M2C_FIELD(arg0, u8 *, 0xC4);
        if (*(temp_r0_4 + (arg0 + 0x198)) != 0) {
        } else {
            var_r0 = 8;
            goto block_110;
        }
        temp_r1 = M2C_FIELD(arg0, u8 *, 0xC3);
        if ((u32) temp_r0_4 >= 4U) goto block_40;
        if ((u32) temp_r1 >= 0xAU) goto block_40;
        goto block_41;
block_41:
        if (M2C_FIELD((arg0 + (temp_r1 * 4) + temp_r0_4), u8 *, 0x170) != 2) goto block_47;
        goto block_44;
block_43:
block_27:
        var_r0_4 = sub_DllBattle_00073F0C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10), u8 *, 1), M2C_FIELD(arg0, u8 *, 0xC2), M2C_FIELD(arg0, u8 *, 0x27A));
        goto block_33;
block_44:
        if (M2C_FIELD((arg0 + (temp_r1 * 0x10) + (temp_r0_4 * 4)), s32 *, 0xD0) != 0) goto block_47;
        goto block_120;
block_40:
        sub_DllBattle_000003A8(0, 0, 0);
block_47:
        temp_r6_2 = M2C_FIELD(arg0, u16 *, 0xC6);
        temp_r5_2 = M2C_FIELD(arg0, u8 *, 0xC3);
        if (M2C_FIELD(arg0, u8 *, 0x18) != 2) goto block_50;
        if (sub_DllBattle_0006D13C(M2C_FIELD(arg0, u8 *, 0xC2), temp_r5_2) != 0) goto block_50;
        if (sub_DllBattle_000004A8(temp_r6_2, 0xB) == 0) goto block_62;
block_50:
        if (M2C_FIELD(arg0, u8 *, 0xC2) == temp_r5_2) goto block_62;
        temp_r0_5 = sub_DllBattle_000A95B0(arg0, M2C_FIELD(arg0, u8 *, 0xC3));
        M2C_FIELD(arg0, u8 **, 0x20) = temp_r0_5;
        if (sub_DllBattle_0007A934(temp_r0_5, 0xD) == 0) goto block_68;
        case 2:
        temp_r0_6 = M2C_FIELD(arg0, u32 *, 0x10);
        if (!(temp_r0_6 != 7)) {
            var_r5_2 = 4;
            goto block_78;
        }
        if ((s32) temp_r0_6 >= 7) goto block_73;
        if (temp_r0_6 != 0) {
        } else {
            var_r5_2 = 5;
            goto block_78;
        }
        if (temp_r0_6 != 1) {
        } else {
            var_r5_2 = 1;
            goto block_78;
        }
        if (temp_r0_6 != 2) goto block_61;
        var_r5_2 = 6;
        goto block_78;
block_62:
        temp_r0_7 = M2C_FIELD(arg0, u8 *, 0xC4);
        temp_r1_2 = M2C_FIELD(arg0, u8 *, 0xC3);
        if ((u32) temp_r0_7 >= 4U) goto block_65;
        if ((u32) temp_r1_2 >= 0xAU) goto block_65;
        goto block_66;
block_66:
        M2C_FIELD((arg0 + (temp_r1_2 * 4) + temp_r0_7), s8 *, 0x170) = 2;
        M2C_FIELD((arg0 + (temp_r1_2 * 0x10) + (temp_r0_7 * 4)), s32 *, 0xD0) = 0;
        goto block_120;
block_65:
block_71:
block_117:
        sub_DllBattle_000003A8(0, 0, 0);
        goto block_120;
block_68:
        temp_r0_8 = M2C_FIELD(arg0, u8 *, 0xC4);
        temp_r1_3 = M2C_FIELD(arg0, u8 *, 0xC3);
        if ((u32) temp_r0_8 >= 4U) goto block_71;
        if ((u32) temp_r1_3 >= 0xAU) goto block_71;
        goto block_72;
block_72:
        var_r1 = 0;
        var_r0_5 = arg0 + (temp_r1_3 * 0x10) + (temp_r0_8 * 4);
        M2C_FIELD((arg0 + (temp_r1_3 * 4) + temp_r0_8), s8 *, 0x170) = 2;
        goto block_119;
block_73:
        if (temp_r0_6 != 8) {
        } else {
            var_r5_2 = 0;
            goto block_78;
        }
        if (temp_r0_6 != 0xE) goto block_77;
        var_r5_2 = 3;
        goto block_78;
block_78:
        if (M2C_FIELD(arg0, s32 *, 0xB8) == 0) goto block_82;
        temp_r0_9 = M2C_FIELD(arg0, s32 *, 0xBC);
        if (temp_r0_9 < 0) {
        } else {
            if (temp_r0_9 == var_r5_2) goto block_82;
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = var_r5_2;
        M2C_FIELD(arg0, s32 *, 0x14) = sub_DllBattle_00000DC0(M2C_FIELD(arg0, void **, 0xB4));
        sub_DllBattle_00001E20(M2C_FIELD(arg0, s32 *, 0xB4), M2C_FIELD(*M2C_FIELD(&data_DllBattle_001092B0, u8 ***, 0xC), s32 (**)(...), 0x34)(M2C_FIELD(&data_DllBattle_001092B0, u8 ***, 0xC)), var_r5_2, M2C_FIELD((arg0 + 0xB4), s32 *, 4), 0x10, 0, 0);
        case 3:
block_82:
        if (sub_DllBattle_00001E28(M2C_FIELD(arg0, s32 *, 0xB4)) == 0) {
        } else {
            var_r0 = 3;
            goto block_110;
        }
        temp_r5_3 = arg0 + 0x24;
        sub_DllBattle_00001E80(temp_r5_3, M2C_FIELD(arg0, s32 *, 0xB8), M2C_FIELD(arg0, s32 *, 0x14), &data_DllBattle_000DC9E0);
        M2C_FIELD(temp_r5_3, u8 **, 0x48) = temp_r5_3;
        sub_DllBattle_00001E88(arg0 + 0x28, &data_DllBattle_000DB71C, -1);
        temp_r0_10 = sub_DllBattle_00001E90(arg0 + 0x24, &data_DllBattle_000DC9D4);
        if (temp_r0_10 == 0) {
        } else {
            *temp_r0_10 = arg0;
            case 5:
        }
        temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x20);
        temp_r0_12 = M2C_FIELD(temp_r0_11, u16 *, 0x160);
        temp_r1_4 = arg0 + (M2C_FIELD(temp_r0_11, u8 *, 0x19) * 8);
        var_r2 = M2C_FIELD(temp_r1_4, u16 *, 0x19C);
        if (var_r2 == temp_r0_12) goto block_101;
        var_z = var_r2 == 0;
        if (var_r2 == 0) {
        } else {
            var_r2 = M2C_FIELD(temp_r1_4, u16 *, 0x19E);
            var_z = var_r2 == temp_r0_12;
            goto block_90;
        }
        M2C_FIELD(temp_r1_4, u16 *, 0x19C) = temp_r0_12;
block_90:
        if (var_z) goto block_101;
        var_z_2 = var_r2 == 0;
        if (var_r2 == 0) {
        } else {
            var_r2 = M2C_FIELD(temp_r1_4, u16 *, 0x1A0);
            var_z_2 = var_r2 == temp_r0_12;
            goto block_94;
        }
        M2C_FIELD(temp_r1_4, u16 *, 0x19E) = temp_r0_12;
block_94:
        if (var_z_2) goto block_101;
        var_z_3 = var_r2 == 0;
        if (var_r2 == 0) {
        } else {
            var_r2 = M2C_FIELD(temp_r1_4, u16 *, 0x1A2);
            var_z_3 = var_r2 == temp_r0_12;
            goto block_98;
        }
        M2C_FIELD(temp_r1_4, u16 *, 0x1A0) = temp_r0_12;
block_98:
        if (var_z_3) goto block_101;
        if (var_r2 != 0) goto block_101;
        M2C_FIELD(temp_r1_4, u16 *, 0x1A2) = temp_r0_12;
block_101:
        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_r6_3 = M2C_FIELD(arg0, u8 *, 0xC4);
        if ((u32) M2C_FIELD(temp_r5_4, u8 *, 0x152) > (u32) temp_r6_3) {
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r5_5 = M2C_FIELD((temp_r5_4 + (temp_r6_3 * 0xE)), u16 *, 0x11C);
        M2C_FIELD(arg0, u16 *, 0xC6) = temp_r5_5;
        temp_r0_13 = sub_DllBattle_00001E90(arg0 + 0x24, ((s32 *)"p_WazaNo"));
        if (temp_r0_13 == 0) {
        } else {
            *temp_r0_13 = (u8 *) temp_r5_5;
        }
        temp_r0_14 = sub_DllBattle_00001E90(arg0 + 0x24, ((s32 *)"p_Score"));
        if (temp_r0_14 == 0) {
        } else {
            *temp_r0_14 = 0;
        }
        var_r5 = 7;
        case 7:
        if (sub_DllBattle_00001E98(arg0 + 0x24) == 0) goto block_111;
        case 6:
        default:
        var_r0 = var_r5;
block_110:
        return var_r0;
block_111:
        temp_r0_15 = sub_DllBattle_00001E90(arg0 + 0x24, ((s32 *)"p_Score"));
        if (temp_r0_15 == 0) {
        } else {
            var_r2_2 = *temp_r0_15;
            goto block_114;
        }
        var_r2_2 = 0;
block_114:
        temp_r0_16 = M2C_FIELD(arg0, u8 *, 0xC4);
        temp_r1_5 = M2C_FIELD(arg0, u8 *, 0xC3);
        if ((u32) temp_r0_16 >= 4U) goto block_117;
        if ((u32) temp_r1_5 >= 0xAU) goto block_117;
        goto block_118;
block_118:
        var_r0_5 = arg0 + (temp_r1_5 * 0x10) + (temp_r0_16 * 4);
        M2C_FIELD((arg0 + (temp_r1_5 * 4) + temp_r0_16), s8 *, 0x170) = 0;
        var_r1 = M2C_FIELD(var_r0_5, s32 *, 0xD0) + var_r2_2;
block_119:
        M2C_FIELD(var_r0_5, u8 **, 0xD0) = var_r1;
block_120:
        return 9U;
        case 9:
        if (!(M2C_FIELD(arg0, u8 *, 0x27B) == 0)) {
            var_r1_2 = M2C_FIELD(arg0, u8 *, 0xC1);
            goto block_124;
        }
        goto block_127;
block_124:
        temp_r1_6 = M2C_FIELD(arg0, u8 *, 0x27A) + 1;
        temp_hi = sub_DllBattle_0007AB50(M2C_FIELD(arg0, u8 **, 0), var_r1_2) > (u32) temp_r1_6;
        M2C_FIELD(arg0, u8 *, 0x27A) = temp_r1_6;
        if (temp_hi) goto block_133;
        if (M2C_FIELD(arg0, u8 *, 0x27B) != 0) break;
        goto block_128;
block_127:
        var_r1_2 = (M2C_FIELD(arg0, u8 *, 0xC1) & 1) ^ 1;
        goto block_124;
block_128:
        temp_r0_17 = M2C_FIELD(arg0, u8 *, 0x18);
        if (temp_r0_17 == 0) break;
        if (temp_r0_17 == 3) break;
        M2C_FIELD(arg0, u8 *, 0x27B) = 1U;
        M2C_FIELD(arg0, u8 *, 0x27A) = 0U;
        goto block_133;
        case 8:
        break;
    }
    M2C_FIELD(arg0, u8 *, 0x27A) = 0U;
    M2C_FIELD(arg0, u8 *, 0x27B) = 0U;
    temp_r0_18 = M2C_FIELD(arg0, u8 *, 0xC4) + 1;
    M2C_FIELD(arg0, u8 *, 0xC4) = temp_r0_18;
    if ((u32) temp_r0_18 < (u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0x152)) goto block_133;
block_61:
block_77:
    return 1U;
block_133:
    return 4U;
}
