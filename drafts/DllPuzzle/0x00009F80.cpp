//@flags: fpreg
//! DllPuzzle:0x00009F80 sub_DllPuzzle_00009F80
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"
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


extern "C" s32 sub_DllPuzzle_000002D8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPuzzle_000003E0(int, int, int, int);
extern "C" s32 sub_DllPuzzle_000004A0(s32, int);
extern "C" s32 sub_DllPuzzle_000004C0(s32, s32, int, int, s32);
extern "C" s32 sub_DllPuzzle_00000578(int, int, int);
extern "C" s32 sub_DllPuzzle_00000660(s32);
extern "C" s32 sub_DllPuzzle_00000670(s32, int, int, int);
extern "C" s32 sub_DllPuzzle_000006F8(s32);
extern "C" s32 sub_DllPuzzle_000009D8(s32);
extern "C" s32 sub_DllPuzzle_00000A10(int);
extern "C" s32 sub_DllPuzzle_000056C4(u8 *, u8 *);
extern "C" s32 sub_DllPuzzle_00005804(u8 *);
extern "C" s32 sub_DllPuzzle_0000592C(s32);
extern "C" s32 sub_DllPuzzle_00005AC4(s32);
extern "C" s32 sub_DllPuzzle_00005BCC(u8 *);
extern "C" s32 sub_DllPuzzle_00005CEC(u8 *);
extern "C" s32 sub_DllPuzzle_00005E14(s32);
extern "C" s32 sub_DllPuzzle_00005EE4(u8 *);
extern "C" s32 sub_DllPuzzle_00006DE0(s32, s32);
extern "C" s32 sub_DllPuzzle_00006EB0(s32, s32, s32, s32);
extern "C" s32 sub_DllPuzzle_00006F80(u8 *);
extern "C" s32 sub_DllPuzzle_000088F8(u8 *, u8, u8);






















extern s32 data_DllPuzzle_0000F000[];

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern u8 data_0000A45C[];
extern "C" s32 sub_DllPuzzle_00009F80(Unk_DllPuzzle_vtable_0000F530 *arg0) {
    s32 temp_r0_10;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r5;
    s32 var_r6;
    u8 temp_r1_5;
    u8 temp_r2_2;
    u8 var_r5_2;
    u8 var_r6_2;
    u8 var_r7;
    u8 **temp_r0_9;
    u8 *temp_r0;
    s32 *state_p;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r1_4;
    u8 *temp_r5_2;
    u8 *temp_r5_2_c;
    u8 *temp_r6_2;
    if (sub_DllPuzzle_000006F8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xD8), s32 *, 0x30)) != 0) {
        goto block_55;
    }
    temp_r0 = M2C_FIELD(((u8 *)arg0), u8 **, 0xD0);
    (*(s32 *)&arg0->m_8c) = (s32) M2C_FIELD(temp_r0, s32 *, 0x166C);
    if (!(M2C_FIELD(temp_r0, u8 *, 0x39) != 4)) {
        if (!(arg0->m_a8 != 0)) {
            goto block_6;
        }
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x1669) != 1) {
        goto block_50;
    }
    goto block_9;
block_6:
    (*(s8 *)&arg0->m_a7) = 1;
    Unk_DllPuzzle_vtable_0000F530 * arg0_in = arg0;
    if ((*(s32 *)&arg0_in->m_b4) != 3) {
        (*(s8 *)&arg0_in->m_b8) = 0;
        return 7;
    }
    sub_DllPuzzle_00000578(0x20004, 0xA, 0);
    sub_DllPuzzle_00005CEC(M2C_FIELD(((u8 *)arg0), u8 **, 0xC8));
    sub_DllPuzzle_000009D8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC0), s32 *, 0x28));
    sub_DllPuzzle_00005E14(M2C_FIELD(((u8 *)arg0), s32 *, 0xCC));
    sub_DllPuzzle_000056C4(M2C_FIELD((((u8 *)arg0) + 0xC8), u8 **, 0xC), M2C_FIELD(((u8 *)arg0), u8 **, 0xC8));
    var_r0 = 6;
block_8:
    return var_r0;
