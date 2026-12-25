//! DllContest:0x000028F4 sub_DllContest_000028F4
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


extern "C" s32 sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllContest_000001F0(s32);
extern "C" s32 sub_DllContest_000001F8(s32);
extern "C" s32 sub_DllContest_00000230(...);
extern "C" s32 sub_DllContest_00000238(s32, int, s32);
extern "C" s32 sub_DllContest_00000240(s32, s32, s32);
extern "C" s32 sub_DllContest_00000248(s32, s32, int);
extern "C" s32 sub_DllContest_00000358(s32, int, s32, int);
extern "C" s32 sub_DllContest_0000375C(int);
extern "C" s32 sub_DllContest_00004000(void);
extern "C" s32 sub_DllContest_00004124(void);
extern "C" s32 sub_DllContest_0000B0E8(u8 *, int, int);
extern "C" s32 sub_DllContest_0000B15C(u8 *, int);
extern "C" s32 sub_DllContest_0000B334(...);
extern "C" s32 sub_DllContest_0000B3B0(...);
extern "C" s32 sub_DllContest_0000B4D8(u8 *);
















extern s32 data_DllContest_00014000;
extern s32 data_DllContest_0001409C;
extern s32 data_DllContest_000146A0;

extern "C" void sub_DllContest_000028F4(u8 *arg0) {
    s32 sp0;
    s32 sp8;
    s32 sp24;
    u8 *sp2C;
    s32 sp38;
    s32 (*var_r1)();
    s32 *temp_r1_6;
    s32 temp_fp;
    s32 temp_r0_11;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1_7;
    s32 temp_r2;
    s32 temp_r3_2;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r5_4;
    s32 temp_r6_3;
    s32 temp_r7_2;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r5_2;
    u16 temp_r1_3;
    u16 temp_r2_2;
    u16 temp_r3_3;
    u32 temp_r0;
    u32 var_r1_2;
    u8 temp_r0_2;
    u8 temp_r7_3;
    u8 temp_sb;
    u8 var_r0;
    u8 var_r5;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_4;
    s32 *temp_r1_5;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_4;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 *temp_sl;

    temp_r1 = M2C_FIELD(arg0, u8 **, 4);
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    temp_r2 = M2C_FIELD(temp_r1, s32 *, 0x28);
    temp_r8 = M2C_FIELD(temp_r1, u8 **, 0x1C);
    sp38 = temp_r2;
    temp_r7 = M2C_FIELD(temp_r1, u8 **, 0x30);
    temp_sl = M2C_FIELD(temp_r1, u8 **, 0x24);
    temp_fp = M2C_FIELD(temp_r1, s32 *, 0x2C);
    sp2C = M2C_FIELD(temp_r1, u8 **, 0x34);
    temp_sb = M2C_FIELD(temp_r8, u8 *, 0xCEA);
    sp8 = M2C_FIELD(temp_r8, s32 *, 0x190);
    temp_r5 = M2C_FIELD(temp_r7, u8 **, 0x10);
    sp0 = M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0x38), s32 *, 8);
    temp_r6 = M2C_FIELD(temp_r1, u8 **, 0x3C);
    temp_r3 = M2C_FIELD((temp_r1 + 0x3C), u8 **, 8);
    temp_r1_2 = (u8 *) (temp_r2 + (temp_sb * 0x18));
    temp_r2_2 = M2C_FIELD(temp_r1_2, u16 *, 0);
    temp_r1_3 = M2C_FIELD(temp_r1_2, u16 *, 2);
    sp24 = (s32) temp_r2_2;
    switch (temp_r0) {
    default:
        return;
    case 0:
        M2C_FIELD(temp_r7, s32 *, 0x2D4) = 0;
        if (!(0x100160 & M2C_FIELD((temp_fp + (temp_sb * 0x10)), s32 *, 8))) {
            sub_DllContest_00004124();
            return;
        }
        M2C_FIELD((sp38 + (temp_sb * 0x18)), s32 *, 0xC) = 0;
        sub_DllContest_0000375C(0x2E);
        return;
    case 1:
        var_r5 = M2C_FIELD((sp0 + (temp_r2_2 * 8)), u8 *, -6);
        if (M2C_FIELD(sp2C, s32 *, 0xC) != 0x24) {
            sub_DllContest_00000190(0, 0, 0);
        }
        if ((u32) var_r5 >= 0x24U) {
            sub_DllContest_00000190(0, 0, 0);
            var_r5 = 0;
        }
        M2C_FIELD(sp2C, s32 *, 0xC) = (s32) var_r5;
        temp_r0_2 = M2C_FIELD(M2C_FIELD(sp2C, u8 **, 0x68), u8 *, 0xCEA);
        M2C_FIELD(sp2C, s32 *, 0x20) = (s32) temp_r0_2;
        temp_r1_4 = (u8 *) (M2C_FIELD(M2C_FIELD(M2C_FIELD(sp2C, u8 **, 4), u8 **, 0x38), s32 *, 0xC) + (var_r5 * 4));
        M2C_FIELD(sp2C, s32 *, 0x10) = (s32) M2C_FIELD(temp_r1_4, u8 *, 1);
        M2C_FIELD(sp2C, s32 *, 0x14) = (s32) M2C_FIELD(temp_r1_4, u8 *, 2);
        M2C_FIELD(sp2C, s32 *, 0x18) = (s32) (M2C_FIELD((M2C_FIELD(sp2C, s32 *, 0x74) + (temp_r0_2 * 0x10)), u8 *, 0xC) * 0xA);
        M2C_FIELD(sp2C, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r1_4, u8 *, 3);
        M2C_FIELD(sp2C, s32 *, 0x4C) = 0;
        M2C_FIELD(sp2C, s32 *, 0x60) = 0;
        M2C_FIELD(sp2C, s32 *, 8) = 0;
        sub_DllContest_00004124();
        return;
    case 2:
        temp_r0_3 = M2C_FIELD(sp2C, s32 *, 0xC);
        if (temp_r0_3 != 0x24) {
            temp_r1_5 = (s32 *)((u8 *)(&data_DllContest_000146A0) + (temp_r0_3 * 8));
            temp_r0_4 = M2C_FIELD(temp_r1_5, s32 *, 4);
            if (!(temp_r0_4 & 1)) {
                var_r1 = M2C_FIELD(temp_r1_5, s32 (**)(), 0);
            } else {
                var_r1 = M2C_FIELD((M2C_FIELD((sp2C + (temp_r0_4 >> 1)), s32 *, 0) + M2C_FIELD(temp_r1_5, s32 *, 0)), s32 (**)(), 0);
            }
            if (var_r1() != 0) {
                M2C_FIELD(sp2C, s32 *, 0x14) = 0;
                M2C_FIELD(sp2C, s32 *, 0xC) = 0x24;
                M2C_FIELD(sp2C, s32 *, 0x18) = 0;
                M2C_FIELD(sp2C, s32 *, 0x1C) = 0;
                sub_DllContest_00004124();
                return;
            }
        } else {
            sub_DllContest_00000190(0, 0, 0);
            sub_DllContest_00004124();
            return;
        }
        break;
    case 3:
        if (temp_r2_2 == temp_r1_3) {
            if (!(M2C_FIELD((temp_fp + (temp_sb * 0x10)), s32 *, 8) & 0x80)) {
                sub_DllContest_0000375C(0x2A);
                return;
            }
            /* Duplicate return node #75. Try simplifying control flow for better match */
            sub_DllContest_0000375C(4);
            return;
        }
        sub_DllContest_0000375C(4);
        return;
    case 4:
        temp_r5_2 = (u8 *) (temp_fp + (temp_sb * 0x10));
        temp_r0_5 = M2C_FIELD(temp_r5_2, s32 *, 8);
        if (!(temp_r0_5 & 0x80000)) {
            sub_DllContest_00004124();
            return;
        }
        temp_r3_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), u8 **, 0x38), s32 *, 0x10);
        var_r1_2 = 0;
