//! DllRandomTrade:0x0000366C sub_DllRandomTrade_0000366C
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


extern "C" s32 sub_DllRandomTrade_00000180(void* allocation);
extern "C" s32 **sub_DllRandomTrade_00000198(u32 size, void* heap);
extern "C" u8 *sub_DllRandomTrade_000001B8(s32);
extern "C" s32 sub_DllRandomTrade_000001C0(void);
extern "C" s32 sub_DllRandomTrade_00000240(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllRandomTrade_00000278(u8 *);
extern "C" void *sub_DllRandomTrade_00000330(...);
extern "C" s32 sub_DllRandomTrade_00000368(int, int);
extern "C" u8 *sub_DllRandomTrade_000003D0(const void*);
extern "C" u8 *sub_DllRandomTrade_00000428(...);
extern "C" s32 sub_DllRandomTrade_00000470(void);
extern "C" s32 sub_DllRandomTrade_00000478(void);
extern "C" s32 sub_DllRandomTrade_00000480(s32);
extern "C" s32 sub_DllRandomTrade_00000488(u8 *);
extern "C" s32 sub_DllRandomTrade_00000490(...);
extern "C" s32 sub_DllRandomTrade_00000570(s32);
extern "C" s32 sub_DllRandomTrade_00000708(s32);
extern "C" s32 sub_DllRandomTrade_00000718(s32);
extern "C" s32 sub_DllRandomTrade_00000790(s32, int, int);
extern "C" s32 sub_DllRandomTrade_000007C0(void* dev, u32 i);
extern "C" s32 sub_DllRandomTrade_000007C8(...);
extern "C" s32 sub_DllRandomTrade_000007D0(s32, int);
extern "C" s32 sub_DllRandomTrade_000007D8(u8);
extern "C" s32 sub_DllRandomTrade_000007E0(u8 *, u8 *);
extern "C" u8 *sub_DllRandomTrade_000007E8(...);
extern "C" s32 sub_DllRandomTrade_000007F0(...);
extern "C" s32 **sub_DllRandomTrade_000007F8(s32 **);
extern "C" s32 sub_DllRandomTrade_00000800(s32 **, u8 *);
extern "C" s32 sub_DllRandomTrade_00000808(int, int, int, int);
extern "C" s32 sub_DllRandomTrade_00000810(...);
extern "C" s32 sub_DllRandomTrade_00000818(s32, s32 *);
extern "C" s32 sub_DllRandomTrade_00000820(s32, s32 *, int);
extern "C" s32 sub_DllRandomTrade_00000828(s32);
extern "C" s32 sub_DllRandomTrade_00000830(s32, s32 *, s32, s32 *, s32, u8 *, s32, u8 *, u8 *);
extern "C" s32 sub_DllRandomTrade_00000838(int, s32, s32, int);
extern "C" s32 sub_DllRandomTrade_00000840(...);
extern "C" s32 sub_DllRandomTrade_00000848(...);
extern "C" u8 *sub_DllRandomTrade_00000850(void);
extern "C" s32 sub_DllRandomTrade_00000858(s32);
extern "C" s32 sub_DllRandomTrade_0000099C(s32 **);
extern "C" s32 **sub_DllRandomTrade_00000BFC(...);
extern "C" s32 sub_DllRandomTrade_0000125C(u8 *, s32, s32, s32);
extern "C" s32 sub_DllRandomTrade_00001AA4(u8 *, int, int);
extern "C" s32 sub_DllRandomTrade_00001B7C(u8 *);
extern "C" s32 sub_DllRandomTrade_00001C10(u8 *, int, int);
extern "C" s32 sub_DllRandomTrade_00001D04(u8 *, int);
extern "C" s32 sub_DllRandomTrade_00001D78(u8 *);
extern "C" s32 sub_DllRandomTrade_00001E54(u8 *);
















































extern s32 data_DllRandomTrade_000054AC;
extern s32 data_DllRandomTrade_000054CC;
extern s32 data_DllRandomTrade_000055D8;

extern "C" s32 sub_DllRandomTrade_0000366C(u8 *arg0) {
    u8 *sp4;
    s32 sp18;
    s32 sp28;
    s32 sp60;
    s32 spA0;
    s32 **temp_r0_16;
    s32 **temp_r0_4;
    s32 **temp_r0_6;
    s32 **temp_r0_7;
    s32 **temp_r0_9;
    s32 **temp_r6_2;
    s32 **var_r0_5;
    s32 **var_r0_6;
    s32 temp_fp;
    s32 temp_r0_14;
    s32 temp_r1_3;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r7;
    s32 temp_r7_4;
    s32 temp_r7_5;
    s32 temp_r8;
    s32 temp_s16;
    s32 temp_sb;
    s32 var_r0_2;
    u32 temp_r0;
    u32 var_r0_4;
    u32 var_r1;
    u32 var_r5;
    u32 var_r5_2;
    u8 temp_r0_11;
    u8 temp_r0_15;
    u8 temp_r0_19;
    u8 temp_r0_20;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_8;
    u8 var_r0;
    u8 var_r0_3;
    u8 var_r1_2;
    u8 var_r1_3;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_4;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r8_2;
    u8 *temp_s17;
    u8 *temp_sl;
    u8 *var_r5_3;
    u8 *var_r6;

    temp_r6 = sub_DllRandomTrade_000007C0(sub_DllRandomTrade_00000330(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78C), u8 **, 0x2C), s32 *, 0x14)), 0);
    temp_r7 = sub_DllRandomTrade_000007C8(sub_DllRandomTrade_00000330(M2C_FIELD(M2C_FIELD(M2C_FIELD((arg0 + 0x400), u8 **, 0x38C), u8 **, 0x2C), s32 *, 0x14)), 0);
    sub_DllRandomTrade_000007D0(temp_r6, 0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x75C);
    temp_r5 = arg0 + 0x400;
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
        return 0;
    case 0:                                         /* switch 1 */
        sub_DllRandomTrade_00001C10(arg0, 0, 1);
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 1:                                         /* switch 1 */
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x79C);
        sub_DllRandomTrade_00000480(M2C_FIELD(temp_r5_2, s32 *, 0x5C));
        sub_DllRandomTrade_00000488(temp_r5_2);
        sub_DllRandomTrade_00000490(sub_DllRandomTrade_00000278(temp_r5_2));
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x890);
        var_r5 = 2;
        if (temp_r0_2 != 0) {
            if (sub_DllRandomTrade_000007D8(temp_r0_2) == 0) {

            } else {
block_71:
                var_r0 = 0;
                M2C_FIELD(arg0, u32 *, 0x75C) = var_r5;
                goto block_37;
            }
        } else {
block_72:
            sub_DllRandomTrade_00000368(2, 2);
            var_r0 = 1;
block_37:
            M2C_FIELD(arg0, u8 *, 0x890) = var_r0;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 2:                                         /* switch 1 */
        if (sub_DllRandomTrade_00001B7C(M2C_FIELD(arg0, u8 **, 0x79C)) == 0) {

        } else {
block_108:
            var_r0_2 = M2C_FIELD(arg0, u32 *, 0x75C) + 1;
block_109:
            M2C_FIELD(temp_r5, s32 *, 0x35C) = var_r0_2;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 3:                                         /* switch 1 */
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x79C);
        sub_DllRandomTrade_00000480(M2C_FIELD(temp_r5_3, s32 *, 0x5C));
        sub_DllRandomTrade_00000488(temp_r5_3);
        sub_DllRandomTrade_00000490(sub_DllRandomTrade_00000278(temp_r5_3));
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x891);
        var_r5_2 = 4;
        if (temp_r0_3 != 0) {
            if (sub_DllRandomTrade_000007D8(temp_r0_3) == 0) {

            } else {
block_93:
                var_r0_3 = 0;
                M2C_FIELD(arg0, u32 *, 0x75C) = var_r5_2;
                goto block_43;
            }
        } else {
block_94:
            sub_DllRandomTrade_00000808(2, 0, 2, 0);
            var_r0_3 = 1;
block_43:
            M2C_FIELD(arg0, u8 *, 0x891) = var_r0_3;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 4:                                         /* switch 1 */
        sub_DllRandomTrade_00001AA4(arg0, 5, 0x18);
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 5:                                         /* switch 1 */
        temp_r0_4 = sub_DllRandomTrade_00000198(0x20, M2C_FIELD(arg0, void **, 0x764));
        if (temp_r0_4 != 0) {
            *temp_r0_4 = &data_DllRandomTrade_000054AC;
        }
        M2C_FIELD(arg0, s32 ***, 0x794) = temp_r0_4;
        M2C_FIELD(temp_r5, s32 *, 0x35C) = (s32) (M2C_FIELD(arg0, u32 *, 0x75C) + 1);
        /* fallthrough */
    case 6:                                         /* switch 1 */
        temp_r7_2 = M2C_FIELD(arg0, u8 **, 0x78C);
        temp_r6_2 = M2C_FIELD(arg0, s32 ***, 0x794);
        temp_r0_5 = sub_DllRandomTrade_00000428(M2C_FIELD(temp_r7_2, s32 *, 0), 0x34);
        M2C_FIELD(temp_r6_2, u8 **, 0x14) = temp_r0_5;
        M2C_FIELD(temp_r0_5, s32 *, 0x24) = 4;
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s16 *, 0x28) = 0;
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s8 *, 0x2A) = 3;
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s32 *, 0x2C) = 0;
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s32 *, 0) = (s32) M2C_FIELD(temp_r7_2, s32 *, 8);
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s32 *, 4) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0xC);
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s32 *, 0xC) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s32 *, 0x10) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0x14);
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s32 *, 0x14) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0x18);
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s32 *, 0x18) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s32 *, 0x1C) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0x20);
        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x14), s32 *, 0x20) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0x28);
        M2C_FIELD(temp_r6_2, u8 **, 0x18) = (u8 *) (arg0 + 0x38);
        sub_DllRandomTrade_000007E0(M2C_FIELD(temp_r7_2, u8 **, 0x2C), M2C_FIELD(temp_r6_2, u8 **, 0x14));
        goto block_108;
    case 7:                                         /* switch 1 */
        var_r0_2 = 8;
        goto block_109;
    case 8:                                         /* switch 1 */
        temp_r0_6 = M2C_FIELD(arg0, s32 ***, 0x794);
        M2C_FIELD(M2C_FIELD((((s32 **) &M2C_FIELD(temp_r0_6, u8 *, 0x14))), u8 **, 4), u8 *, 0x375) = (u8) M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0x14), u8 *, 0x33);
        M2C_FIELD(M2C_FIELD((((s32 **) &M2C_FIELD(temp_r0_6, u8 *, 0x14))), u8 **, 4), u8 *, 0x374) = (u8) M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0x14), u8 *, 0x32);
        sub_DllRandomTrade_00000180(M2C_FIELD(temp_r0_6, u8 **, 0x14));
        temp_r0_7 = M2C_FIELD(arg0, s32 ***, 0x794);
        if (temp_r0_7 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_7, s32 **, 0), s32 (**)(s32 **), 4)(temp_r0_7);
            M2C_FIELD(arg0, s32 ***, 0x794) = 0;
        }
        M2C_FIELD(temp_r5, s32 *, 0x35C) = (s32) (M2C_FIELD(arg0, u32 *, 0x75C) + 1);
        sub_DllRandomTrade_00000470();
        if (sub_DllRandomTrade_00000478() != 0) {
block_53:
            var_r0_4 = 0x18;
block_114:
            M2C_FIELD(arg0, u32 *, 0x75C) = var_r0_4;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 9:                                         /* switch 1 */
        sub_DllRandomTrade_00001D78(arg0);
        temp_r0_8 = M2C_FIELD(arg0, u8 *, 0x3AD);
        switch (temp_r0_8) {                        /* switch 2; irregular */
        default:                                    /* switch 2 */
        case 0xFE:                                  /* switch 2 */
            M2C_FIELD(arg0, u32 *, 0x75C) = 0xAU;
            break;
        case 0xFD:                                  /* switch 2 */
        case 0xFF:                                  /* switch 2 */
            M2C_FIELD(arg0, u32 *, 0x75C) = 0x18U;
            break;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 10:                                        /* switch 1 */
        sub_DllRandomTrade_00000470();
        if (sub_DllRandomTrade_00000478() == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78C), s32 *, 0x34) != 0) {
                temp_r0_9 = sub_DllRandomTrade_00000198(0x130, M2C_FIELD(arg0, void **, 0x764));
                if (temp_r0_9 == 0) {
                    var_r5_3 = 0;
                } else {
                    temp_r1 = M2C_FIELD(arg0, u8 **, 0x78C);
                    temp_r3 = arg0 + 0x400 + 0x3A8;
                    temp_r7_3 = arg0 + 0x400;
                    sp4 = temp_r3;
                    temp_r7_4 = M2C_FIELD(temp_r7_3, s32 *, 0x364);
                    temp_r8 = M2C_FIELD((temp_r7_3 + 0x364), s32 *, 4);
                    temp_r6_3 = M2C_FIELD(arg0, s32 *, 0x888);
                    sp28 = (s32) M2C_FIELD(arg0, s8 *, 0x760);
                    temp_s17 = M2C_FIELD(temp_r1, u8 **, 0x30);
                    temp_s16 = M2C_FIELD(temp_r1, s32 *, 0x34);
                    M2C_FIELD(temp_r0_9, s32 **, 0) = &data_DllRandomTrade_000054CC;
                    M2C_FIELD(temp_r0_9, s32 **, 4) = &data_DllRandomTrade_000055D8;
                    temp_r0_10 = sub_DllRandomTrade_000007E8(((s32 **) &M2C_FIELD(temp_r0_9, u8 *, 8)) + 0xE8, &data_DllRandomTrade_000054CC, &data_DllRandomTrade_000055D8, temp_r3);
                    var_r5_3 = temp_r0_10 - 0xF0;
                    M2C_FIELD(temp_r0_10, s32 *, 0x28) = 0;
                    M2C_FIELD((temp_r0_10 + 0x28), s32 *, 4) = 0;
                    M2C_FIELD(var_r5_3, s32 *, 0x18) = temp_r7_4;
                    M2C_FIELD((var_r5_3 + 0x18), s32 *, 4) = temp_r8;
                    sub_DllRandomTrade_000007F0(sub_DllRandomTrade_000001C0(), var_r5_3);
                    var_r0_5 = sub_DllRandomTrade_00000198(0x2AB8, M2C_FIELD(var_r5_3, void **, 0x18));
                    if (var_r0_5 != 0) {
                        var_r0_5 = sub_DllRandomTrade_000007F8(var_r0_5);
                    }
                    M2C_FIELD(var_r5_3, s32 ***, 0x10) = var_r0_5;
                    M2C_FIELD(var_r5_3, s32 *, 0x14) = temp_s16;
                    sub_DllRandomTrade_00000800(var_r0_5, var_r5_3 + 4);
                    M2C_FIELD(var_r5_3, u8 **, 0x30) = (u8 *) (arg0 + 0x38);
                    M2C_FIELD((var_r5_3 + 0x30), u8 **, 4) = (u8 *) (arg0 + 0x300 + 0xAE);
                    M2C_FIELD(var_r5_3, u8 **, 0x38) = sub_DllRandomTrade_00000428(M2C_FIELD(var_r5_3, s32 *, 0x18), 0x376);
                    M2C_FIELD(var_r5_3, s32 *, 0x124) = 1;
                    M2C_FIELD(var_r5_3, u8 **, 0x108) = temp_s17;
                    M2C_FIELD(var_r5_3, u8 **, 0x110) = (u8 *) (arg0 + 0x20);
                    temp_r1_2 = sub_DllRandomTrade_00000428(M2C_FIELD(var_r5_3, s32 *, 0x18), sub_DllRandomTrade_00000570(temp_r6_3));
                    M2C_FIELD(var_r5_3, s32 *, 0x2C) = 0;
                    M2C_FIELD(var_r5_3, u8 **, 0xE8) = temp_r1_2;
                    M2C_FIELD(var_r5_3, u8 **, 0xE0) = sp4;
                    M2C_FIELD(var_r5_3, s8 *, 0x12B) = 0;
                    M2C_FIELD(var_r5_3, s32 *, 0xE4) = temp_r6_3;
                    M2C_FIELD(var_r5_3, s8 *, 0x12A) = (s8) sp28;
                }
                M2C_FIELD(arg0, u8 **, 0x798) = var_r5_3;
                if (var_r5_3 == 0) {
                    sub_DllRandomTrade_00000240(0, 0, 0);
                }
            }
            sub_DllRandomTrade_00001C10(arg0, 1, 0xB);
        } else {
            goto block_53;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 11:                                        /* switch 1 */
        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x79C);
        sub_DllRandomTrade_00000480(M2C_FIELD(temp_r5_4, s32 *, 0x5C));
        sub_DllRandomTrade_00000488(temp_r5_4);
        sub_DllRandomTrade_00000490(sub_DllRandomTrade_00000278(temp_r5_4));
        temp_r0_11 = M2C_FIELD(arg0, u8 *, 0x890);
        var_r5 = 0xC;
        if (temp_r0_11 != 0) {
            if (sub_DllRandomTrade_000007D8(temp_r0_11) != 0) {
                goto block_71;
            }
        } else {
            goto block_72;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 12:                                        /* switch 1 */
        temp_r6_4 = M2C_FIELD(arg0, u8 **, 0x79C);
        sub_DllRandomTrade_00000480(M2C_FIELD(temp_r6_4, s32 *, 0x5C));
        sub_DllRandomTrade_00000488(temp_r6_4);
        sub_DllRandomTrade_00000490(sub_DllRandomTrade_00000278(temp_r6_4));
        temp_r0_12 = M2C_FIELD(arg0, u8 **, 0x798);
        M2C_FIELD(temp_r0_12, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0_12, u8 **, 8) = temp_r0_12;
        M2C_FIELD(temp_r0_12, s32 *, 0xC) = 0;
        goto block_108;
    case 13:                                        /* switch 1 */
        temp_r6_5 = M2C_FIELD(arg0, u8 **, 0x79C);
        sub_DllRandomTrade_00000480(M2C_FIELD(temp_r6_5, s32 *, 0x5C));
        sub_DllRandomTrade_00000488(temp_r6_5);
        sub_DllRandomTrade_00000490(sub_DllRandomTrade_00000278(temp_r6_5));
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x798), s32 *, 0x20) == 2) {
            temp_r6_6 = M2C_FIELD(arg0, u8 **, 0x79C);
            if (M2C_FIELD(temp_r6_6, u8 *, 0xA2) == 0) {
                sub_DllRandomTrade_00001D04(temp_r6_6, 7);
                M2C_FIELD(temp_r6_6, u8 *, 0xA2) = 1U;
            }
        }
        if (sub_DllRandomTrade_00001E54(M2C_FIELD(arg0, u8 **, 0x798)) == 0) {

        } else {
            goto block_108;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 14:                                        /* switch 1 */
        temp_r0_13 = M2C_FIELD(arg0, u8 **, 0x798);
        temp_r1_3 = M2C_FIELD(temp_r0_13, s32 *, 0x20);
        if (temp_r1_3 == 2) {
            var_r1 = 0x1D;
            goto block_87;
        }
        if (temp_r1_3 != 1) {
            M2C_FIELD(temp_r5, s32 *, 0x35C) = 0xF;
        } else {
            var_r1 = 0x19;
block_87:
            M2C_FIELD(arg0, u32 *, 0x75C) = var_r1;
        }
        if (temp_r0_13 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_13, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_13);
        }
        M2C_FIELD(arg0, u8 **, 0x798) = 0;
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 15:                                        /* switch 1 */
        sub_DllRandomTrade_0000125C(M2C_FIELD(arg0, u8 **, 0x79C), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD((arg0 + 0x2C), s32 *, 4));
        M2C_FIELD(arg0, s32 *, 0x88C) = 0;
    case 20:                                        /* switch 1 */
