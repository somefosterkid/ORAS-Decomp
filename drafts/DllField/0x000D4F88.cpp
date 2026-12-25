//! DllField:0x000D4F88 sub_DllField_000D4F88
#include "types.h"
#include "InlineCopy.h"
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
extern "C" s32 sub_DllField_000003D0(s32, int);
extern "C" s32 sub_DllField_000004C0(s32, u32, s32);
extern "C" void *sub_DllField_000004F0(void* owner);
extern "C" s32 sub_DllField_000008A0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllField_00000B30(...);
extern "C" s32 sub_DllField_00000B40(...);
extern "C" s32 sub_DllField_00001038(s32);
extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_00001350(s32, int);
extern "C" s32 sub_DllField_000016F0(s32, int);
extern "C" s32 sub_DllField_00001990(void* p, u8 *);
extern "C" s32 sub_DllField_00002480(...);
extern "C" s32 sub_DllField_00003970(s32);
extern "C" s32 sub_DllField_00003990(s32, int);
extern "C" u8 *sub_DllField_000039F0(int);
extern "C" u8 *sub_DllField_000039F8(int, u32);
extern "C" s32 sub_DllField_00003A30(u8 **);
extern "C" s32 sub_DllField_00004EC8(s32, s32);
extern "C" s32 sub_DllField_000057A8(s32, int);
extern "C" s32 sub_DllField_000057F8(s32);
extern "C" s32 *sub_DllField_000058B8(s32, u32);
extern "C" s32 sub_DllField_000058C0(s32);
extern "C" s32 sub_DllField_000058C8(...);
extern "C" s32 sub_DllField_000058D0(s32, u32);
extern "C" s32 sub_DllField_000058D8(...);
extern "C" s32 sub_DllField_000058E0(s32);
extern "C" s32 sub_DllField_000058E8(s32);
extern "C" s32 sub_DllField_000058F0(s32);
extern "C" s32 sub_DllField_000058F8(s32, int);
extern "C" s32 sub_DllField_00005900(s32, int);
extern "C" s32 sub_DllField_00005908(s32);
extern "C" s32 sub_DllField_00069260(u8 *);
extern "C" s32 sub_DllField_00069DD8(u8 ***, int, s32, s32);
extern "C" s32 sub_DllField_00069E78(u8 *);
extern "C" s32 sub_DllField_0006A0D0(u8 *);
extern "C" s32 sub_DllField_00071910(...);
extern "C" s32 sub_DllField_00071A18(u8 *);
extern "C" s32 sub_DllField_0007295C(u8 *, int, int, int);
extern "C" s32 sub_DllField_000736CC(...);
extern "C" s32 sub_DllField_00073720(...);
extern "C" s32 sub_DllField_00073794(...);
extern "C" s32 sub_DllField_00073FD0(...);
extern "C" s32 sub_DllField_0007412C(u8 *, int, int, int);
extern "C" s32 sub_DllField_000741C4(...);
extern "C" s32 sub_DllField_00074630(u8 *, int, int, int);
extern "C" s32 sub_DllField_000D28C0(u8 *);
extern "C" s32 sub_DllField_000D2998(u8 *);
extern "C" s32 sub_DllField_000D2F58(u8 *);
extern "C" s32 sub_DllField_000D42C8(u8 *);
extern "C" s32 sub_DllField_000D63F4(u8 *, s32, s32);
extern "C" s32 sub_DllField_000D6B78(u8 *);




















































extern s32 data_DllField_000F9BD4;
extern s32 data_DllField_000F9E2C;
extern s32 data_DllField_000F9E38;
extern s32 data_DllField_000F9E54;
extern s32 data_DllField_000FAE14;
extern s32 data_DllField_000FAE58;
extern s32 data_DllField_000FB1C8;
extern s32 data_DllField_000FB3D0;

extern "C" s32 sub_DllField_000D4F88(u8 *arg0) {
    s32 first3_2;
    u8 *arg0_c = arg0;
    s32 sp0[3];
    s32 var_r0;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    void *temp_r6;
    s32 temp_r7;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r5_8;
    s32 var_r8;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u16 temp_r0_6;
    u16 temp_r0_7;
    u32 temp_r0;
    u32 var_r0_2;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    u32 var_r5_6;
    u32 var_r5_7;
    u8 ***temp_r6_3;
    u8 **temp_r0_11;
    u8 *temp_r0_10;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r6_2;
    u8 *var_r5_5;
    var_r8 = 0;
    temp_r0 = M2C_FIELD(arg0_c, u32 *, 0x114);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    default:
        return var_r8;
    }
block_2:
    return var_r8;