loop_79:
        temp_r3_3 = M2C_FIELD((M2C_FIELD((temp_r3_2 + ((temp_r1_3 * 2) - 2)), u16 *, 0) + 0x400 + 0xDA + temp_r3_2 + (var_r1_2 * 2)), u16 *, 0);
        if (sp24 == temp_r3_3) {
            sub_DllContest_0000375C(7);
            return;
        }
        if ((temp_r3_3 == 0) || (var_r1_2 += 1, (var_r1_2 >= 0x18U))) {
            if (!(temp_r0_5 & 0x80000)) {
                sub_DllContest_00004124();
                return;
            }
            sub_DllContest_0000B3B0(temp_r7, M2C_FIELD((&data_DllContest_00014000 + M2C_FIELD(temp_sl, u8 *, 0)), u8 *, 0), 2);
            M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 8) & ~0x80000);
            sub_DllContest_00004124();
            return;
        }
        goto loop_79;
    case 5:
        temp_r0_6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), u8 **, 0x38), s32 *, 0x10);
        if (M2C_FIELD((temp_r0_6 + (u16) (M2C_FIELD((temp_r0_6 + ((temp_r2_2 * 2) - 2)), u16 *, 0) + 0x400 + 0xDA)), u16 *, 0) != 0) {
            temp_r0_7 = (u8 *) (temp_fp + (temp_sb * 0x10));
            M2C_FIELD(temp_r0_7, s32 *, 8) = (s32) (M2C_FIELD(temp_r0_7, s32 *, 8) | 0x40000);
            sub_DllContest_0000B3B0(temp_r7, M2C_FIELD((&data_DllContest_00014000 + M2C_FIELD(temp_sl, u8 *, 0)), u8 *, 0), 1);
            sub_DllContest_0000375C(0xA);
            return;
        }
    case 12:
        sub_DllContest_0000375C(6);
        return;
    case 6:
        if (M2C_FIELD((temp_fp + (temp_sb * 0x10)), s32 *, 8) & 0x2000) {
            /* Duplicate return node #89. Try simplifying control flow for better match */
            sub_DllContest_0000375C(0x10);
            return;
        }
        if (M2C_FIELD(temp_sl, s32 *, 4) & 2) {
            if (M2C_FIELD((&data_DllContest_0001409C + (M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0), s32 (**)(u8 *), 0x180)(temp_r8) * 3)), u8 *, 0) == M2C_FIELD((sp0 + (sp24 * 8)), u8 *, -5)) {
                sub_DllContest_0000375C(0xD);
                return;
            }
            goto block_95;
        }
