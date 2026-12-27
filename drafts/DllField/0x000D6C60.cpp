//! DllField:0x000D6C60 sub_DllField_000D6C60
#include "types.h"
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


extern "C" s32 sub_DllField_000002E0(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000BF8(int);
extern "C" s32 sub_DllField_000011B8(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllField_00001318(...);
extern "C" s32 sub_DllField_000016F0(s32, int);
extern "C" s32 sub_DllField_00003C68(s32, int);
extern "C" u32 sub_DllField_000059E0(s32, u32);
extern "C" s32 sub_DllField_000059E8(s32, u32);
extern "C" s32 sub_DllField_000059F0(s32, u32);
extern "C" s32 sub_DllField_000059F8(s32, u32);
extern "C" s32 sub_DllField_00005A00(s32, u32);
extern "C" s32 sub_DllField_00005A08(s32, u32);
extern "C" s32 sub_DllField_00005A10(s32, u32);
extern "C" s32 sub_DllField_00005A18(s32, u32);
extern "C" s32 sub_DllField_00069100(u8 *, u32, u32, s32, int, u32, s32, s32);
















extern "C" void sub_DllField_000D6C60(u8 *arg0) {
    s32 temp_r0_3;
    u8 temp_r6_2;
    u8 temp_r6_4;
    s32 temp_sb;
    s32 var_r7_2;
    s32 var_sl;
    u16 temp_r6;
    u16 temp_r6_c;
    u16 temp_r6_3;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r0_4_c;
    u32 temp_r1;
    u32 var_r7;
    u32 var_r8;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_6;
    u8 *temp_r8;
    u8 *temp_sb_2;
    var_r7 = 0;
    do {
        temp_r0 = sub_DllField_000059E0(M2C_FIELD(arg0, s32 *, 0x18), var_r7);
        if ((u32) (temp_r0 - 1) > 2U) {
            goto block_20;
        }
        temp_sb = temp_r0 - 1;
        temp_r8 = arg0 + (var_r7 << 5);
        temp_r4 = temp_r8 + 0x48;
        M2C_FIELD((arg0 + (temp_sb * 4)), u32 *, 0x3C) = var_r7;
        M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) ((0x07FFFFFF & (sub_DllField_000059E8(M2C_FIELD(arg0, s32 *, 0x18), var_r7) << 0x10)) | (M2C_FIELD(temp_r4, s32 *, 0x18) & ~0x07000000 & ~0xFF0000));
        M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x18) & ~0xF8000000) | (sub_DllField_000059F0(M2C_FIELD(arg0, s32 *, 0x18), var_r7) << 0x1B));
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) ((sub_DllField_000059F8(M2C_FIELD(arg0, s32 *, 0x18), var_r7) & 3) | (M2C_FIELD(temp_r4, s32 *, 0x1C) & ~3));
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) ((0x7C & (sub_DllField_00005A00(M2C_FIELD(arg0, s32 *, 0x18), var_r7) * 4)) | (M2C_FIELD(temp_r4, s32 *, 0x1C) & ~0x7C));
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) ((0xF80 & (sub_DllField_00005A08(M2C_FIELD(arg0, s32 *, 0x18), var_r7) << 7)) | (M2C_FIELD(temp_r4, s32 *, 0x1C) & ~0xF80));
        sub_DllField_000002E0(temp_r4, sub_DllField_00005A10(M2C_FIELD(arg0, s32 *, 0x18), var_r7));
        M2C_FIELD(((u8 *) (arg0 + (var_r7 * 4))), s32 *, 0xE8) = sub_DllField_00005A18(M2C_FIELD(arg0, s32 *, 0x18), var_r7);
        temp_r1 = M2C_FIELD(temp_r8, u32 *, 0x60);
        u8 * arg0_157 = M2C_FIELD(((u8 *) (arg0 + (var_r7 * 4))), u8 **, 0x4);
        s32 arg6_157 = (s32) (M2C_FIELD((temp_r8 + 0x60), s32 *, 4) & 3);
        sub_DllField_00069100(arg0_157, var_r7, var_r7, temp_sb, (u32) (temp_r1 << 5) >> 0x15, temp_r1 >> 0x1B, arg6_157, 1);
        temp_r4_3 = M2C_FIELD(((u8 *) (arg0 + (var_r7 * 4))), u8 **, 0x28);
        if (!(temp_r0 >= 6U)) {
            switch (temp_r0) {
            case 1:
                goto sw1_1;
            case 2:
                goto sw1_2;
            case 3:
                goto sw1_3;
            case 4:
                goto sw1_4;
            case 5:
                goto sw1_5;
            case 0:
                goto sw1_0;
            }
        }
        goto block_19;