sw0_0:
    if (sub_DllField_00001350(M2C_FIELD(arg0_c, s32 *, 0x120), 0x91) != 0) {
        sub_DllField_000058C8(M2C_FIELD(arg0_c, s32 *, 0x1C8), 0, sub_DllField_000058C0(M2C_FIELD(arg0_c, s32 *, 0xF4)), 0U);
        var_r5 = 0;
        M2C_FIELD(arg0_c, u16 *, 0x2CC) = 1U;
        do {
            temp_r2 = *sub_DllField_000058B8(M2C_FIELD(arg0_c, s32 *, 0xF4), var_r5);
            if (!(temp_r2 == 0xFF)) {
                sub_DllField_000058C8(M2C_FIELD(arg0_c, s32 *, 0x1C8), 1, temp_r2, M2C_FIELD(arg0_c, u16 *, 0x2CC));
                M2C_FIELD(arg0_c, u16 *, 0x2CC) = (u16) (M2C_FIELD(arg0_c, u16 *, 0x2CC) + 1);
            }
            var_r5 += 1;
        } while (var_r5 < 0x1EU);
        M2C_FIELD(arg0_c, u32 *, 0x114) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x114) + 1);
sw0_1:
        temp_r6 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 8), void **, 0x14));
        var_r5_2 = 0;
        do {
            temp_r0_2 = arg0_c + (var_r5_2 * 0x14);
            if (!(M2C_FIELD(temp_r0_2, s32 *, 0xC) == -1)) {
                if (sub_DllField_00001990(temp_r6, temp_r0_2 + 0x14) == 0) {
                    return var_r8;
                }
            }
            var_r5_2 += 1;
        } while (var_r5_2 < 7U);
        if (sub_DllField_00001350(M2C_FIELD(arg0_c, s32 *, 0x120), 0x91) == 0) {
            goto block_104;
        }
        for (var_r5_3 = 0; (u32) M2C_FIELD(arg0_c, u16 *, 0x2CC) > var_r5_3; var_r5_3 += 1) {
                if (sub_DllField_000058D0(M2C_FIELD(arg0_c, s32 *, 0x1C8), var_r5_3) == 0) {
                    goto block_104;
                }
        }
        if (sub_DllField_000058D8(*M2C_FIELD(arg0_c, u8 ****, 0x194)) == 0) {
            goto block_104;
        }
        if (sub_DllField_00071A18(arg0_c) == 0) {
            goto block_104;
        }
        M2C_FIELD(arg0_c, u32 *, 0x114) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x114) + 1);
sw0_2:
        sub_DllField_000D42C8(arg0_c);
        var_r5_4 = 0;
        do {
            sub_DllField_00073FD0(&sp0[0], arg0_c, 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F9E2C) + (var_r5_4 * 4))), s32 *, 0));
            temp_r0_3 = arg0_c + (var_r5_4 * 0xC) + 0x2D4;
            var_r5_4 += 1;
            CopyBlockTo<s32, 3>(&M2C_FIELD(temp_r0_3, s32 *, 0), sp0);
        } while (var_r5_4 < 3U);
        M2C_FIELD(arg0_c, u16 *, 0x118) = 0U;
        M2C_FIELD(arg0_c, u16 *, 0x11A) = 0x13U;
        goto block_60;
sw0_3:
        var_r5_5 = arg0_c + 0x98;
        temp_r3 = sub_DllField_00073794(arg0_c, &data_DllField_000F9E38, 1);
        sp0[0] = (s32) M2C_FIELD(arg0_c, u16 *, 0x118);
        sp0[1] = (s32) M2C_FIELD(arg0_c, u16 *, 0x11A);
        sp0[2] = 1;
        sub_DllField_00073720(arg0_c, &data_DllField_000F9E38, arg0_c + 0x98, temp_r3);
        temp_r0_4 = M2C_FIELD(arg0_c, u16 *, 0x118) + M2C_FIELD(arg0_c, u16 *, 0x11A);
        M2C_FIELD(arg0_c, u16 *, 0x118) = temp_r0_4;
        if (temp_r0_4 != 0x6D) {
            if (!((u32) (M2C_FIELD(arg0_c, u16 *, 0x11A) + temp_r0_4) <= 0x6DU)) {
                var_r0 = 0x6D - temp_r0_4;
            } else {
                goto block_104;
            }
block_40:
            M2C_FIELD(var_r5_5, s16 *, 0x1A) = var_r0;
            goto block_104;
        }
        sub_DllField_00004EC8(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), s32 *, 0), M2C_FIELD(arg0_c, s32 *, 0x98));
        goto block_60;
