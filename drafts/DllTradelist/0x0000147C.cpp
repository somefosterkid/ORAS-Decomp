//! DllTradelist:0x0000147C sub_DllTradelist_0000147C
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


extern "C" s32 sub_DllTradelist_000001B0(u32 a, u32 b, u32 c);
extern "C" void *sub_DllTradelist_00000260(u8 *);
extern "C" s32 sub_DllTradelist_00000268(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTradelist_00000290(s32);
extern "C" s32 sub_DllTradelist_00000298(u8 **);
extern "C" s32 sub_DllTradelist_000002A0(u8 **);
extern "C" s32 sub_DllTradelist_000002A8(s32, int);
extern "C" s32 sub_DllTradelist_000002B0(...);
extern "C" s32 sub_DllTradelist_000002B8(int, int, int);
extern "C" s32 sub_DllTradelist_000002C0(u8 *, int);
extern "C" s32 sub_DllTradelist_000002C8(...);
extern "C" s32 sub_DllTradelist_000002D0(u8 *, int, int, s32 *);
extern "C" s32 sub_DllTradelist_000002D8(s32, int);
extern "C" s32 sub_DllTradelist_000002E0(s32, int);
extern "C" s32 sub_DllTradelist_00006CB0(u8 *, int);
extern "C" s32 sub_DllTradelist_00006D9C(u8 *, int);
extern "C" s32 sub_DllTradelist_00006E6C(...);
extern "C" s32 sub_DllTradelist_00006F2C(u8 *, int);
extern "C" s32 sub_DllTradelist_000070A0(u8 *, s32, int);
extern "C" u8 **sub_DllTradelist_00007278(...);
extern "C" s32 sub_DllTradelist_00007384(...);
extern "C" s32 sub_DllTradelist_00007608(u8 *, int);
extern "C" s32 sub_DllTradelist_00007680(u8 *, int, int);
extern "C" s32 sub_DllTradelist_00008784(u8 *, u8 *);
























extern s32 data_DllTradelist_0000C010;

extern "C" void sub_DllTradelist_0000147C(u8 *arg0, u32 arg1) {
    s8 sp4;
    s32 sp10;
    s32 var_r1_2;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r0_4;
    u8 *var_r4;
    s8 var_r0_5;
    s8 var_r1;
    u8 **temp_r0_9;
    u8 **temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *var_r0_2;
    u8 *var_r0_3;

    switch (arg1) {
    default:
    case 6:
    case 9:
        sub_DllTradelist_000001B0(0, 0, 0);
        return;
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2730), s32 *, 0xE8) = 0;
        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0x23;
        /* fallthrough */
        return;
    case 5:
        sp4 = 1;
        sub_DllTradelist_00007384(M2C_FIELD((arg0 + 0x2400), u8 **, 0x334), 5, &sp4, 2);
        return;
    case 3:
        temp_r6 = arg0 + 0x2000;
        temp_r0 = M2C_FIELD(temp_r6, u8 **, 0x730);
        temp_r0_2 = temp_r0 + 0x1000;
        temp_r0_3 = temp_r0_2 + 0xB8;
        if (M2C_FIELD(temp_r0, s32 *, 0x10C0) == 0) {
            var_r0 = M2C_FIELD(temp_r0_2, s32 *, 0xB8) + (M2C_FIELD(temp_r0_3, s32 *, 4) * 2);
        } else {
            var_r0 = M2C_FIELD(temp_r0_2, s32 *, 0xB8) + (M2C_FIELD(temp_r0_3, s32 *, 4) * 6);
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 4);
        temp_r5 = sub_DllTradelist_00007278(arg0 + 0x2400 + 0x338, M2C_FIELD(temp_r0_4, s32 *, 0x10), M2C_FIELD((temp_r0_4 + 0x10), s32 *, 8), var_r0);
        if ((sub_DllTradelist_00000290(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x20)) != 0x1A) && (sub_DllTradelist_00000290(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x20)) != 0x1B)) {
            if (sub_DllTradelist_00000298(temp_r5) == 0) {
                var_r1 = 0;
            } else {
                var_r1 = 1;
            }
            M2C_FIELD((arg0 + 0x2C00), s8 *, 0x74) = var_r1;
        }
        sub_DllTradelist_000002A0(temp_r5);
        sub_DllTradelist_00007384(M2C_FIELD((arg0 + 0x2400), u8 **, 0x334), 1, arg0 + 0x2400 + 0x364, 0x104);
        temp_r0_5 = M2C_FIELD(temp_r6, u8 **, 0x730) + 0x1000;
        temp_r1 = temp_r0_5 + 0xB8;
        temp_r0_6 = temp_r0_5 + 0xC8;
        M2C_FIELD(temp_r0_5, s32 *, 0xC8) = (s32) M2C_FIELD(temp_r0_5, s32 *, 0xB8);
        M2C_FIELD(temp_r0_6, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
        M2C_FIELD(temp_r0_6, s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 8);
        M2C_FIELD(temp_r0_6, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
        if (temp_r5 != 0) {
            M2C_FIELD(*temp_r5, s32 (**)(u8 **), 8)(temp_r5);
            return;
        }
        break;
    case 4:
        sp4 = 0x65;
        sub_DllTradelist_00007384(M2C_FIELD(arg0, u8 **, 0x2734), 3, &sp4, 2);
        temp_r4 = arg0 + 0x2000;
        M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x730), s32 *, 0x10D0) = -1;
        var_r0_2 = M2C_FIELD(temp_r4, u8 **, 0x730);
        var_r1_2 = 0;
        sub_DllTradelist_00006F2C(var_r0_2, var_r1_2);
        return;
    case 2:
        sp4 = 0x66;
        sub_DllTradelist_00007384(M2C_FIELD((arg0 + 0x2400), u8 **, 0x334), 6, &sp4, 2);
        return;
    case 1:
        sp4 = 0x67;
        sub_DllTradelist_00007384(M2C_FIELD((arg0 + 0x2400), u8 **, 0x334), 6, &sp4, 2);
        return;
    case 7:
        sp4 = 1;
        var_r0_3 = M2C_FIELD((arg0 + 0x2400), u8 **, 0x334);