block_95:
        temp_r5_3 = (u8 *) (sp0 + (sp24 * 8));
        if (M2C_FIELD((&data_DllContest_0001409C + (M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0), s32 (**)(u8 *), 0x180)(temp_r8) * 3)), u8 *, 0) != M2C_FIELD(temp_r5_3, u8 *, -5)) {
            if ((M2C_FIELD(((M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0), s32 (**)(u8 *), 0x180)(temp_r8) * 3) + &data_DllContest_0001409C), u8 *, 1) == M2C_FIELD(temp_r5_3, u8 *, -5)) || (M2C_FIELD(((M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0), s32 (**)(u8 *), 0x180)(temp_r8) * 3) + &data_DllContest_0001409C), u8 *, 2) == M2C_FIELD(temp_r5_3, u8 *, -5))) {
                sub_DllContest_0000375C(0x14);
                return;
            }
            /* Duplicate return node #57. Try simplifying control flow for better match */
            sub_DllContest_0000375C(0x2E);
            return;
        }
        sub_DllContest_0000375C(0x10);
        return;
    case 7:
        sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 0x57, M2C_FIELD(temp_r5, s32 *, 0x18));
        sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x18), 0);
        sub_DllContest_00004124();
        return;
    case 8:
        if (sub_DllContest_000001F0(sp8) == 0) {
            sub_DllContest_000001F8(sp8);
            temp_r1_6 = (s32 *) (temp_fp + (temp_sb * 0x10));
            var_r2 = 0x1E;
            temp_r0_8 = *temp_r1_6;
            temp_r3_4 = temp_r0_8 + 0x1E;
            if (temp_r3_4 > 0xA0) {
                var_r2 = 0xA0 - temp_r0_8;
            } else if (temp_r3_4 < -0xA0) {
                var_r2 = -0xA0 - temp_r0_8;
            }
            var_r5_2 = (var_r2 / 10) - (var_r2 / 5368709118);
            temp_r3_5 = temp_r0_8 + var_r2;
            if (temp_r3_5 > 0xA0) {
                var_r2 = 0xA0 - temp_r0_8;
            } else if (temp_r3_5 < -0xA0) {
                var_r2 = -0xA0 - temp_r0_8;
            }
            *temp_r1_6 = temp_r0_8 + var_r2;
            sub_DllContest_0000B334(temp_r7, M2C_FIELD((&data_DllContest_00014000 + M2C_FIELD(temp_sl, u8 *, 0)), u8 *, 0), var_r5_2, 4);
            if (var_r5_2 == 0) {
                sub_DllContest_00004124();
                return;
            }
            M2C_FIELD(temp_r6, s32 *, 0xB0) = 0;
            M2C_FIELD(temp_r6, s32 *, 0xE8) = 0;
            M2C_FIELD(temp_r6, s32 *, 0xB8) = 0;
            M2C_FIELD(temp_r6, s8 *, 0xD0) = 0;
            temp_r6_2 = temp_r6 + 0xAC;
            M2C_FIELD(temp_r6, s32 *, 0xAC) = var_r5_2;
            M2C_FIELD(temp_r6_2, s32 *, 8) = 4;
            M2C_FIELD(temp_r6_2, s32 *, 0x28) = 0;
            sub_DllContest_00004124();
            return;
        }
        break;
    case 9:
        temp_r5_4 = sub_DllContest_0000B4D8(temp_r7);
        temp_r0_9 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *), 0x10)(temp_r6);
        if ((temp_r5_4 != 0) && (temp_r0_9 != 0)) {
            sub_DllContest_0000B3B0(temp_r7, M2C_FIELD((&data_DllContest_00014000 + M2C_FIELD(temp_sl, u8 *, 0)), u8 *, 0), 2);
            temp_r0_10 = (u8 *) (temp_fp + (temp_sb * 0x10));
            M2C_FIELD(temp_r0_10, s32 *, 8) = (s32) (M2C_FIELD(temp_r0_10, s32 *, 8) & ~0x80000);
            sub_DllContest_0000375C(6);
            return;
        }
        break;
    case 10:
        sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 0x12, M2C_FIELD(temp_r5, s32 *, 0x18));
        sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x18), 0);
        sub_DllContest_00004124();
        return;
    case 11:
        if (sub_DllContest_000001F0(sp8) == 0) {
            sub_DllContest_00004000();
            return;
        }
        break;
    case 13:
        sub_DllContest_00000230(M2C_FIELD(temp_r5, s32 *, 0x14), 0, M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0xCF4) + ((M2C_FIELD(temp_sl, u8 *, 8) * 4) + 0x2C)), s32 *, 0));
        sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 0x72, M2C_FIELD(temp_r5, s32 *, 0x18));
        sub_DllContest_00000240(M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
        sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
        sub_DllContest_00004124();
        return;
    case 14:
        if (sub_DllContest_000001F0(sp8) == 0) {
            temp_r7_2 = M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0xCF4) + ((temp_sb * 4) + 0x2C)), s32 *, 0);
            temp_r6_3 = M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0), s32 (**)(u8 *), 0x180)(temp_r8);
            sub_DllContest_00000230(M2C_FIELD(temp_r5, s32 *, 0x14), 0, temp_r7_2);
            sp0 = 0;
            sub_DllContest_00000358(M2C_FIELD(temp_r5, s32 *, 0x14), 2, M2C_FIELD(temp_r5, s32 *, 0xC), temp_r6_3 + 0x79);
            sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 0x73, M2C_FIELD(temp_r5, s32 *, 0x18));
            sub_DllContest_00000240(M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
            sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
            sub_DllContest_00004124();
            return;
        }
        break;
    case 15:
        if (sub_DllContest_000001F0(sp8) == 0) {
            sub_DllContest_000001F8(sp8);
            sub_DllContest_0000375C(0x2E);
            return;
        }
        break;
    case 16:
        temp_r0_11 = M2C_FIELD((temp_fp + (temp_sb * 0x10)), s32 *, 8);
        if (temp_r0_11 & 0x4000) {
            sub_DllContest_00000230(M2C_FIELD(temp_r5, s32 *, 0x14), 0, M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0xCF4) + ((temp_sb * 4) + 0x2C)), s32 *, 0));
            sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 0x94, M2C_FIELD(temp_r5, s32 *, 0x18));
            sub_DllContest_00000240(M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
            sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
        } else if (temp_r0_11 & 0x8000) {
            sub_DllContest_00000230(M2C_FIELD(temp_r5, s32 *, 0x14), 0, M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0xCF4) + ((temp_sb * 4) + 0x2C)), s32 *, 0));
            sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 0x95, M2C_FIELD(temp_r5, s32 *, 0x18));
            sub_DllContest_00000240(M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
            sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
        } else {
            temp_r7_3 = M2C_FIELD((sp0 + (sp24 * 8)), u8 *, -5);
            sub_DllContest_00000230(M2C_FIELD(temp_r5, s32 *, 0x14), 0, M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0xCF4) + ((temp_sb * 4) + 0x2C)), s32 *, 0));
            sp0 = 0;
            sub_DllContest_00000358(M2C_FIELD(temp_r5, s32 *, 0x14), 2, M2C_FIELD(temp_r5, s32 *, 0xC), temp_r7_3 + 0x79);
            sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 0x6D, M2C_FIELD(temp_r5, s32 *, 0x18));
            sub_DllContest_00000240(M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
            sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
        }
        M2C_FIELD(temp_r6, s32 *, 0xB0) = 0;
        M2C_FIELD(temp_r6, s32 *, 0xE8) = 1;
        M2C_FIELD(temp_r6, s32 *, 0xB8) = 0;
        M2C_FIELD(temp_r6, s8 *, 0xD0) = 0;
        temp_r6_4 = temp_r6 + 0xAC;
        M2C_FIELD(temp_r6, s32 *, 0xAC) = 2;
        M2C_FIELD(temp_r6_4, s32 *, 8) = 0xA;
        M2C_FIELD((temp_r6_4 + 8), s32 *, 0x20) = 0;
        sub_DllContest_00004124();
        return;
    case 17:
        M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *), 0x10)(temp_r6);
        if (M2C_FIELD(temp_r6, s32 *, 0xD4) == 1) {
            sub_DllContest_0000B15C(temp_r7, 1);
            if (M2C_FIELD((temp_fp + (temp_sb * 0x10)), s32 *, 8) & 0xC000) {
                sub_DllContest_0000B0E8(temp_r7, 2, 4);
                var_r0 = M2C_FIELD(temp_sl, u8 *, 2) + 2;
            } else {
                sub_DllContest_0000B0E8(temp_r7, 1, 4);
                var_r0 = M2C_FIELD(temp_sl, u8 *, 2) + 1;
            }
            M2C_FIELD(temp_sl, u8 *, 2) = var_r0;
            sub_DllContest_00004124();
            return;
        }
        break;
    case 18:
        if ((sub_DllContest_0000B4D8(temp_r7) != 0) && (M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *), 0x10)(temp_r6) != 0) && (sub_DllContest_000001F0(sp8) == 0)) {
            sub_DllContest_000001F8(sp8);
            temp_r0_12 = (u8 *) (temp_fp + (temp_sb * 0x10));
            var_r2_2 = 0xA;
            temp_r1_7 = M2C_FIELD(temp_r0_12, s32 *, 0);
            if (M2C_FIELD(temp_r0_12, s32 *, 8) & 0xC000) {
                var_r2_2 = 0x14;
            }
            temp_r3_6 = temp_r1_7 + var_r2_2;
            if (temp_r3_6 > 0xA0) {
                var_r2_2 = 0xA0 - temp_r1_7;
            } else if (temp_r3_6 < -0xA0) {
                var_r2_2 = -0xA0 - temp_r1_7;
            }
            var_r5_2 = (var_r2_2 / 10) - (var_r2_2 / 5368709118);
            temp_r3_7 = temp_r1_7 + var_r2_2;
            if (temp_r3_7 > 0xA0) {
                var_r2_2 = 0xA0 - temp_r1_7;
            } else if (temp_r3_7 < -0xA0) {
                var_r2_2 = -0xA0 - temp_r1_7;
            }
            M2C_FIELD(temp_r0_12, s32 *, 0) = (s32) (temp_r1_7 + var_r2_2);
            sub_DllContest_0000B334(temp_r7, M2C_FIELD((&data_DllContest_00014000 + M2C_FIELD(temp_sl, u8 *, 0)), u8 *, 0), var_r5_2, 4);
            if (var_r5_2 == 0) {
                sub_DllContest_00004124();
                return;
            }
            /* Duplicate return node #111. Try simplifying control flow for better match */
            M2C_FIELD(temp_r6, s32 *, 0xB0) = 0;
            M2C_FIELD(temp_r6, s32 *, 0xE8) = 0;
            M2C_FIELD(temp_r6, s32 *, 0xB8) = 0;
            M2C_FIELD(temp_r6, s8 *, 0xD0) = 0;
            temp_r6_2 = temp_r6 + 0xAC;
            M2C_FIELD(temp_r6, s32 *, 0xAC) = var_r5_2;
            M2C_FIELD(temp_r6_2, s32 *, 8) = 4;
            M2C_FIELD(temp_r6_2, s32 *, 0x28) = 0;
            sub_DllContest_00004124();
            return;
        }
        break;
        return;
    }
}
