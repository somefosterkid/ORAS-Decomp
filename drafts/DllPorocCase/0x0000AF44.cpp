//@flags: fpreg
//! DllPorocCase:0x0000AF44 sub_DllPorocCase_0000AF44
#include "types.h"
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


extern "C" s32 sub_DllPorocCase_0000018C(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllPorocCase_000001AC(u32 size, void* heap);
extern "C" u8 *sub_DllPorocCase_0000043C(void);
extern "C" s32 sub_DllPorocCase_00000444(void* owner);
extern "C" void *sub_DllPorocCase_000004DC(u8 *);
extern "C" s32 sub_DllPorocCase_00000594(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPorocCase_00000784(s32, int, int, int, int);
extern "C" s32 sub_DllPorocCase_000008F4(u8 *);
extern "C" s32 sub_DllPorocCase_00000924(s32, s32, s32, f32);
extern "C" s32 sub_DllPorocCase_000009EC(u8 *, int);
extern "C" s32 sub_DllPorocCase_00000B04(...);
extern "C" s32 sub_DllPorocCase_00000B0C(s32);
extern "C" s32 sub_DllPorocCase_00000B14(s32, s32);
extern "C" s32 sub_DllPorocCase_00000B1C(s32, s32);
extern "C" s32 sub_DllPorocCase_00000B24(int, int);
extern "C" s32 sub_DllPorocCase_00000B2C(int, int, int, int);
extern "C" s32 sub_DllPorocCase_00000B34(s8);
extern "C" s32 sub_DllPorocCase_00000B3C(...);
extern "C" __softfp u8 *sub_DllPorocCase_00001148(u8 *, u8 *, s32, s32, f32);
extern "C" u8 *sub_DllPorocCase_00001490(u8 *, u8 *, s32);
extern "C" s32 sub_DllPorocCase_00005214(u8 *);
extern "C" s32 sub_DllPorocCase_00007ECC(u8 *);
extern "C" s32 sub_DllPorocCase_0000A624(u8 *, s8);
extern "C" u8 *sub_DllPorocCase_0000CCB8(u8 *, u8 *, s32, u8 *);
extern "C" u8 *sub_DllPorocCase_0000D4D4(u8 *, u8 *, s32, u8 *);
extern "C" s32 sub_DllPorocCase_0000D8CC(u8 *);
extern "C" s32 sub_DllPorocCase_0000DA04(u8 *);



























extern s32 data_DllPorocCase_0000F9F0[4];
extern s32 data_DllPorocCase_00010C64;

static __forceinline void Piece1(u8 * temp_r5, s8 v1_1) { sub_DllPorocCase_0000A624(temp_r5, v1_1 ); }
extern "C" s32 sub_DllPorocCase_0000AF44(u8 *arg0) {
    f32 temp_s16;
    s32 temp_r0_7;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r6;
    s8 temp_r0;
    s32 var_r0_5;
    u8 temp_r0_6;
    u8 temp_r5_3;
    u8 var_r0_6;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
loop_1:
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x28);
    switch (temp_r0) {
    case 0:
        {
            s32 cres = sub_DllPorocCase_00000444(sub_DllPorocCase_0000043C());
            s32 held1 = M2C_FIELD(arg0, s32 *, 0x44);
            s32 held2 = M2C_FIELD(arg0, s32 *, 0x30);
            sub_DllPorocCase_00000B04(held1, held2, cres);
        }
        goto block_29;
    case 1:
        var_r6 = 1;
        if (!(sub_DllPorocCase_00000B0C(M2C_FIELD(arg0, s32 *, 0x44)) == 0)) {
            var_r5 = 0;
        } else {
            goto block_71;
        }
loop_20:
        {
            s32 idx = var_r5;
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x48);
            if (!(M2C_FIELD(temp_r0_2, s32 *, 4) == 0)) {
                if (sub_DllPorocCase_00000B14(M2C_FIELD(temp_r0_2, s32 *, 8), idx) == 0) {
                    goto block_30;
                }
                goto block_24;
            }
        }
        sub_DllPorocCase_0000018C(0, 0, 0);
block_24:
        var_r5 += 1;
        if (var_r5 < 0xC) {
            goto loop_20;
        }
        for (;;) {
            var_r5_2 = 0;
            do {
                if (sub_DllPorocCase_00000B1C(M2C_FIELD(arg0, s32 *, 0x4C), var_r5_2) == 0) {
                    goto block_71;
                }
                var_r5_2 += 1;
            } while (var_r5_2 < 0x43);
            if (var_r6 == 0) {
                return 0;
            }
block_29:
            M2C_FIELD(arg0, s8 *, 0x28) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x28) + 1);
            goto block_71;
block_30:
            var_r6 = 0;
            continue;
        case 2:
            temp_s16 = M2C_FIELD(M2C_FIELD(sub_DllPorocCase_0000043C(), u8 **, 0x1C), f32 *, 0x14);
            temp_r0_3 = sub_DllPorocCase_000001AC(0x31C, M2C_FIELD(arg0, void **, 0x30));
            if (!(temp_r0_3 == 0)) {
                temp_r7 = M2C_FIELD(arg0, s32 *, 0x44);
                temp_sb = M2C_FIELD((arg0 + 0x44), s32 *, 4);
                temp_r8 = M2C_FIELD(arg0, s32 *, 0x50);
                M2C_FIELD(temp_r0_3, s8 *, 0x30C) = 0;
                M2C_FIELD(temp_r0_3, s8 *, 0x30D) = 0;
                M2C_FIELD(temp_r0_3, f32 *, 0x310) = temp_s16;
                M2C_FIELD(temp_r0_3, s32 *, 0x314) = 0;
                M2C_FIELD(temp_r0_3, s8 *, 0x318) = 0;
                temp_r6 = arg0 + 0x2C;
                var_r0 = sub_DllPorocCase_000001AC(0x80, M2C_FIELD(arg0, void **, 0x30));
                if (!(var_r0 == 0)) {
                    var_r0 = sub_DllPorocCase_00001490(var_r0, temp_r6, temp_r7);
                }
                M2C_FIELD(temp_r0_3, u8 **, 0x304) = var_r0;
                var_r0_2 = sub_DllPorocCase_000001AC(0x80, M2C_FIELD(temp_r6, void **, 4));
                if (!(var_r0_2 == 0)) {
                    var_r0_2 = sub_DllPorocCase_00001148(var_r0_2, temp_r6, temp_sb, temp_r8, temp_s16);
                }
                M2C_FIELD(temp_r0_3, u8 **, 0x308) = var_r0_2;
            }
            M2C_FIELD(arg0, u8 **, 0x20) = temp_r0_3;
            temp_r0_4 = sub_DllPorocCase_000001AC(0x318, M2C_FIELD(arg0, void **, 0x30));
            if (!(temp_r0_4 == 0)) {
                temp_r7_2 = M2C_FIELD(arg0, u8 **, 0x48);
                temp_r8_2 = M2C_FIELD((arg0 + 0x48), s32 *, 4);
                M2C_FIELD(temp_r0_4, s32 **, 0) = &data_DllPorocCase_00010C64;
                M2C_FIELD(temp_r0_4, s8 *, 0xC) = 0;
                M2C_FIELD(temp_r0_4, s8 *, 0xD) = 0;
                M2C_FIELD(temp_r0_4, s32 *, 0x310) = 0;
                M2C_FIELD(temp_r0_4, s8 *, 0x314) = 0;
                temp_r6_2 = arg0 + 0x2C;
                var_r0_3 = sub_DllPorocCase_000001AC(0x3A4, M2C_FIELD(arg0, void **, 0x30));
                if (!(var_r0_3 == 0)) {
                    var_r0_3 = sub_DllPorocCase_0000D4D4(var_r0_3, temp_r6_2, temp_r8_2, temp_r7_2);
                }
                M2C_FIELD(temp_r0_4, u8 **, 4) = var_r0_3;
                var_r0_4 = sub_DllPorocCase_000001AC(0x74C, M2C_FIELD(temp_r6_2, void **, 4));
                if (!(var_r0_4 == 0)) {
                    var_r0_4 = sub_DllPorocCase_0000CCB8(var_r0_4, temp_r6_2, temp_r8_2, temp_r0_4);
                }
                M2C_FIELD(temp_r0_4, u8 **, 8) = var_r0_4;
            }
            M2C_FIELD(arg0, u8 **, 0x24) = temp_r0_4;
            M2C_FIELD(arg0, s8 *, 0x28) = 3;
            sub_DllPorocCase_00000B24(2, 8);
            goto loop_1;
        case 3:
            temp_r5 = M2C_FIELD(arg0, u8 **, 0x20);
            M2C_FIELD(temp_r5, s8 *, 0x30C) = 0;
            temp_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x308), u8 **, 0x74);
            M2C_FIELD(temp_r0_5, u64 *, 0x80) = 0xFFFFFFFF00000000ULL;
            M2C_FIELD(temp_r0_5, s32 *, 0xC0) = -1;
            M2C_FIELD(temp_r0_5, s8 *, 0xFD) = 1;
            Piece1(temp_r5, M2C_FIELD(arg0, s8 *, 0x54));
            sub_DllPorocCase_000009EC(M2C_FIELD(temp_r5, u8 **, 0x308), 1);
            sub_DllPorocCase_000009EC(M2C_FIELD(temp_r5, u8 **, 0x304), 1);
            sub_DllPorocCase_00005214(temp_r5);
            goto block_29;
        case 4:
            if (sub_DllPorocCase_00005214(M2C_FIELD(arg0, u8 **, 0x20)) != 0) {
                goto block_58;
            }
            goto block_71;
        case 5:
            temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x20);
            sub_DllPorocCase_000009EC(M2C_FIELD(temp_r5_2, u8 **, 0x308), 0);
            sub_DllPorocCase_000009EC(M2C_FIELD(temp_r5_2, u8 **, 0x304), 0);
            temp_r0_6 = M2C_FIELD(temp_r5_2, u8 *, 0x30D);
            if (temp_r0_6 != 0) {
            } else {
                goto block_62;
            }
            if (temp_r0_6 != 1) {
                goto block_71;
            }
            goto block_51;
            for (;;) {
                M2C_FIELD(arg0, s8 *, 0x28) = var_r0_5;
                goto block_71;
block_51:
                M2C_FIELD(arg0, s8 *, 0x28) = 6;
                var_r0_6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 **, 0x308), u8 **, 0x74), u8 *, 0xFD);
                goto block_64;
            case 6:
                temp_r6_3 = M2C_FIELD(arg0, u8 **, 0x24);
                temp_r5_3 = (u8) M2C_FIELD(arg0, s8 *, 0x54);
                M2C_FIELD(temp_r6_3, s8 *, 0xC) = 0;
                sub_DllPorocCase_0000D8CC(temp_r6_3);
                sub_DllPorocCase_00007ECC(M2C_FIELD(temp_r6_3, u8 **, 8));
                M2C_FIELD(temp_r6_3, u8 *, 0x314) = temp_r5_3;
                var_r5_3 = 0;
                temp_r7_3 = M2C_FIELD(temp_r6_3, u8 **, 4);
                do {
                    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(temp_r7_3), 0, data_DllPorocCase_0000F9F0[var_r5_3], 0);
                    var_r5_3 += 1;
                } while (var_r5_3 < 4);
                M2C_FIELD(temp_r7_3, s8 *, 0x399) = 0;
                temp_r5_4 = M2C_FIELD(temp_r6_3, u8 **, 8);
                temp_r0_7 = M2C_FIELD(temp_r5_4, s32 *, 0x5C);
                if (!(temp_r0_7 == 0)) {
                    sub_DllPorocCase_00000784(temp_r0_7, 0, 3, 1, 1);
                    sub_DllPorocCase_00000924(M2C_FIELD(temp_r5_4, s32 *, 0x5C), 0, 3, 0.0f);
                    sub_DllPorocCase_000008F4(temp_r5_4);
                }
                sub_DllPorocCase_000009EC(M2C_FIELD(temp_r6_3, u8 **, 8), 1);
                sub_DllPorocCase_000009EC(M2C_FIELD(temp_r6_3, u8 **, 4), 1);
                sub_DllPorocCase_0000DA04(temp_r6_3);
                goto block_29;
            case 7:
                if (sub_DllPorocCase_0000DA04(M2C_FIELD(arg0, u8 **, 0x24)) != 0) {
block_58:
                    var_r0_5 = (u8) M2C_FIELD(arg0, s8 *, 0x28) + 1;
                    continue;
                case 8:
                    temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x24);
                    sub_DllPorocCase_000009EC(M2C_FIELD(temp_r5_5, u8 **, 8), 0);
                    sub_DllPorocCase_000009EC(M2C_FIELD(temp_r5_5, u8 **, 4), 0);
                    if (!(M2C_FIELD(temp_r5_5, u8 *, 0xD) == 0)) {
                        if (M2C_FIELD(temp_r5_5, u8 *, 0xD) != 1) {
                            goto block_71;
                        }
                    } else {
block_62:
                        var_r0_5 = 9;
                        continue;
                    }
                    M2C_FIELD(arg0, s8 *, 0x28) = 3;
                    var_r0_6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 **, 8), u8 *, 0x741);
block_64:
                    M2C_FIELD(arg0, s8 *, 0x54) = (s8) var_r0_6;
                    goto loop_1;
                case 9:
                    sub_DllPorocCase_00000B2C(2, 0, 8, 0);
                    goto block_29;
                case 10:
                    if (sub_DllPorocCase_00000B34(temp_r0) == 0) {
                        goto block_71;
                    }
                    if (sub_DllPorocCase_00000B3C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 **, 4), s32 *, 0x5C)) == 0) {
                        goto block_71;
                    }
                    goto block_29;
                case 11:
                    return 1;
                default:
                    sub_DllPorocCase_0000018C(0, 0, 0);
                }
block_71:
                return 0;
            }
            break;
        }
    }
}
