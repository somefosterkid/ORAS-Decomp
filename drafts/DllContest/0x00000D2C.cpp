//! DllContest:0x00000D2C sub_DllContest_00000D2C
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


extern "C" u8 *sub_DllContest_000001C0(u32 size, void* heap);
extern "C" s32 sub_DllContest_000001F0(s32);
extern "C" s32 sub_DllContest_000001F8(s32);
extern "C" s32 sub_DllContest_00000200(s32, int);
extern "C" s32 sub_DllContest_00000208(s32, int);
extern "C" s32 sub_DllContest_000049FC(u8 *);
extern "C" s32 sub_DllContest_0000B96C(u8 *);
extern "C" s32 sub_DllContest_0000BA58(u8 *, int);
extern "C" s32 sub_DllContest_0000BB54(u8 *, int, int);
extern "C" s32 sub_DllContest_0000BC54(u8 *);










extern s32 data_DllContest_000150F0;

extern "C" void sub_DllContest_00000D2C(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 var_r7;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r8;
    s32 var_r3;
    s32 var_r6;
    u32 temp_r0;
    u32 temp_r0_c;
    u32 var_r0;
    u32 var_r0_2;
    u8 temp_r1;
    u8 *temp_ip;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u32 h2 = M2C_FIELD(arg0, u32 *, 8);
    bool kHeld1 = true;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    temp_r6 = M2C_FIELD(arg0, u8 **, 4);
    temp_r0 = h2;
    temp_r0_c = temp_r0;
    temp_ip = M2C_FIELD(temp_r6, u8 **, 0x1C);
    u8 *base1 = temp_r6 + 0x2C;
    { u8 * rc = M2C_FIELD(base1, u8 **, 4); temp_r5 = rc; }
    {
        s32 rc = M2C_FIELD(temp_ip, s32 *, 0x190);
        temp_r8 = rc;
    }
    u32 h6 = temp_r0_c;
    switch (h6) {
    default:
        return;
    case 0:
        var_r0 = kHeld1;
loop_12:
        temp_r1 = M2C_FIELD((temp_ip + var_r0), u8 *, 0xCE9);
        {
            s32 c42_0 = M2C_FIELD(base1, s32 *, 0);
            var_r3 = M2C_FIELD((c42_0 + (temp_r1 * 0x10)), s32 *, 4);
        }
        if (!(var_r3 >= 0)) {
            var_r3 = 0;
        }
        var_r0 += kHeld1;
        *(s32 *)(M2C_FIELD(temp_ip, s32 *, 0xCF4) + ((temp_r1 * 4) + 0x84)) = var_r3;
        if (var_r0 < 5U) {
            goto loop_12;
        }
        for (;;) {
            { u32 rc = M2C_FIELD(arg0, u32 *, 8) + 1; var_r0_2 = rc; }
block_16:
            M2C_FIELD(arg0, u32 *, 8) = var_r0_2;
            return;
        case 1:
            s8 h7 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x40), u8 *, 4);
            if (!(h7 == kHeld1)) {
                var_r0_2 = 2;
                goto block_16;
            }
            if (sub_DllContest_000049FC(arg0) != 0) {
                continue;
            }
            return;
        case 2:
            if (!(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x40), u8 *, 4) == kHeld1)) {
                var_r0_2 = 3;
                goto block_16;
            }
            if (sub_DllContest_000001F0(temp_r8) != 0) {
                return;
            }
            u32 h0 = M2C_FIELD(arg0, u32 *, 8) + 1;
            M2C_FIELD(arg0, u32 *, 8) = (u32) (h0);
            temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x40);
            if (!(M2C_FIELD(arg0, u8 *, 0x2C) == 0)) {
                M2C_FIELD(temp_r0_2, s8 *, 0xA0) = kHeld1;
                goto block_29;
            }
            M2C_FIELD(temp_r0_2, s8 *, 0xA0) = 0;
            temp_r5_2 = M2C_FIELD(arg0_s, u8 **, 4);
            temp_r0_3 = sub_DllContest_000001C0(0xC, M2C_FIELD(temp_r5_2, void **, 0x14));
            u8 * h5 = temp_r0_3;
            if (!(temp_r0_3 == 0)) {
                M2C_FIELD(temp_r0_3, u8 **, 4) = 0;
                u8 * h3 = h5;
                M2C_FIELD(h3, s32 **, 0) = &data_DllContest_000150F0;
                M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
            }
            M2C_FIELD(temp_r5_2, u8 **, 0x10) = temp_r0_3;
            u8 * h4 = temp_r0_3;
            M2C_FIELD(h4, u8 **, 4) = temp_r5_2;
            M2C_FIELD(arg0_s, u32 *, 8) = 0U;
block_29:
            sub_DllContest_000001F8(temp_r8);
            return;
        case 3:
            sub_DllContest_0000BC54(temp_r5);
            sub_DllContest_0000BB54(temp_r5, 2, 0);
            continue;
        case 4:
            temp_r0_4 = M2C_FIELD(temp_r5, s32 *, 0x2B0);
            var_r7 = kHeld1;
            var_r6 = kHeld1;
            if (temp_r0_4 == 0) {
                goto block_34;
            }
            switch (temp_r0_4) {
            case 2:
block_34:
                var_r6 = sub_DllContest_00000200(M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
            default:
                temp_r0_5 = M2C_FIELD(temp_r5, s32 *, 0x2B0);
                if (temp_r0_5 == kHeld1) {
                    break;
                }
                if (temp_r0_5 == 2) {
                    break;
                }
                goto block_39;
            }
            s32 h1 = sub_DllContest_00000200(M2C_FIELD(temp_r5, s32 *, 0x18), 5);
            var_r7 = h1;
block_39:
            if (!(var_r7 & var_r6)) {
                return;
            }
            sub_DllContest_00000208(M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
            sub_DllContest_00000208(M2C_FIELD(temp_r5, s32 *, 0x18), 5);
            {
                s32 *at_11 = &M2C_FIELD(temp_r5, s32 *, 0x2B0);
                *at_11 = 0;
            }
            continue;
        case 5:
            sub_DllContest_0000BA58(temp_r5, kHeld1);
            continue;
        case 6:
            if (sub_DllContest_0000B96C(temp_r5) != 0) {
                continue;
            }
            return;
        case 7:
            temp_r0_6 = sub_DllContest_000001C0(0xC, M2C_FIELD(temp_r6, void **, 0x14));
            if (!(temp_r0_6 == 0)) {
                M2C_FIELD(temp_r0_6, u8 **, 4) = 0;
                u8 * h8 = temp_r0_6;
                M2C_FIELD(h8, s32 **, 0) = &data_DllContest_000150F0;
                M2C_FIELD(h8, s32 *, 8) = 0;
            }
            M2C_FIELD(temp_r6, u8 **, 0x10) = temp_r0_6;
            M2C_FIELD(temp_r0_6, u8 **, 4) = temp_r6;
            M2C_FIELD(arg0_s, u32 *, 8) = 0U;
            return;
        }
    }
}