sw0_4:
        temp_r3_2 = sub_DllField_00073794(arg0_c, &data_DllField_000F9E54, 1);
        sp0[0] = 1;
        sub_DllField_000741C4(arg0_c, &data_DllField_000F9E54, arg0_c + 0x98 + 8, temp_r3_2);
        sub_DllField_00001280(M2C_FIELD(arg0_c, s32 *, 0xA0), 0);
        M2C_FIELD(arg0_c, u16 *, 0x118) = 0U;
        M2C_FIELD(arg0_c, u16 *, 0x11A) = 0xFU;
        goto block_60;
sw0_5:
        temp_r6_2 = arg0_c + 0x98;
        temp_r3_3 = sub_DllField_00073794(arg0_c, &data_DllField_000F9E54, 1);
        sp0[0] = (s32) M2C_FIELD(arg0_c, u16 *, 0x118);
        var_r5_5 = arg0_c + 0x100;
        sp0[1] = (s32) M2C_FIELD(arg0_c, u16 *, 0x11A);
        sp0[2] = 1;
        s32 temp_r3_3_in = temp_r3_3;
        sub_DllField_00073720(arg0_c, &data_DllField_000F9E54, temp_r6_2 + 8, temp_r3_3_in);
        temp_r0_5 = M2C_FIELD(arg0_c, u16 *, 0x118) + M2C_FIELD(arg0_c, u16 *, 0x11A);
        M2C_FIELD(arg0_c, u16 *, 0x118) = temp_r0_5;
        if (temp_r0_5 != 0x1E) {
            if (!((u32) (M2C_FIELD(arg0_c, u16 *, 0x11A) + temp_r0_5) <= 0x1EU)) {
                var_r0 = 0x1E - temp_r0_5;
            } else {
                goto block_104;
            }
            goto block_40;
        }
        sub_DllField_00004EC8(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), s32 *, 0), M2C_FIELD(temp_r6_2, s32 *, 8));
        do {
            M2C_FIELD(var_r5_5, s16 *, 0x18) = 0;
            M2C_FIELD(var_r5_5, s16 *, 0x1A) = 0x10;
            goto block_60;
sw0_6:
            var_r5_5 = arg0_c + 0x100;
            sub_DllField_000736CC(arg0_c, 0, (s32 *)((u8 *)(&data_DllField_000FAE58) + (M2C_FIELD(arg0_c, u16 *, 0x118) * 0x14)), M2C_FIELD(arg0_c, u16 *, 0x11A));
            temp_r0_6 = M2C_FIELD(arg0_c, u16 *, 0x118) + M2C_FIELD(arg0_c, u16 *, 0x11A);
            M2C_FIELD(arg0_c, u16 *, 0x118) = temp_r0_6;
        } while (temp_r0_6 == 0x2C);
        if (!((u32) (M2C_FIELD(arg0_c, u16 *, 0x11A) + temp_r0_6) <= 0x2CU)) {
            var_r0 = 0x2C - temp_r0_6;
        } else {
            goto block_104;
        }
        goto block_40;
sw0_7:
        sub_DllField_000736CC(arg0_c, 1, (s32 *)((u8 *)(&data_DllField_000FB1C8) + (M2C_FIELD(arg0_c, u16 *, 0x118) * 0x14)), M2C_FIELD(arg0_c, u16 *, 0x11A));
        var_r5_5 = arg0_c + 0x100;
        temp_r0_7 = M2C_FIELD(arg0_c, u16 *, 0x118) + M2C_FIELD(arg0_c, u16 *, 0x11A);
        M2C_FIELD(arg0_c, u16 *, 0x118) = temp_r0_7;
        if (temp_r0_7 != 0x1A) {
            if (!((u32) (M2C_FIELD(arg0_c, u16 *, 0x11A) + temp_r0_7) <= 0x1AU)) {
                var_r0 = 0x1A - temp_r0_7;
            } else {
                goto block_104;
            }
            goto block_40;
        }
block_60:
        var_r0_2 = M2C_FIELD(arg0_c, u32 *, 0x114) + 1;
        goto block_103;