sw1_1:
sw1_2:
sw1_3:
        {
            u8 * c65_0 = M2C_FIELD(temp_r4_3, u8 **, 0x2C);
            temp_r6 = M2C_FIELD(c65_0, u16 *, 6);
        }
        temp_r6_c = temp_r6;
        M2C_FIELD(temp_r4_3, s32 *, 0x14) = (s32) temp_r6_c;
        if (!(sub_DllField_000016F0(M2C_FIELD(temp_r4_3, s32 *, 4), temp_r6_c) != 0)) {
            sub_DllField_000011B8(M2C_FIELD(temp_r4_3, Unk_DllBattle_Obj8 **, 4), temp_r6_c, 1);
        }
        sub_DllField_00003C68(M2C_FIELD(temp_r4_3, s32 *, 4), temp_r6_c);
        sub_DllField_00001318(M2C_FIELD(temp_r4_3, s32 *, 4), temp_r6_c);
        if (!(M2C_FIELD(temp_r4_3, u8 *, 0x10) == 0)) {
            temp_r6_2 = temp_r6_c + 4;
            M2C_FIELD(temp_r4_3, s32 *, 0x18) = temp_r6_2;
            if (!(sub_DllField_000016F0(M2C_FIELD(temp_r4_3, s32 *, 4), (u16) temp_r6_2) != 0)) {
                sub_DllField_000011B8(M2C_FIELD(temp_r4_3, Unk_DllBattle_Obj8 **, 4), (u16) temp_r6_2, 1);
            }
            sub_DllField_00003C68(M2C_FIELD(temp_r4_3, s32 *, 4), (u16) temp_r6_2);
            sub_DllField_00001318(M2C_FIELD(temp_r4_3, s32 *, 4), (u16) temp_r6_2);
        }
        M2C_FIELD(temp_r4_3, s32 *, 0x24) = 4;
        M2C_FIELD((temp_r4_3 + 0x24), s32 *, 4) = 1;
        goto block_20;
sw1_4:
sw1_5:
        {
            s32 *at_5 = &M2C_FIELD(temp_r4_3, s32 *, 0x24);
            *at_5 = 0;
        }
        goto block_20;
sw1_0:
block_19:
        sub_DllField_00000330(0, 0, 0);
block_20:
        var_r7 += 1;
    } while (var_r7 < 5U);
    var_r8 = 0;
    do {
        temp_r0_2 = sub_DllField_000059E0(M2C_FIELD(arg0, s32 *, 0x18), var_r8);
        if (!(temp_r0_2 != 4)) {
            var_r7_2 = 1;
        } else {
            if (!(temp_r0_2 != 5)) {
                var_r7_2 = 0;
                goto block_27;
            }
            goto block_56;
        }
block_27:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44);
        if (!(M2C_FIELD(arg0, s32 *, 0x3C) == -1)) {
            if (temp_r0_3 == -1) {
                goto block_34;
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x40) != -1)) {
                var_sl = 1;
                goto block_36;
            }
            sub_DllField_00000330(0, 0, 0);
            return;
        }
        if (temp_r0_3 == -1) {
            if (sub_DllField_00000BF8(2) == 0) {
                goto block_35;
            }
block_34:
            var_sl = 2;
        } else {
block_35:
            var_sl = 0;
        }