dupret_47:
        sub_DllTradelist_00007384(var_r0_3, 7, &sp4, 2);
        return;
    case 8:
        sp4 = 2;
        var_r0_3 = M2C_FIELD(arg0, u8 **, 0x2734);
        goto dupret_47;
    case 10:
        temp_r6_2 = arg0 + 0x2000;
        temp_r5_2 = M2C_FIELD(temp_r6_2, u8 **, 0x730);
        temp_r7 = temp_r5_2 + 0x1000;
        temp_r7_2 = temp_r7 + 0xB8;
        temp_r1_2 = M2C_FIELD(temp_r7_2, s32 *, 8);
        if (temp_r1_2 == 0) {
            var_r0_4 = M2C_FIELD(temp_r7, s32 *, 0xB8) + (M2C_FIELD(temp_r7_2, s32 *, 4) * 2);
        } else {
            var_r0_4 = M2C_FIELD(temp_r7, s32 *, 0xB8) + (M2C_FIELD(temp_r7_2, s32 *, 4) * 6);
        }
        if ((temp_r1_2 >= 0) && (var_r0_4 >= 0)) {
            if (var_r0_4 < 0x3A8) {
                if (!(temp_r1_2 != 0)) {
                    var_r0_5 = M2C_FIELD((var_r0_4 + temp_r5_2), s8 *, 0xB70);
                }
                else {
                    var_r0_5 = M2C_FIELD((var_r0_4 + ((temp_r1_2 - 1) * 0x1E) + temp_r5_2), s8 *, 0xB76);
                }
                if ((s32) var_r0_5 >= 0) {
                    temp_r0_7 = temp_r5_2 + 0x1000;
                    temp_r0_8 = temp_r0_7 + 0xC8;
                    if ((temp_r1_2 == M2C_FIELD(temp_r0_8, s32 *, 8)) && (M2C_FIELD(temp_r7, s32 *, 0xB8) == M2C_FIELD(temp_r0_7, s32 *, 0xC8)) && (M2C_FIELD(temp_r7_2, s32 *, 4) == M2C_FIELD(temp_r0_8, s32 *, 4))) {
                        if (M2C_FIELD(temp_r5_2, s32 *, 0x10EC) == 3) {
                            temp_r0_9 = M2C_FIELD(temp_r5_2, u8 ***, 0xE8);
                            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32), 0xC)(temp_r0_9, 0x15);
                            return;
                        }
                    } else if (M2C_FIELD(temp_r5_2, s32 *, 0x12DC) == 0) {
                        sub_DllTradelist_000070A0(temp_r5_2, M2C_FIELD(temp_r5_2, s32 *, 0x80), 0);
                        sub_DllTradelist_00008784(temp_r5_2, temp_r7_2);
                        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x730), u8 ***, 0xE8) = 0;
                        sub_DllTradelist_000002A8(M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x730), s32 *, 0x12D0), 0);
                        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x730), s8 *, 0x12D4) = 0;
                        sub_DllTradelist_00000268(sub_DllTradelist_00000260(M2C_FIELD(temp_r6_2, u8 **, 0x730)), 1, 0x7E, 1);
                        sub_DllTradelist_000002B0(sub_DllTradelist_00000260(M2C_FIELD(temp_r6_2, u8 **, 0x730)), 1, 0);
                        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
                        M2C_FIELD(arg0, s32 *, 0xC) = 0x19;
                        sub_DllTradelist_00006F2C(M2C_FIELD(temp_r6_2, u8 **, 0x730), 3);
                        return;
                    }
                }
            }
        }
        break;
    case 11:
        sub_DllTradelist_000002B8(0x60001, 0, -1);
        M2C_FIELD((arg0 + 0x2700), s8 *, 0x55) = 1;
        return;
    case 12:
        var_r4 = arg0 + 0x2700 + 0x55;
        *var_r4 = 1;
        return;
    case 13:
        temp_r5_3 = arg0 + 0x2000;
        sub_DllTradelist_00006E6C(M2C_FIELD(temp_r5_3, u8 **, 0x730), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2734), s32 *, 0xDC0), arg0 + 0x2400 + 0x338);
        temp_r4_2 = M2C_FIELD(temp_r5_3, u8 **, 0x730);
        sub_DllTradelist_000002C8(M2C_FIELD(temp_r4_2, s32 *, 0x12E4), sub_DllTradelist_000002C0(temp_r4_2, 1), M2C_FIELD(&data_DllTradelist_0000C010, s32 *, 0));
        return;
    case 14:
        temp_r5_4 = arg0 + 0x2000;
        sub_DllTradelist_00006E6C(M2C_FIELD(temp_r5_4, u8 **, 0x730), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2734), s32 *, 0xDC4), arg0 + 0x2400 + 0x338);
        temp_r4_3 = M2C_FIELD(temp_r5_4, u8 **, 0x730);
        sub_DllTradelist_000002C8(M2C_FIELD(temp_r4_3, s32 *, 0x12E4), sub_DllTradelist_000002C0(temp_r4_3, 1), M2C_FIELD(&data_DllTradelist_0000C010, s32 *, 4));
        return;
    case 15:
        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0x16;
        var_r1_2 = 1;
        var_r0_2 = M2C_FIELD((arg0 + 0x2000), u8 **, 0x730);
        /* Duplicate return node #72. Try simplifying control flow for better match */
        sub_DllTradelist_00006F2C(var_r0_2, var_r1_2);
        return;
    case 16:
        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 4;
        return;
    case 17:
        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 4;
        temp_r4_4 = arg0 + 0x2000;
        M2C_FIELD(M2C_FIELD(temp_r4_4, u8 **, 0x730), s32 *, 0xF0) = 0x31;
        sub_DllTradelist_00006F2C(M2C_FIELD(temp_r4_4, u8 **, 0x730), 0);
        temp_r4_5 = M2C_FIELD(temp_r4_4, u8 **, 0x730);
        sub_DllTradelist_00007608(temp_r4_5, 0);
        M2C_FIELD(&sp10, f32 *, 0) = 0.0f;
        M2C_FIELD(&sp10, f32 *, 4) = -180.0f;
        M2C_FIELD(&sp10, f32 *, 8) = 0.0f;
        sub_DllTradelist_000002D0(temp_r4_5, 1, 0x254, &sp10);
        sub_DllTradelist_000002D8(M2C_FIELD(temp_r4_5, s32 *, 0x12E4), 0);
        sub_DllTradelist_000002E0(M2C_FIELD(temp_r4_5, s32 *, 0x10), 0);
        sub_DllTradelist_00007680(temp_r4_5, 7, 0);
        return;
    case 18:
        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0x26;
        return;
    case 19:
        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 6;
        temp_r4_6 = arg0 + 0x2000;
        sub_DllTradelist_000002A8(M2C_FIELD(M2C_FIELD(temp_r4_6, u8 **, 0x730), s32 *, 0x12D0), 0);
        sub_DllTradelist_00006D9C(M2C_FIELD(temp_r4_6, u8 **, 0x730), 1);
        return;
    case 21:
        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 9;
        sp4 = 0x65;
        sub_DllTradelist_00007384(M2C_FIELD(arg0, u8 **, 0x2734), 3, &sp4, 2);
        M2C_FIELD(M2C_FIELD((arg0 + 0x2000), u8 **, 0x730), s32 *, 0x10D0) = -1;
        return;
    case 20:
        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0x1A;
        temp_r4_7 = arg0 + 0x2000;
        M2C_FIELD(M2C_FIELD(temp_r4_7, u8 **, 0x730), s32 *, 0xE8) = 0;
        sub_DllTradelist_000002A8(M2C_FIELD(M2C_FIELD(temp_r4_7, u8 **, 0x730), s32 *, 0x12D0), 0);
        M2C_FIELD(M2C_FIELD(temp_r4_7, u8 **, 0x730), s8 *, 0x12D4) = 0;
        return;
    case 22:
        sub_DllTradelist_000002B8(0x60006, 0, -1);
        sub_DllTradelist_00006CB0(M2C_FIELD(arg0, u8 **, 0x2730), -1);
        M2C_FIELD(arg0, s32 *, 0xC) = 0x2D;
        M2C_FIELD(arg0, s8 *, 0x2755) = 1;
        return;
    case 23:
        sub_DllTradelist_000002B8(0x60006, 0, -1);
        M2C_FIELD(arg0, s32 *, 0xC) = 0x2D;
        sub_DllTradelist_00006CB0(M2C_FIELD(arg0, u8 **, 0x2730), 1);
        var_r4 = arg0 + 0x2700 + 0x55;
        /* Duplicate return node #81. Try simplifying control flow for better match */
        *var_r4 = 1;
        return;
    }
}