block_9:
    (*(s8 *)&arg0->m_a5) = 1;
    temp_r1 = M2C_FIELD(((u8 *)arg0), u8 **, 0xD8);
    if (M2C_FIELD(temp_r1, u8 *, 0x18) == 1) {
        goto block_50;
    }
    temp_r3 = (*(s32 *)&arg0->m_b4);
    temp_r2 = (*(s32 *)&arg0->m_48) + 1;
    (*(s8 *)&arg0->m_a6) = 1;
    (*(s32 *)&arg0->m_48) = temp_r2;
    if (temp_r3 == 3) {
        goto block_16;
    }
    if (!(temp_r2 != 0x1A5C2)) {
        arg0->m_aa = 1U;
    }
    for (;;) {
        state_p = (s32 *)(M2C_FIELD(((u8 *)arg0), u8 **, 0xD0) + 0x1674);
        if (*state_p != 6) {
block_14:
            temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0xC4);
            if (M2C_FIELD(temp_r0_3, u8 *, 8) != 1) {
                goto block_49;
            }
            goto block_46;
block_16:
            if (M2C_FIELD(temp_r1, u8 *, 0x18) == 7) {
                (*(s8 *)&arg0->m_b8) = 0;
                return 7;
            }
            temp_r6 = M2C_FIELD((temp_r0 + 0x1000), s32 *, 0x670);
            temp_r5 = temp_r6 - (*(s32 *)&arg0->m_bc);
            if (!(temp_r5 <= 0)) {
                sub_DllPuzzle_00006EB0(M2C_FIELD(((u8 *)arg0), s32 *, 0xDC), temp_r5, temp_r2, temp_r3);
                {
                    {
                        u32 *g_5c = &arg0->m_5c;
                        temp_r1_2 = (*(s32 *)&(*g_5c)) + temp_r5;
                    }
                    var_r0_2 = 0xC34F;
                    if (!(temp_r1_2 > 0xC34F)) {
                        var_r0_2 = temp_r1_2;
                    }
                    (*(s32 *)&arg0->m_5c) = temp_r1_2;
                    (*(s32 *)&arg0->m_5c) = var_r0_2;
                }
            }
            (*(s32 *)&arg0->m_bc) = temp_r6;
            temp_r0_4 = (*(s32 *)&arg0->m_90);
            temp_r1_3 = M2C_FIELD((M2C_FIELD(((u8 *)arg0), u8 **, 0xD0) + 0x1000), s32 *, 0x670);
            if (!(temp_r0_4 == temp_r1_3)) {
                var_r5 = 0;
            } else {
                goto block_39;
            }
loop_24:
            var_r5 += 1;
            if ((s32) (temp_r0_4 + var_r5) < temp_r1_3) {
                goto loop_24;
            }
            {
                Unk_DllPuzzle_vtable_0000F530 * arg0_in_2 = arg0;
                var_r6 = (*(s32 *)&arg0_in_2->m_9c) + 1;
                s32 held1 = data_DllPuzzle_0000F000[0x1FC / 4];
                s32 held2 = data_DllPuzzle_0000F000[0x200 / 4];
                s32 tbl[3] = { data_DllPuzzle_0000F000[0x1F8 / 4], held1, held2 };
                temp_r0_5 = M2C_FIELD(M2C_FIELD(((u8 *)arg0_in_2), u8 **, 0xC0), u8 **, 0x2C);
                var_r7 = M2C_FIELD(temp_r0_5, u8 *, 0);
                if (!(var_r7 != 3)) {
                    var_r7 = M2C_FIELD(temp_r0_5, u8 *, 1);
                }
                if (!((u32) var_r7 < 3U)) {
                    sub_DllPuzzle_000002D8(0, 0, 0);
                }
                if (!(tbl[var_r7] > var_r6)) {
                    temp_r0_6 = M2C_FIELD(M2C_FIELD(((u8 *)arg0_in_2), u8 **, 0xC0), u8 **, 0x2C);
                    var_r6_2 = M2C_FIELD(temp_r0_6, u8 *, 0);
                    if (!(var_r6_2 != 3)) {
                        var_r6_2 = M2C_FIELD(temp_r0_6, u8 *, 1);
                    }
                    if (!((u32) var_r6_2 < 3U)) {
                        sub_DllPuzzle_000002D8(0, 0, 0);
                    }
                    var_r6 = tbl[var_r6_2];
                }
                if (!(var_r5 < (s32) (var_r6 * 2))) {
                    temp_r0_7 = sub_DllPuzzle_000004A0(var_r5, var_r6 * 2);
                    sub_DllPuzzle_00006DE0(M2C_FIELD(((u8 *)arg0_in_2), s32 *, 0xDC), temp_r0_7);
                    var_r0_3 = (*(s32 *)&arg0_in_2->m_50) + (temp_r0_7 * 0x1E);
                    (*(s32 *)&arg0_in_2->m_50) = var_r0_3;
                    if (!(var_r0_3 <= 0x1A5C2)) {
                        var_r0_3 = 0x1A5C2;
                    }
                    (*(s32 *)&arg0_in_2->m_50) = var_r0_3;
                    (*(s32 *)&arg0_in_2->m_90) = (s32) ((*(s32 *)&arg0_in_2->m_90) + (var_r6 * 2));
                }
            }
block_39:
            temp_r0_8 = (*(s32 *)&arg0->m_50) - 1;
            (*(s32 *)&arg0->m_50) = temp_r0_8;
            if (temp_r0_8 > 0) {
                continue;
            }
            if (arg0->m_a8 == 0) {
                goto block_43;
                (*(s8 *)&arg0->m_b8) = 0;
                return 7;
block_43:
                sub_DllPuzzle_000003E0(0x10003E, 0, -1, 0);
            }
            arg0->m_a8 = 1U;
            continue;
        }
        *state_p = 0;
        (*(s32 *)&arg0->m_4c) = (s32) ((*(s32 *)&arg0->m_4c) + 1);
        goto block_14;
