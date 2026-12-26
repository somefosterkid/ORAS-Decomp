//! DllField:0x000233D4 sub_DllField_000233D4
#include "DllField/Unk_Field36.h"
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


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" s32 sub_DllField_00000C18(s32);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(s32, u8 *);
extern "C" s32 sub_DllField_00000CA8(...);
extern "C" s32 sub_DllField_00000D60(s32, Unk_F36Pair34 *, s32 *);
extern "C" s32 sub_DllField_00000D68(s32);
extern "C" s32 sub_DllField_00001588(s32);
extern "C" s32 sub_DllField_00001590(u8 *, u8 *);
extern "C" s32 sub_DllField_00001598(s32);
extern "C" s32 sub_DllField_000015A0(s32);
extern "C" s32 sub_DllField_000015A8(s32);
extern "C" s32 sub_DllField_000015B0(u8 *, u8 *, s32);
extern "C" s32 sub_DllField_000015B8(s32);
extern "C" s32 sub_DllField_000015C0(u8 *, u8 *, s32);
extern "C" Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *, Unk_F36Pair);

















extern s32 data_005F46D8;
extern s32 data_005F46DC;

extern "C" s32 sub_DllField_000233D4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sb_3;
    s32 temp_sl;
    s32 temp_sl_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r5;
    s8 kept = 9;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 0xC);
    if (temp_r5 == 0) {
        return 0;
    }
    temp_sl = M2C_FIELD(arg0, s32 *, 0x44);
    if (!(sub_DllField_00001588(temp_sl) == 9)) {
        temp_sl_2 = M2C_FIELD(arg0, s32 *, 0xC);
        { s32 rc = sub_DllField_00000C10(data_005F46DC, 0); temp_r6 = rc; }
        var_r0 = sub_DllField_000001F8(0x44, sub_DllField_00000C18(temp_sl_2));
        if (!(var_r0 == 0)) {
            var_r0 = sub_DllField_00000C20(var_r0, sub_DllField_00000C18(temp_sl_2));
            M2C_FIELD(var_r0, s32 *, 0x18) = 0;
            M2C_FIELD(var_r0, s32 *, 0x1C) = 0;
            M2C_FIELD(var_r0, s32 *, 0x20) = 0;
            M2C_FIELD(var_r0, s8 *, 0x28) = 0;
            M2C_FIELD(var_r0, s8 *, 0x2E) = 0;
            M2C_FIELD(var_r0, s32 *, 0) = 0;
            M2C_FIELD(var_r0, s8 *, 0x30) = 0;
            M2C_FIELD(var_r0, s32 *, 0x34) = 0;
            M2C_FIELD((var_r0 + 0x34), s32 *, 4) = -1;
            M2C_FIELD(var_r0, s8 *, 0x3C) = kept;
        }
        M2C_FIELD(var_r0, s32 *, 0x14) = temp_r6;
        s32 temp_sl_2_in = temp_sl_2;
        sub_DllField_00000C28(temp_sl_2_in, var_r0);
        sub_DllField_00001590(var_r0, M2C_FIELD(arg0, u8 **, 0x10));
        return 1;
    }
    temp_r0 = sub_DllField_00001598(temp_sl);
    if (!(temp_r0 == 9)) {
        {
            Unk_F36Pair34 sp10;
            s32 spC;
            {
                u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 0x10C);
                Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
                sub_DllField_0008F6EC(&sp10, f36p);
            }
            sub_DllField_00000CA8(temp_r5, temp_r0, &sp10, 1);
            sub_DllField_00000D60(temp_r5, &sp10, &spC);
            if (sub_DllField_00000D68(spC) == 0) {
                temp_sb = M2C_FIELD(arg0, s32 *, 0xC);
                temp_r6_3 = sub_DllField_00000C10(data_005F46DC, 0);
                var_r0_3 = sub_DllField_000001F8(0x44, sub_DllField_00000C18(temp_sb));
                if (!(var_r0_3 == 0)) {
                    var_r0_3 = sub_DllField_00000C20(var_r0_3, sub_DllField_00000C18(temp_sb));
                    {
                        s32 *rt_7 = &M2C_FIELD(var_r0_3, s32 *, 0x18);
                        rt_7[0] = 0;
                        rt_7[1] = 0;
                    }
                    M2C_FIELD(var_r0_3, s32 *, 0x20) = 0;
                    M2C_FIELD(var_r0_3, s8 *, 0x28) = 0;
                    M2C_FIELD(var_r0_3, s8 *, 0x2E) = 0;
                    M2C_FIELD(var_r0_3, s32 *, 0) = 0;
                    M2C_FIELD(var_r0_3, s32 *, 0x30) = 0;
                    M2C_FIELD(var_r0_3, s32 *, 0x34) = 0;
                    M2C_FIELD(var_r0_3, s32 *, 0x38) = 0;
                    M2C_FIELD(var_r0_3, s8 *, 0x3C) = 9;
                    M2C_FIELD(var_r0_3, s8 *, 0x42) = 1;
                }
                M2C_FIELD(var_r0_3, s32 *, 0x14) = temp_r6_3;
                sub_DllField_00000C28(temp_sb, var_r0_3);
                sub_DllField_00001590(var_r0_3, M2C_FIELD(arg0, u8 **, 0x10));
                return 1;
            }
        }
    }
    if (!(sub_DllField_000015A0(temp_sl) == 0)) {
        temp_r8 = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r6_2 = sub_DllField_00000C10(data_005F46DC, 0);
        var_r0_2 = sub_DllField_000001F8(0x3C, sub_DllField_00000C18(temp_r8));
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllField_00000C20(var_r0_2, sub_DllField_00000C18(temp_r8));
            M2C_FIELD(var_r0_2, s32 *, 0x18) = 0;
            M2C_FIELD(var_r0_2, s32 *, 0x1C) = 0;
            M2C_FIELD(var_r0_2, s32 *, 0x20) = 0;
            M2C_FIELD(var_r0_2, s8 *, 0x28) = 0;
            M2C_FIELD(var_r0_2, s8 *, 0x2E) = 0;
            M2C_FIELD(var_r0_2, s32 *, 0) = 0;
            M2C_FIELD(var_r0_2, s32 *, 0x30) = 0;
            M2C_FIELD((var_r0_2 + 0x30), s32 *, 4) = -1;
        }
        M2C_FIELD(var_r0_2, s32 *, 0x14) = temp_r6_2;
        u8 * var_r0_2_in = var_r0_2;
        sub_DllField_00000C28(temp_r8, var_r0_2_in);
        sub_DllField_00001590(var_r0_2, M2C_FIELD(arg0, u8 **, 0x10));
        return 1;
        temp_sb = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r6_3 = sub_DllField_00000C10(data_005F46DC, 0);
        var_r0_3 = sub_DllField_000001F8(0x44, sub_DllField_00000C18(temp_sb));
        if (!(var_r0_3 == 0)) {
            var_r0_3 = sub_DllField_00000C20(var_r0_3, sub_DllField_00000C18(temp_sb));
            {
                s32 *rt_7 = &M2C_FIELD(var_r0_3, s32 *, 0x18);
                rt_7[0] = 0;
                rt_7[1] = 0;
            }
            M2C_FIELD(var_r0_3, s32 *, 0x20) = 0;
            M2C_FIELD(var_r0_3, s8 *, 0x28) = 0;
            M2C_FIELD(var_r0_3, s8 *, 0x2E) = 0;
            M2C_FIELD(var_r0_3, s32 *, 0) = 0;
            M2C_FIELD(var_r0_3, s32 *, 0x30) = 0;
            M2C_FIELD(var_r0_3, s32 *, 0x34) = 0;
            M2C_FIELD(var_r0_3, s32 *, 0x38) = 0;
            M2C_FIELD(var_r0_3, s8 *, 0x3C) = 9;
            M2C_FIELD(var_r0_3, s8 *, 0x42) = 1;
        }
        M2C_FIELD(var_r0_3, s32 *, 0x14) = temp_r6_3;
        sub_DllField_00000C28(temp_sb, var_r0_3);
        sub_DllField_00001590(var_r0_3, M2C_FIELD(arg0, u8 **, 0x10));
        return 1;
    }
    temp_r0_2 = sub_DllField_000015A8(temp_sl);
    if (temp_r0_2 != 9) {
        temp_sb_2 = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r8_2 = sub_DllField_00000C10(data_005F46D8, 0);
        temp_r0_3 = sub_DllField_000001F8(0x34, sub_DllField_00000C18(temp_sb_2));
        if (!(temp_r0_3 != 0)) {
            var_r5 = 0;
        } else {
            u8 * temp_r0_3_in = temp_r0_3;
            temp_r0_4 = sub_DllField_00000C20(temp_r0_3_in, sub_DllField_00000C18(temp_sb_2));
            var_r5 = temp_r0_4;
            M2C_FIELD(temp_r0_4, s32 *, 0) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x2C) = 0;
        }
        M2C_FIELD(var_r5, s32 *, 0x14) = temp_r8_2;
        sub_DllField_00000C28(temp_sb_2, var_r5);
        sub_DllField_000015B0(var_r5, M2C_FIELD(arg0, u8 **, 0x10), temp_r0_2);
        return 1;
    }
    if ((temp_r0_5 = sub_DllField_000015B8(temp_sl)) == 9) {
        return 0;
    }
    temp_r8_3 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_sb_3 = sub_DllField_00000C10(data_005F46D8, 0);
    var_r0_4 = sub_DllField_000001F8(0x38, sub_DllField_00000C18(temp_r8_3));
    if (!(var_r0_4 == 0)) {
        var_r0_4 = sub_DllField_00000C20(var_r0_4, sub_DllField_00000C18(temp_r8_3));
        M2C_FIELD(var_r0_4, s32 *, 0) = 0;
        M2C_FIELD(var_r0_4, s16 *, 0x18) = 0;
        M2C_FIELD(var_r0_4, s32 *, 0x1C) = 0;
        M2C_FIELD(var_r0_4, s32 *, 0x20) = 0;
        M2C_FIELD(var_r0_4, s32 *, 0x30) = 0;
    }
    M2C_FIELD(var_r0_4, s32 *, 0x14) = temp_sb_3;
    sub_DllField_00000C28(temp_r8_3, var_r0_4);
    sub_DllField_000015C0(var_r0_4, M2C_FIELD(arg0, u8 **, 0x10), temp_r0_5);
    return 1;
    return 0;
}