block_36:
        temp_sb_2 = arg0 + (var_r8 << 5);
        if (!(var_r7_2 == 0)) {
            M2C_FIELD((arg0 + (var_sl * 4)), u32 *, 0x3C) = var_r8;
        }
        temp_r4_4 = temp_sb_2 + 0x48;
        M2C_FIELD(temp_r4_4, s32 *, 0x18) = (s32) ((0x07FFFFFF & (sub_DllField_000059E8(M2C_FIELD(arg0, s32 *, 0x18), var_r8) << 0x10)) | (M2C_FIELD(temp_r4_4, s32 *, 0x18) & ~0x07000000 & ~0xFF0000));
        u32 var_r8_in = var_r8;
        M2C_FIELD(temp_r4_4, s32 *, 0x18) = (s32) ((M2C_FIELD(temp_r4_4, s32 *, 0x18) & ~0xF8000000) | (sub_DllField_000059F0(M2C_FIELD(arg0, s32 *, 0x18), var_r8_in) << 0x1B));
        M2C_FIELD(temp_r4_4, s32 *, 0x1C) = (s32) ((sub_DllField_000059F8(M2C_FIELD(arg0, s32 *, 0x18), var_r8) & 3) | (M2C_FIELD(temp_r4_4, s32 *, 0x1C) & ~3));
        u8 * arg0_in = arg0;
        M2C_FIELD(temp_r4_4, s32 *, 0x1C) = (s32) ((0x7C & (sub_DllField_00005A00(M2C_FIELD(arg0_in, s32 *, 0x18), var_r8) * 4)) | (M2C_FIELD(temp_r4_4, s32 *, 0x1C) & ~0x7C));
        M2C_FIELD(temp_r4_4, s32 *, 0x1C) = (s32) ((0xF80 & (sub_DllField_00005A08(M2C_FIELD(arg0, s32 *, 0x18), var_r8) << 7)) | (M2C_FIELD(temp_r4_4, s32 *, 0x1C) & ~0xF80));
        sub_DllField_000002E0(temp_r4_4, sub_DllField_00005A10(M2C_FIELD(arg0, s32 *, 0x18), var_r8));
        M2C_FIELD(((u8 *) (arg0 + (var_r8 * 4))), s32 *, 0xE8) = sub_DllField_00005A18(M2C_FIELD(arg0, s32 *, 0x18), var_r8);
        temp_r0_4 = M2C_FIELD(temp_sb_2, u32 *, 0x60);
        temp_r0_4_c = temp_r0_4;
        sub_DllField_00069100(M2C_FIELD(((u8 *) (arg0 + (var_r8 * 4))), u8 **, 0x28), var_r8, var_r8, var_sl, (u32) (temp_r0_4_c << 5) >> 0x15, temp_r0_4_c >> 0x1B, (s32) (M2C_FIELD((temp_sb_2 + 0x60), s32 *, 4) & 3), var_r7_2);
        temp_r4_6 = M2C_FIELD(((u8 *) (arg0 + (var_r8 * 4))), u8 **, 0x28);
        if (!(temp_r0_2 >= 6U)) {
            switch (temp_r0_2) {
            case 1:
                goto sw2_1;
            case 2:
                goto sw2_2;
            case 3:
                goto sw2_3;
            case 4:
                goto sw2_4;
            case 5:
                goto sw2_5;
            case 0:
                goto sw2_0;
            }
        }
        goto block_55;
sw2_1:
sw2_2:
sw2_3:
        temp_r6_3 = M2C_FIELD(M2C_FIELD(temp_r4_6, u8 **, 0x2C), u16 *, 6);
        {
            s32 *at_7 = &M2C_FIELD(temp_r4_6, s32 *, 0x14);
            *at_7 = (s32) temp_r6_3;
        }
        if (!(sub_DllField_000016F0(M2C_FIELD(temp_r4_6, s32 *, 4), temp_r6_3) != 0)) {
            sub_DllField_000011B8(M2C_FIELD(temp_r4_6, Unk_DllBattle_Obj8 **, 4), temp_r6_3, 1);
        }
        sub_DllField_00003C68(M2C_FIELD(temp_r4_6, s32 *, 4), temp_r6_3);
        sub_DllField_00001318(M2C_FIELD(temp_r4_6, s32 *, 4), temp_r6_3);
        if (!(M2C_FIELD(temp_r4_6, u8 *, 0x10) == 0)) {
            temp_r6_4 = temp_r6_3 + 4;
            M2C_FIELD(temp_r4_6, s32 *, 0x18) = temp_r6_4;
            if (!(sub_DllField_000016F0(M2C_FIELD(temp_r4_6, s32 *, 4), (u16) temp_r6_4) != 0)) {
                sub_DllField_000011B8(M2C_FIELD(temp_r4_6, Unk_DllBattle_Obj8 **, 4), (u16) temp_r6_4, 1);
            }
            sub_DllField_00003C68(M2C_FIELD(temp_r4_6, s32 *, 4), (u16) temp_r6_4);
            sub_DllField_00001318(M2C_FIELD(temp_r4_6, s32 *, 4), (u16) temp_r6_4);
        }
        M2C_FIELD(temp_r4_6, s32 *, 0x28) = 1;
        M2C_FIELD(temp_r4_6, s32 *, 0x24) = 4;
        goto block_56;
sw2_4:
sw2_5:
        M2C_FIELD(temp_r4_6, s32 *, 0x24) = 0;
        goto block_56;
sw2_0:
block_55:
        sub_DllField_00000330(0, 0, 0);
block_56:
        var_r8 += 1;
    } while (var_r8 < 5U);
    return;
}