sw0_8:
        if (sub_DllField_000058E0(M2C_FIELD(arg0_c, s32 *, 0xF8)) != 0) {
            sub_DllField_000058E8(M2C_FIELD(arg0_c, s32 *, 0xF8));
        }
        sub_DllField_000D2998(arg0_c);
        sub_DllField_00069E78(arg0_c);
        temp_r0_8 = sub_DllField_00000B30(M2C_FIELD(arg0_c, s32 *, 0x104), sub_DllField_00003970(M2C_FIELD(arg0_c, s32 *, 0x104)));
        temp_sl = sub_DllField_00000B40(temp_r0_8);
        temp_sb = sub_DllField_00001038(temp_r0_8);
        temp_r7 = sub_DllField_00002480(temp_r0_8);
        temp_r0_9 = sub_DllField_000003D0(M2C_FIELD(arg0_c, s32 *, 0x98), 0);
        sp0[2] = 0;
        sp0[0] = temp_r7;
        sp0[1] = temp_sb;
        s32 val = 0;
        sub_DllField_00069DD8(M2C_FIELD(arg0_c, u8 ****, 0x194), val, temp_r0_9, temp_sl);
        sub_DllField_0007412C(arg0_c, 0, 0x1A, 0);
        if (!(sub_DllField_000057F8(M2C_FIELD(arg0_c, s32 *, 0xE0)) == 0)) {
            sub_DllField_00074630(arg0_c, 0, 0xA, 1);
        } else {
            if (!(sub_DllField_000016F0(M2C_FIELD(arg0_c, s32 *, 0x98), 0xA) == 0)) {
                sub_DllField_00003990(M2C_FIELD(arg0_c, s32 *, 0x98), 0xA);
            }
            sub_DllField_0007412C(arg0_c, 0, 0xD2, 0);
        }
        sp0[0] = 1;
        sub_DllField_00071910(arg0_c, 0, &data_DllField_000F9BD4, 0x11);
        s32 val_2 = 0x10;
        sub_DllField_000008A0(M2C_FIELD(arg0_c, void **, 0xC0), val_2, 0);
        var_r5_6 = 0;
        do {
            temp_r2_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FAE14) + (var_r5_6 * 4))), s32 *, 0);
            if (!(temp_r2_2 == -1)) {
                sub_DllField_000004C0(M2C_FIELD(arg0_c, s32 *, 0xC0), var_r5_6, temp_r2_2);
            }
            var_r5_6 += 1;
        } while (var_r5_6 < 0x11U);
        sub_DllField_000D2F58(arg0_c);
        M2C_FIELD(arg0_c, s32 *, 0x180) = 0x17C;
        M2C_FIELD(arg0_c, s32 *, 0x17C) = 0;
        M2C_FIELD(arg0_c, s32 *, 0x184) = 0x17C;
        M2C_FIELD(arg0_c, s32 *, 0x188) = 0x17C;
        M2C_FIELD(arg0_c, s32 *, 0x18C) = 0x17C;
        M2C_FIELD(arg0_c, s32 *, 0x190) = 0x17C;
        if (M2C_FIELD(sub_DllField_000039F0(M2C_FIELD(arg0_c, M2C_UNK32 *, 0xF0)), u16 *, 0x60) != 0) {
            sub_DllField_0007295C(arg0_c, 0, 0x35, 1);
            sub_DllField_00074630(arg0_c, 0, 0x2A, 1);
block_76:
            var_r5_7 = 0;
loop_77:
            u32 var_r5_7_in = var_r5_7;
            temp_r2_3 = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FB3D0) + (var_r5_7_in * 4))), s32 *, 0);
            if (M2C_FIELD(sub_DllField_000039F8(M2C_FIELD(arg0_c, M2C_UNK32 *, 0xF0), var_r5_7), u16 *, 0x60) == 0) {
                goto block_94;
            }
            sub_DllField_0007295C(arg0_c, 0, temp_r2_3, 1);
            sub_DllField_00074630(arg0_c, 0, var_r5_7 + 0x100 + 0x77, 1);
