//! DllContest:0x00000F88 sub_DllContest_00000F88
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015090.h"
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


extern "C" s32 sub_DllContest_00000200(s32, int);
extern "C" s32 sub_DllContest_00000208(s32, int);
extern "C" s32 sub_DllContest_00000210(u8 *, int);
extern "C" s32 sub_DllContest_00000218(u8 *, int);
extern "C" s32 sub_DllContest_00000220(u8 *, u8, int);
extern "C" s32 sub_DllContest_00000228(u8 *, s32 *, s32 *, s32, f32, s32, s32);
extern "C" s32 sub_DllContest_0000B7E0(u8 *);
extern "C" s32 sub_DllContest_0000B830(u8 *, u8, int);








static __forceinline bool Ask1(u32 var_r0_3) {
    if ((u32)((s32)var_r0_3) < (u32)((s32)4U)) {
        return true;
    }
    return false;
}

extern "C" void sub_DllContest_00000F88(Unk_DllContestVtable_00015090 *arg0) {
    s32 val_2;
    Unk_DllContestVtable_00015090 * h8 = arg0;
    s32 sp8[3];
    s32 sp14[3];
    f32 sp20;
    s32 temp_ip_2;
    s32 temp_r2_2;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r0_3;
    u8 *temp_r7;
    u8 temp_ip;
    u8 temp_r7_2;
    u8 temp_r7_2_c;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 * h9 = (u8 *)arg0;
    temp_r0 = M2C_FIELD(((u8 *)h8), u8 **, 4);
    temp_r0_2 = temp_r0 + 0x1C;
    u32 h10 = M2C_FIELD((h9), u32 *, 8);
    temp_r6 = M2C_FIELD(temp_r0, u8 **, 0x1C);
    temp_r7 = M2C_FIELD(temp_r0_2, u8 **, 8);
    temp_r1 = h10;
    temp_r4 = M2C_FIELD((temp_r0_2 + 8), u8 **, 0xC);
    u8 * h4 = (u8 *)arg0;
    switch (temp_r1) {
    default:
        return;
    case 0:
        if (sub_DllContest_00000200(M2C_FIELD(temp_r4, s32 *, 0x18), 0x1D) != 0) {
            sub_DllContest_00000208(M2C_FIELD(temp_r4, s32 *, 0x18), 0x1D);
            sub_DllContest_0000B830(temp_r4, *temp_r7, 1);
            M2C_FIELD(((u8 *)arg0), u32 *, 8) = (u32) (M2C_FIELD(((u8 *)arg0), u32 *, 8) + 1);
        }
        break;
    case 1:
        if (sub_DllContest_00000200(M2C_FIELD(temp_r4, s32 *, 0x18), 0x1B) != 0) {
            sub_DllContest_00000208(M2C_FIELD(temp_r4, s32 *, 0x18), 0x1B);
            sub_DllContest_0000B830(temp_r4, *temp_r7, 2);
            M2C_FIELD(((u8 *)arg0), u32 *, 8) = (u32) (M2C_FIELD((h4), u32 *, 8) + 1);
        }
        break;
    case 2:
        u8 * h6 = (u8 *)arg0;
        sub_DllContest_00000210(temp_r6, 0x3C1);
        s32 h0 = M2C_FIELD(((u8 *)arg0), u32 *, 8);
        var_r0 = h0 + 1;
        M2C_FIELD((h6), u32 *, 8) = var_r0;
    case 3:
        if (sub_DllContest_00000218(temp_r6, 0) == 0) {
            break;
        }
        var_r4 = 1;
        s32 h5 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x104), u8 *, 0x17C);
        temp_r7_2 = h5;
        do {
            sub_DllContest_00000220(temp_r6, var_r4, (u8) (var_r4 + 1));
            var_r4 += 1;
        } while ((u32) var_r4 < 4U);
        temp_r7_2_c = temp_r7_2;
        u32 var_r0_2 = 1;
        do {
            s32 val = 1;
            temp_r1_2 = var_r0_2 + val + temp_r6;
            u8 *temp_r3 = temp_r6 + var_r0_2;
            temp_ip = M2C_FIELD(temp_r1_2, u8 *, 0xCE9);
            u8 temp_r2 = M2C_FIELD(temp_r3, u8 *, 0xCE9);
            var_r0_2 += 1;
            M2C_FIELD(temp_r3, u8 *, 0xCE9) = temp_ip;
            M2C_FIELD(temp_r1_2, u8 *, 0xCE9) = temp_r2;
        } while ((u32)((s32)var_r0_2) < (u32)((s32)4U));
        var_r0_3 = 1;
        do {
            s32 h1 = 1;
            s32 h2 = 0xCB8;
            val_2 = 4;
            temp_r3_2 = temp_r6 + (var_r0_3 * val_2);
            temp_r1_3 = temp_r6 + ((var_r0_3 + h1) * 4);
            temp_r2_2 = M2C_FIELD(temp_r3_2, s32 *, h2);
            temp_ip_2 = M2C_FIELD(temp_r1_3, s32 *, h2);
            {
                s32 *at_5 = &M2C_FIELD(temp_r3_2, s32 *, h2);
                *at_5 = temp_ip_2;
            }
            var_r0_3 += h1;
            s32 h3 = M2C_FIELD(temp_r3_2, s32 *, h2);
            M2C_FIELD(temp_r1_3, s32 *, h2) = h3;
        } while (Ask1(var_r0_3));
        if (temp_r7_2_c != M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x104), u8 *, 0x17C)) {
            M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *, s32 *, s32 *, f32 *), 0x140)(temp_r6, sp8, sp14, &sp20);
            const s32 &k = 0xA;
            sub_DllContest_00000228(M2C_FIELD(temp_r6, u8 **, 0x194), sp8, sp14, k, sp20, 0, 0);
            M2C_FIELD(((u8 *)arg0), u32 *, 8) = (u32) (M2C_FIELD(((u8 *)arg0), u32 *, 8) + 1);
            return;
        } else {
            sub_DllContest_00000210(temp_r6, 0x3C2);
            var_r0 = 5;
        }
        M2C_FIELD(((u8 *)arg0), u32 *, 8) = var_r0;
        return;
    case 4:
        if (M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x194), s32 *, 0x3C) == 0) {
            u8 * h7 = temp_r6;
            sub_DllContest_00000210(h7, 0x3C2);
            M2C_FIELD(((u8 *)arg0), u32 *, 8) = (u32) (M2C_FIELD(((u8 *)arg0), u32 *, 8) + 1);
        }
        return;
    case 5:
        if (sub_DllContest_00000218(temp_r6, 0) != 0) {
            sub_DllContest_0000B7E0(temp_r6);
            arg0->m_c = 4;
            M2C_FIELD(((u8 *)arg0), u32 *, 8) = 0U;
            break;
        }
        break;
    }
}