block_46:
        temp_r1_4 = M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 4), u8 **, 0x2C);
        temp_r2_2 = M2C_FIELD(temp_r1_4, u8 *, 0x63);
        if (temp_r2_2 != 1) {
            temp_r1_5 = M2C_FIELD(temp_r1_4, u8 *, 0x64);
            if (temp_r1_5 == 1) {
                goto block_59;
            }
            sub_DllPuzzle_000088F8(temp_r0_3, temp_r1_5, temp_r2_2);
block_49:
            sub_DllPuzzle_00005CEC(M2C_FIELD(((u8 *)arg0), u8 **, 0xC8));
block_50:
            sub_DllPuzzle_000009D8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC0), s32 *, 0x28));
            sub_DllPuzzle_00005E14(M2C_FIELD(((u8 *)arg0), s32 *, 0xCC));
            sub_DllPuzzle_000056C4(M2C_FIELD(((u8 *)arg0), u8 **, 0xD4), M2C_FIELD(((u8 *)arg0), u8 **, 0xC8));
            temp_r0_9 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC0), u8 ***, 0x30);
            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32), 0x10)(temp_r0_9, 0);
            temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0xC8);
            temp_r5_2_c = temp_r5_2;
            {
                u8 * c189_0 = M2C_FIELD(temp_r5_2_c, u8 **, 8);
                sub_DllPuzzle_000004C0(M2C_FIELD(temp_r5_2_c, s32 *, 0xC), M2C_FIELD(c189_0, s32 *, 0x34), 1, 1, 0);
            }
            s32 arg0_318 = M2C_FIELD(temp_r5_2_c, s32 *, 0xC);
            s32 arg1_318 = M2C_FIELD(M2C_FIELD(temp_r5_2_c, u8 **, 8), s32 *, 0x34);
            sub_DllPuzzle_000004C0(arg0_318, arg1_318, 1, 1, 6);
            s32 arg0_321 = M2C_FIELD(temp_r5_2_c, s32 *, 0xC);
            s32 arg1_321 = M2C_FIELD(M2C_FIELD(temp_r5_2_c, u8 **, 8), s32 *, 0x34);
            sub_DllPuzzle_000004C0(arg0_321, arg1_321, 1, 1, 9);
            sub_DllPuzzle_0000592C(M2C_FIELD(((u8 *)arg0), s32 *, 0xCC));
            temp_r6_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0xD4);
            var_r5_2 = 0;
            do {
                temp_r0_10 = M2C_FIELD(M2C_FIELD((temp_r6_2 + (var_r5_2 * 4)), u8 **, 0x10), s32 *, 0x24);
                if (!(temp_r0_10 == 0)) {
                    sub_DllPuzzle_00000660(temp_r0_10);
                }
                var_r5_2 += 1;
            } while ((u32) var_r5_2 < 2U);
            u8 * v_4 = M2C_FIELD(temp_r6_2, u8 **, 4);
            sub_DllPuzzle_000004C0(M2C_FIELD(temp_r6_2, s32 *, 8), M2C_FIELD(v_4, s32 *, 0x34), 1, 1, 3);
            s32 arg0_335 = M2C_FIELD(temp_r6_2, s32 *, 8);
            s32 arg1_335 = M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 4), s32 *, 0x34);
            sub_DllPuzzle_000004C0(arg0_335, arg1_335, 1, 1, 4);
            s32 arg0_338 = M2C_FIELD(temp_r6_2, s32 *, 8);
            s32 arg1_338 = M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 4), s32 *, 0x34);
            sub_DllPuzzle_000004C0(arg0_338, arg1_338, 1, 1, 5);
            sub_DllPuzzle_00000670(M2C_FIELD(temp_r6_2, s32 *, 8), 5, 4, 1);
            sub_DllPuzzle_00005EE4(M2C_FIELD(((u8 *)arg0), u8 **, 0xD0));
            sub_DllPuzzle_00005804(((u8 *)arg0));
            sub_DllPuzzle_00005AC4(M2C_FIELD(((u8 *)arg0), s32 *, 0xDC));
block_55:
            sub_DllPuzzle_00005BCC(M2C_FIELD(((u8 *)arg0), u8 **, 0xD8));
            if (!(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xD8), u8 *, 0x19) == 1)) {
                if (arg0->m_aa == 1) {
                    sub_DllPuzzle_00006F80(M2C_FIELD(((u8 *)arg0), u8 **, 0xD4));
                    sub_DllPuzzle_00000A10(0x3C);
                    return 8;
                }
                var_r0 = 5;
                return var_r0;
            }
            sub_DllPuzzle_00006F80(M2C_FIELD(((u8 *)arg0), u8 **, 0xD4));
            sub_DllPuzzle_00000A10(0x3C);
            return 8;
        }
block_59:
        M2C_FIELD(temp_r0_3, u8 *, 8) = 2U;
        goto block_49;
    }
}
