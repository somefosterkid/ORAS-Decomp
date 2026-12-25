//@flags: fpreg
//! DllField:0x000362E0 sub_DllField_000362E0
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_DllField_00000330(int, int, int);
extern "C" s32 sub_DllField_00000530(s32);
extern "C" s32 sub_DllField_00001178(u8 *, int);
extern "C" s32 sub_DllField_00001DA8(...);
extern "C" s32 sub_DllField_00001DB0(...);
extern "C" s32 sub_DllField_00034B24(u8 *, s32, s32, s32, s32, s32, int);
extern "C" s32 sub_DllField_00037228(u8 *);
extern "C" s32 sub_DllField_00085974(u8 *, u8 *, int);
extern "C" s32 sub_DllField_00085D94(u8 *);
extern "C" s32 sub_DllField_00085F24(u8 *);












extern s32 sub_DllField_00037A78;
extern s32 sub_DllField_00037AC4;
extern s32 sub_DllField_00037B0C;

extern "C" s32 sub_DllField_000362E0(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r1_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u16 temp_r1;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u32 temp_r0_5_c;
    u32 temp_r5_4;
    u32 var_r1;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_r0_8;
    s32 two;
    s32 temp_r5_c;
    u8 *arg0_in_2;
    u8 *val;
    u8 *arg0_in;
    u16 dimA;
    u16 dimB;
    u16 cnt;
    two = 2;
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x32);
    switch (temp_r1) {
    case 0:
        M2C_FIELD(arg0, u16 *, 0x32) = 1U;
    case 1:
        {
            u16 *at_1 = &M2C_FIELD(arg0, u16 *, 0x32);
            *at_1 = (u16) two;
        }
        goto dupret_r0;
    case 2:
        temp_r5 = sub_DllField_00001178(M2C_FIELD(arg0, u8 **, 0x34), 2);
        temp_r5_c = temp_r5;
        if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
            sub_DllField_00000330(0, 0, 0);
            sub_DllField_00085D94(arg0);
        }
        if (temp_r5_c == 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
            M2C_FIELD(arg0, s32 *, 0x5C) = 0;
            M2C_FIELD(arg0, s32 *, 0x64) = 0;
            M2C_FIELD(arg0, s32 *, 0x68) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x60) = temp_r5_c;
        }
        sub_DllField_00037228(arg0);
        {
            arg0_in_2 = arg0;
            val = arg0_in_2 + 0x80;
            {
                u8 * c55_0 = M2C_FIELD(arg0_in_2, u8 **, 4);
                u8 * c55_1 = M2C_FIELD(arg0_in_2, u8 **, 0);
                u8 * c55_2 = M2C_FIELD(arg0_in_2, u8 **, 0x34);
                sub_DllField_00034B24(val, M2C_FIELD(c55_0, s32 *, 4), M2C_FIELD(c55_1, s32 *, 0x2C), M2C_FIELD(arg0_in_2, s32 *, 0x34), M2C_FIELD(arg0_in_2, s32 *, 0x58), M2C_FIELD(c55_2, s32 *, 0x50), 0);
            }
        }
        sub_DllField_00085974(arg0, arg0 + 0xC, 0);
        M2C_FIELD(arg0, u16 *, 0x32) = 3U;
        goto dupret_r0;
    case 3:
        if (sub_DllField_00085974(arg0, arg0 + 0xC, 1) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
                sub_DllField_00000330(0, 0, 0);
                if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
                    sub_DllField_00000530(M2C_FIELD(arg0, s32 *, 0x78) - 8);
                    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x74);
                    if (temp_r0_2 != 0) {
                        sub_DllField_00000530(temp_r0_2 - 8);
                    }
                    M2C_FIELD(arg0, s32 *, 0x78) = 0;
                    M2C_FIELD(arg0, s32 *, 0x74) = 0;
                }
            }
            temp_r5_2 = M2C_FIELD(arg0, u16 *, 0x30);
            var_r0 = _ZnajP17Unk_DllField_Heap((temp_r5_2 * 0xC) + 8, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
            if (var_r0 != 0) {
                temp_r0_3 = var_r0 + 8;
                M2C_FIELD(((u8 *) (temp_r0_3 - 8)), s32 *, 0) = 0xC;
                M2C_FIELD(((u8 *) (temp_r0_3 - 8)), s32 *, 4) = (s32) temp_r5_2;
                var_r0 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_3, &sub_DllField_00037B0C, 0xC, temp_r5_2);
            }
            M2C_FIELD(arg0, s32 *, 0x78) = var_r0;
            temp_r5_3 = M2C_FIELD(arg0, u16 *, 0x30);
            var_r0_2 = _ZnajP17Unk_DllField_Heap((temp_r5_3 * 0x10) + 8, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
            if (var_r0_2 != 0) {
                temp_r0_4 = var_r0_2 + 8;
                M2C_FIELD(((u8 *) (temp_r0_4 - 8)), s32 *, 0) = 0x10;
                M2C_FIELD(((u8 *) (temp_r0_4 - 8)), s32 *, 4) = (s32) temp_r5_3;
                var_r0_2 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_4, &sub_DllField_00037A78, 0x10, temp_r5_3);
            }
            {
                s32 *at = &M2C_FIELD(arg0, s32 *, 0x74);
                *at = var_r0_2;
            }
            arg0_in = arg0;
            if (M2C_FIELD(arg0_in, s32 *, 0xB4) != 0) {
                sub_DllField_00000330(0, 0, 0);
                sub_DllField_00085F24(arg0_in);
            }
            dimA = M2C_FIELD(arg0_in, u16 *, 0x14);
            dimB = M2C_FIELD(arg0_in, u16 *, 0x16);
            cnt = M2C_FIELD(arg0_in, u16 *, 0x30);
            temp_r0_5_c = (u32) ((dimA + dimB) << 1);
            temp_r0_5_c += 4;
            temp_r0_5_c += cnt;
            M2C_FIELD(arg0_in, u32 *, 0xB8) = temp_r0_5_c;
            if ((s32) M2C_FIELD(arg0_in, s16 *, 0x28) > 1) {
                M2C_FIELD(arg0_in, u32 *, 0xB8) = (u32) (temp_r0_5_c + 0xE);
            }
            temp_r5_4 = M2C_FIELD(arg0_in, u32 *, 0xB8);
            var_r0_3 = _ZnajP17Unk_DllField_Heap((temp_r5_4 * 0x17C) + 8, M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 4), s32 *, 4));
            if (var_r0_3 != 0) {
                temp_r0_6 = var_r0_3 + 8;
                M2C_FIELD(((u8 *) (temp_r0_6 - 8)), s32 *, 0) = 0x17C;
                M2C_FIELD(((u8 *) (temp_r0_6 - 8)), u32 *, 4) = temp_r5_4;
                var_r0_3 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_6, &sub_DllField_00037AC4, 0x17C, temp_r5_4);
            }
            var_r1 = 0;
            M2C_FIELD(arg0, s32 *, 0xB4) = var_r0_3;
            while ((u32) M2C_FIELD(arg0_in, u32 *, 0xB8) > var_r1) {
                temp_r0_7 = var_r1 * 0x5F;
                var_r1 += 1;
                temp_r0_8 = (u8 *) (M2C_FIELD(arg0_in, s32 *, 0xB4) + (temp_r0_7 * 4));
                M2C_FIELD(temp_r0_8, s32 *, 0) = 0xFFFF;
                M2C_FIELD(temp_r0_8, s32 *, 4) = 8;
                M2C_FIELD(temp_r0_8, s32 *, 8) = -1;
                M2C_FIELD(temp_r0_8, s32 *, 0xC) = -1;
                M2C_FIELD(temp_r0_8, s32 *, 0x174) = 0;
            }
            {
                u16 *g_32 = &M2C_FIELD(arg0_in, u16 *, 0x32);
                (*g_32) = 4U;
            }
        }
    case 4:
        var_r5 = 0;
        while (var_r5 < (u32) M2C_FIELD(arg0, u16 *, 0x30)) {
            if (sub_DllField_00001DA8(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x44) + (var_r5 * 4))) != 0) {
                var_r5 += 1;
                if ((u32) M2C_FIELD(arg0, u16 *, 0x30) <= var_r5) {
                    goto block_43;
                }
                continue;
            }
            goto done_41;
        }
block_43:
        var_r5_2 = 0;
        while ((u32) M2C_FIELD(arg0, u16 *, 0x30) > var_r5_2) {
            if ((temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
                sub_DllField_00001DB0(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x44) + (var_r5_2 * 4)), temp_r1_2, 0);
            }
            var_r5_2 += 1;
        }
        M2C_FIELD(arg0, u16 *, 0x32) = 5U;
    case 5:
        return 1;
    default:
done_41:
        ;
dupret_r0:
        return 0;
    }
}