block_101:
        M2C_FIELD(temp_r5, s32 *, 0x35C) = (s32) (M2C_FIELD(arg0, u32 *, 0x75C) + 1);
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 16:                                        /* switch 1 */
        sub_DllRandomTrade_00001B7C(M2C_FIELD(arg0, u8 **, 0x79C));
        temp_r0_14 = M2C_FIELD(arg0, s32 *, 0x88C) + 1;
        M2C_FIELD(arg0, s32 *, 0x88C) = temp_r0_14;
        if (temp_r0_14 <= 0xDC) {

        } else {
            goto block_108;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 17:                                        /* switch 1 */
        temp_r0_15 = M2C_FIELD(arg0, u8 *, 0x891);
        var_r5_2 = 0x12;
        if (temp_r0_15 != 0) {
            if (sub_DllRandomTrade_000007D8(temp_r0_15) != 0) {
                goto block_93;
            }
        } else {
            goto block_94;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 18:                                        /* switch 1 */
        sub_DllRandomTrade_00001AA4(arg0, 0x13, 0x18);
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 19:                                        /* switch 1 */
        var_r0_6 = sub_DllRandomTrade_00000198(0x48, M2C_FIELD(arg0, void **, 0x764));
        if (var_r0_6 != 0) {
            temp_r2 = M2C_FIELD(arg0, u8 **, 0x78C);
            temp_r1_4 = arg0 + 0x400;
            var_r0_6 = sub_DllRandomTrade_00000BFC(var_r0_6, M2C_FIELD(temp_r1_4, s32 *, 0x364), M2C_FIELD((temp_r1_4 + 0x364), s32 *, 4), arg0 + 0x38, arg0 + 0x300 + 0xAE, M2C_FIELD(temp_r2, u8 **, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(temp_r2, u8 **, 0x2C), arg0 + 0x20);
        }
        M2C_FIELD(arg0, s32 ***, 0x790) = var_r0_6;
        M2C_FIELD(temp_r5, s32 *, 0x35C) = (s32) (M2C_FIELD(arg0, u32 *, 0x75C) + 1);
        spA0 = sub_DllRandomTrade_00000810(*M2C_FIELD(arg0, s32 **, 0x7A0) + 0x1C800 + 0xD4, 0x53);
        sub_DllRandomTrade_00000818(M2C_FIELD(arg0, s32 *, 0x30), &sp60);
        sub_DllRandomTrade_00000820(M2C_FIELD(arg0, s32 *, 0x28), &sp18, 0x40);
        temp_fp = sub_DllRandomTrade_00000708(M2C_FIELD(arg0, s32 *, 0x28));
        temp_r7_5 = sub_DllRandomTrade_00000708(M2C_FIELD(arg0, s32 *, 0x2C));
        temp_r8_2 = sub_DllRandomTrade_000003D0(M2C_FIELD(arg0, const void **, 0x2C));
        temp_sl = sub_DllRandomTrade_000001B8(M2C_FIELD(arg0, s32 *, 0x30));
        temp_sb = sub_DllRandomTrade_00000718(M2C_FIELD(arg0, s32 *, 0x28));
        var_r6 = 0;
        if (sub_DllRandomTrade_00000828(M2C_FIELD(arg0, s32 *, 0x28)) != 0) {
            var_r6 = (u8 *)1;
        }
        sub_DllRandomTrade_00000830(spA0, &sp60, temp_fp, &sp18, temp_r7_5, temp_r8_2, temp_sb, temp_sl, var_r6);
        sub_DllRandomTrade_00000838(0x234, temp_r7_5, temp_fp, 0);
        goto block_101;
    case 21:                                        /* switch 1 */
        if (sub_DllRandomTrade_0000099C(M2C_FIELD(arg0, s32 ***, 0x790)) == 0) {

        } else {
            goto block_108;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 22:                                        /* switch 1 */
        temp_r0_16 = M2C_FIELD(arg0, s32 ***, 0x790);
        if (temp_r0_16 != 0) {
            M2C_FIELD(*temp_r0_16, s32 (**)(s32 **), 4)(temp_r0_16);
        }
        M2C_FIELD(arg0, s32 ***, 0x790) = 0;
        sub_DllRandomTrade_00000840(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78C), u8 **, 0x2C), u8 **, 0x14), s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x764));
        goto block_101;
    case 23:                                        /* switch 1 */
        if (sub_DllRandomTrade_00000848(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78C), u8 **, 0x2C), u8 **, 0x14), s32 *, 0x1C)) == 0) {
            goto block_108;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 24:                                        /* switch 1 */
        return 1;
    case 25:                                        /* switch 1 */
        temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x79C);
        temp_r0_17 = M2C_FIELD(temp_r5_5, u8 **, 0x78);
        if (temp_r0_17 != 0) {
            M2C_FIELD(temp_r0_17, s8 *, 0x115E) = 0;
        }
        sub_DllRandomTrade_00001D04(temp_r5_5, 6);
        sub_DllRandomTrade_00000278(temp_r5_5);
        temp_r0_18 = sub_DllRandomTrade_00000850();
        M2C_FIELD(temp_r0_18, s8 *, 0xDC) = 1;
        M2C_FIELD(temp_r0_18, s8 *, 0xDB) = 1;
        var_r0_4 = 0x1A;
        goto block_114;
    case 26:                                        /* switch 1 */
        temp_r5_6 = M2C_FIELD(arg0, u8 **, 0x79C);
        sub_DllRandomTrade_00000480(M2C_FIELD(temp_r5_6, s32 *, 0x5C));
        sub_DllRandomTrade_00000488(temp_r5_6);
        if (sub_DllRandomTrade_00000490(sub_DllRandomTrade_00000278(temp_r5_6)) == 0) {
            var_r0_4 = 0x1B;
            goto block_114;
        }
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 27:                                        /* switch 1 */
        if ((sub_DllRandomTrade_00000858(temp_r7) != 0) || (sub_DllRandomTrade_00000790(temp_r6, 0x10, 0) != 0)) {
            temp_r0_19 = M2C_FIELD(arg0, u8 *, 0x891);
            if (temp_r0_19 != 0) {
                if (sub_DllRandomTrade_000007D8(temp_r0_19) != 0) {
                    var_r1_2 = 0;
                    M2C_FIELD(arg0, u32 *, 0x75C) = 0x12U;
                    goto block_128;
                }
            } else {
                sub_DllRandomTrade_00000808(2, 0, 2, 0);
                var_r1_2 = 1;
block_128:
                M2C_FIELD(arg0, u8 *, 0x891) = var_r1_2;
            }
            sub_DllRandomTrade_00001AA4(arg0, 0x1C, 0x1C);
            var_r0_4 = 0x1C;
            goto block_114;
        }
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x79C);
        sub_DllRandomTrade_00000480(M2C_FIELD(temp_r4, s32 *, 0x5C));
        sub_DllRandomTrade_00000488(temp_r4);
        sub_DllRandomTrade_00000490(sub_DllRandomTrade_00000278(temp_r4));
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 28:                                        /* switch 1 */
        sub_DllRandomTrade_00001AA4(arg0, 0x18, 0x18);
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    case 29:                                        /* switch 1 */
        temp_r0_20 = M2C_FIELD(arg0, u8 *, 0x891);
        if (temp_r0_20 != 0) {
            if (sub_DllRandomTrade_000007D8(temp_r0_20) != 0) {
                var_r1_3 = 0;
                M2C_FIELD(arg0, u32 *, 0x75C) = 0x12U;
                goto block_137;
            }
        } else {
            sub_DllRandomTrade_00000808(2, 0, 2, 0);
            var_r1_3 = 1;
block_137:
            M2C_FIELD(arg0, u8 *, 0x891) = var_r1_3;
        }
        sub_DllRandomTrade_00001AA4(arg0, 0x1C, 0x1C);
        /* Duplicate return node #139. Try simplifying control flow for better match */
        return 0;
    }
}