block_79:
            var_r5_7 += 1;
            if (var_r5_7 < 5U) {
                goto loop_77;
            }
            temp_r0_10 = sub_DllField_000001F8(0x110, M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), s32 *, 4));
            if (!(temp_r0_10 == 0)) {
                s32 first1 = (s32) M2C_FIELD(arg0_c, s32 *, 0xFC);
                f32 first3 = M2C_FIELD(arg0_c, f32 *, 0xF0);
                s32 first2 = (s32) M2C_FIELD(arg0_c, s32 *, 0xF4);
                f32 first6 = (f32) M2C_FIELD(arg0_c, f32 *, 0x1C4);
                s32 first5 = (s32) M2C_FIELD(arg0_c, s32 *, 0xF8);
                s32 first4 = (s32) M2C_FIELD(arg0_c, s32 *, 0xEC);
                u8 *** first1_2 = (u8 ***) M2C_FIELD(arg0_c, u8 ****, 0x194);
                s32 first2_2 = (s32) M2C_FIELD(arg0_c, s32 *, 0x98);
                s32 first4_in = first4;
                first3_2 = (s32) M2C_FIELD(arg0_c, u16 *, 0x2CE);
                M2C_FIELD(temp_r0_10, s32 *, 4) = 0;
                M2C_FIELD(temp_r0_10, s32 *, 0) = first1;
                M2C_FIELD(temp_r0_10, s32 *, 8) = 0;
                M2C_FIELD((temp_r0_10 + 8), s32 *, 4) = first2;
                M2C_FIELD(temp_r0_10, f32 *, 0x10) = first3;
                M2C_FIELD(temp_r0_10, s32 *, 0x14) = first4_in;
                M2C_FIELD((temp_r0_10 + 0x14), s32 *, 4) = first5;
                M2C_FIELD(temp_r0_10, f32 *, 0x1C) = first6;
                M2C_FIELD(temp_r0_10, u8 ****, 0x24) = first1_2;
                M2C_FIELD(temp_r0_10, s32 *, 0x20) = first2_2;
                M2C_FIELD(temp_r0_10, s32 *, 0xFC) = first3_2;
                M2C_FIELD((temp_r0_10 + 0xFC), s32 *, 4) = 0;
            }
            M2C_FIELD(arg0_c, u8 **, 0x1BC) = temp_r0_10;
            u8 *part = arg0_c + 0x114;
            M2C_FIELD(part, u32 *, 0x0) = (u32) (M2C_FIELD(part, u32 *, 0x0) + 1);
sw0_9:
            if (sub_DllField_000D63F4(M2C_FIELD(arg0_c, u8 **, 0x1BC), M2C_FIELD(arg0_c, s32 *, 0x120), M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), s32 *, 4)) == 0) {
                goto block_104;
            }
            M2C_FIELD(arg0_c, u32 *, 0x114) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x114) + 1);
sw0_10:
            sub_DllField_0006A0D0(arg0_c);
            temp_r6_3 = M2C_FIELD(arg0_c, u8 ****, 0x194);
            if (!(sub_DllField_00003A30(*temp_r6_3) == 0)) {
                var_r5_8 = 0;
            } else {
                goto block_90;
            }
loop_88:
            temp_r0_11 = *temp_r6_3;
            if (M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32), 0xC)(temp_r0_11, var_r5_8) == 0) {
                goto block_104;
            }
            var_r5_8 += 1;
            if (var_r5_8 < 0x15) {
                goto loop_88;
            }
block_90:
            sub_DllField_000D6B78(M2C_FIELD(arg0_c, u8 **, 0x1BC));
            sub_DllField_000D28C0(arg0_c);
            M2C_FIELD(arg0_c, u32 *, 0x114) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x114) + 1);
sw0_11:
            sub_DllField_00069260(arg0_c);
            if (M2C_FIELD(arg0_c, u8 *, 0x1A0) == 0) {
                goto block_95;
            }
            goto block_104;
        }
        sub_DllField_0007295C(arg0_c, 0, 0x35, 0);
        goto block_76;
block_94:
        sub_DllField_0007295C(arg0_c, 0, temp_r2_3, 0);
        goto block_79;
block_95:
        M2C_FIELD(arg0_c, u32 *, 0x114) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x114) + 1);
sw0_12:
        sub_DllField_00001280(M2C_FIELD(arg0_c, s32 *, 0x98), 1);
        sub_DllField_00001280(M2C_FIELD(arg0_c, s32 *, 0xA0), 1);
        if (!(sub_DllField_000058F0(M2C_FIELD(arg0_c, s32 *, 0xF8)) == 0)) {
            sub_DllField_000058F8(M2C_FIELD(arg0_c, s32 *, 0xF8), 0);
        }
        if (!(sub_DllField_000058E0(M2C_FIELD(arg0_c, s32 *, 0xF8)) == 0)) {
            sub_DllField_00074630(arg0_c, 0, 0x6A, 1);
            sub_DllField_00005900(M2C_FIELD(arg0_c, s32 *, 0xF8), 0);
        }
        if (!(sub_DllField_00005908(M2C_FIELD(arg0_c, s32 *, 0xF8)) == 0)) {
            sub_DllField_00074630(arg0_c, 0, 0x6B, 1);
            sub_DllField_000057A8(M2C_FIELD(arg0_c, s32 *, 0xF8), 0);
        }
        var_r0_2 = 0;
        var_r8 = 1;
        M2C_FIELD(arg0_c, s8 *, 0x100) = 1;
block_103:
        M2C_FIELD(arg0_c, u32 *, 0x114) = var_r0_2;
    }
block_104:
    return var_r8;
}
