//@flags: fpreg
//! DllField:0x000AFE34 sub_DllField_000AFE34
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


extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000328(int, int, int, s32);
extern "C" s32 sub_DllField_000004C0(...);
extern "C" void *sub_DllField_000004F0(void* owner);
extern "C" s32 sub_DllField_000008A0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_00001340(...);
extern "C" s32 sub_DllField_00001580(s32);
extern "C" s32 sub_DllField_00001990(void* p, u8 *);
extern "C" s32 sub_DllField_00002380(s32);
extern "C" s32 sub_DllField_00003A50(s32);
extern "C" u16 *sub_DllField_00003A68(s32);
extern "C" s32 sub_DllField_00003B18(s32);
extern "C" s32 sub_DllField_00003B60(s32);
extern "C" s32 sub_DllField_00003ED0(s32);
extern "C" s32 sub_DllField_00003F70(void);
extern "C" s32 sub_DllField_00004B38(s32);
extern "C" s32 sub_DllField_00004EC8(s32, s32);
extern "C" s32 sub_DllField_00004FF0(...);
extern "C" s32 sub_DllField_00004FF8(s32);
extern "C" s32 sub_DllField_000716CC(u8 *);
extern "C" s32 sub_DllField_00071910(...);
extern "C" s32 sub_DllField_00071A18(u8 *);
extern "C" s32 sub_DllField_00071AFC(u8 *, int);
extern "C" s32 sub_DllField_00071B88(u8 *, int);
extern "C" s32 sub_DllField_00071DC8(...);
extern "C" s32 sub_DllField_00071E78(u8 *, int);
extern "C" s32 sub_DllField_000721C8(u8 *, int);
extern "C" s32 sub_DllField_000724F4(u8 *);
extern "C" s32 sub_DllField_0007274C(u8 *, u16);
extern "C" s32 sub_DllField_0007295C(...);
extern "C" s32 sub_DllField_00072F8C(void);
extern "C" s32 sub_DllField_0007361C(u8 *, u8 *, int, int);
extern "C" s32 sub_DllField_000736CC(...);
extern "C" s32 sub_DllField_00073720(...);
extern "C" s32 sub_DllField_00073794(...);
extern "C" s32 sub_DllField_0007412C(u8 *, int, int, s32);
extern "C" s32 sub_DllField_00074158(...);
extern "C" s32 sub_DllField_00074630(u8 *, int, int, int);
extern "C" s32 sub_DllField_000AE504(u8 *);
extern "C" s32 sub_DllField_000AEEC8(u8 *);









































extern s32 data_DllField_000FA7B8;
extern s32 data_DllField_000FBC14;
extern s32 data_DllField_000FBCA0;
extern s32 data_DllField_000FBD9C;

extern "C" s32 sub_DllField_000AFE34(u8 *arg0) {
    u8 * fld_1;
    s32 temp_r0;
    s32 temp_r0_5;
    s32 temp_r0_5_c;
    s32 temp_r2;
    s32 temp_r5;
    void *temp_r6;
    s32 var_r0_2;
    s32 var_r3;
    s32 var_r5_3;
    s32 var_r8;
    u16 temp_r0_3;
    u16 temp_r0_4;
    u16 var_r0;
    u32 var_r5;
    u32 var_r5_2;
    u8 temp_r1;
    u8 temp_r5_3;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    const int &k0 = 0;
    u8 *temp_r5_2;
    u16 kept = k0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x120);
    var_r8 = 0;
    switch (temp_r0) {
    case 0:
        temp_r6 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 0x14));
        var_r5 = 0;
loop_6:
        temp_r0_2 = arg0 + (var_r5 * 0x14);
        if (M2C_FIELD(temp_r0_2, s32 *, 0xC) == -1) {
        } else {
            if (sub_DllField_00001990(temp_r6, temp_r0_2 + 0x14) == 0) {
                return var_r8;
            }
        }
        var_r5 += 1;
        if (var_r5 < 7U) {
            goto loop_6;
        }
        if (sub_DllField_00001990(sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 0x14)), arg0 + 0xC8) != 0) {
            if (sub_DllField_00003B60(M2C_FIELD(arg0, s32 *, 0x208)) == 0) {
                goto block_70;
            }
block_11:
            M2C_FIELD(arg0, s32 *, 0x120) = (s32) (M2C_FIELD(arg0, s32 *, 0x120) + 1);
            goto block_70;
        case 1:
            sub_DllField_000AEEC8(arg0);
            M2C_FIELD(arg0, u16 *, 0x118) = 0U;
            M2C_FIELD(arg0, u16 *, 0x11A) = 5U;
            goto block_11;
        case 2:
            s32 r_ = sub_DllField_00073794(arg0, &data_DllField_000FA7B8, 1);
            sub_DllField_00073720(arg0, &data_DllField_000FA7B8, r_, r_, (s32) M2C_FIELD(arg0, u16 *, 0x118), (s32) M2C_FIELD(arg0, u16 *, 0x11A), 1);
            temp_r0_3 = M2C_FIELD(arg0, u16 *, 0x118) + M2C_FIELD(arg0, u16 *, 0x11A);
            M2C_FIELD(arg0, u16 *, 0x118) = temp_r0_3;
            if (temp_r0_3 != 0x16) {
                if ((u32) (M2C_FIELD(arg0, u16 *, 0x11A) + temp_r0_3) <= 0x16U) {
                    return var_r8;
                }
                var_r0 = 0x16 - temp_r0_3;
block_23:
                M2C_FIELD(arg0, u16 *, 0x11A) = var_r0;
                goto block_70;
            }
            sub_DllField_00004EC8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0), M2C_FIELD(arg0, s32 *, 0x98));
            M2C_FIELD(arg0, u16 *, 0x118) = kept;
            M2C_FIELD(arg0, u16 *, 0x11A) = 4U;
            goto block_11;
        case 3:
            u8 * arg0_in = arg0;
            sub_DllField_000736CC(arg0_in, 0, (s32 *)((u8 *)(&data_DllField_000FBC14) + (M2C_FIELD(arg0_in, u16 *, 0x118) * 0x14)), M2C_FIELD(arg0_in, u16 *, 0x11A));
            temp_r0_4 = M2C_FIELD(arg0, u16 *, 0x118) + M2C_FIELD(arg0, u16 *, 0x11A);
            M2C_FIELD(arg0, u16 *, 0x118) = temp_r0_4;
            if (temp_r0_4 == 7) {
            } else {
                if ((u32) (M2C_FIELD(arg0, u16 *, 0x11A) + temp_r0_4) <= 7U) {
                    return var_r8;
                }
                var_r0 = 7 - temp_r0_4;
                goto block_23;
            }
            sub_DllField_00071A18(arg0);
            var_r0_2 = sub_DllField_000001F8(0x30, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), void **, 4));
            if (var_r0_2 == 0) {
            } else {
                u8 *part = arg0 + 0x4;
                fld_1 = M2C_FIELD(part, u8 **, 0x0);
                temp_r2 = M2C_FIELD(fld_1, s32 *, 4);
                var_r0_2 = sub_DllField_00004FF0(var_r0_2, sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8), void **, 0x14)), M2C_FIELD(fld_1, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4), s32 *, 4));
            }
            M2C_FIELD(arg0, s32 *, 0x1D4) = var_r0_2;
            temp_r5 = 0x80 | 0x8000;
            u8 *ptr0 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(arg0, s32 *, 0x1D8) = sub_DllField_00001340(M2C_FIELD(ptr0, s32 *, 8), temp_r5, 0x80);
            M2C_FIELD(arg0, s32 *, 0x1DC) = sub_DllField_00001340(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8), temp_r5, 0x80);
            sub_DllField_000AE504(arg0);
            sub_DllField_0007295C(arg0, 0, 0x12, 0);
            sub_DllField_0007295C(arg0, 0, 0x14, 0);
            sub_DllField_0007274C(arg0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xE8), u16 *, 0xF0));
            temp_r5_2 = (u8 *) (*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xE8), u8 **, 0x60), s32 **, 0x1C) + 0x27C00 + 0x2D8);
            if (M2C_FIELD(arg0, u8 *, 0x520) != 1) {
            } else if (sub_DllField_00001580(M2C_FIELD(arg0, s32 *, 0xEC)) != 0) {
            } else if (sub_DllField_00003F70() == 0) {
            } else if (M2C_FIELD(temp_r5_2, u8 *, 0x63BA) != 1) {
            } else {
                var_r3 = 1;
                goto block_32;
            }
            var_r3 = kept;
block_32:
            sub_DllField_0007295C(arg0, 0, 0x10, var_r3);
            sub_DllField_00074158(arg0, 0, 0x87, 0xD);
            sub_DllField_00074158(arg0, 0, 0x29, 0xF);
            sub_DllField_00074158(arg0, 0, 0x47, 0x16);
            sub_DllField_00074158(arg0, 0, 0x8B, 0x13);
            sub_DllField_00074158(arg0, 0, 0x49, 0x17);
            sub_DllField_00074158(arg0, 0, 0x33, 0x18);
            sub_DllField_00074158(arg0, 0, 0x1A, 0x1C);
            sub_DllField_00074158(arg0, 0, 0x2F, 0x14);
            sub_DllField_00074158(arg0, 0, 0x101, 0x3D);
            sub_DllField_00001280(M2C_FIELD(arg0, s32 *, 0x98), 1);
            sub_DllField_00071910(arg0, 0, &data_DllField_000FBCA0, 9, 1);
            var_r5_2 = 0;
loop_33:
            sub_DllField_000004C0(M2C_FIELD(arg0, s32 *, 0xC0), var_r5_2, *((s32 *)((u8 *)(&data_DllField_000FBD9C) + (var_r5_2 * 4))));
            var_r5_2 += 1;
            if (var_r5_2 < 8U) {
                goto loop_33;
            }
            if (sub_DllField_00003A50(M2C_FIELD(arg0, s32 *, 0x110)) != 0) {
            } else {
                s32 val = 4;
                sub_DllField_000008A0(M2C_FIELD(arg0, void **, 0xC0), val, 0);
                sub_DllField_000008A0(M2C_FIELD(arg0, void **, 0xC0), 5, 0);
                const s32 &k = 6;
                sub_DllField_000008A0(M2C_FIELD(arg0, void **, 0xC0), k, 0);
                const s32 &k_2 = 8;
                sub_DllField_000008A0(M2C_FIELD(arg0, void **, 0xC0), k_2, 0);
            }
            sub_DllField_000716CC(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x1B8) == 0) {
                if (*sub_DllField_00003A68(M2C_FIELD(arg0, s32 *, 0x110)) == 0) {
                    goto block_43;
                }
                temp_r0_5 = sub_DllField_00003ED0(M2C_FIELD(arg0, s32 *, 0x110));
                temp_r0_5_c = temp_r0_5;
                if (temp_r0_5_c == 1) {
                } else {
                    if (temp_r0_5_c == 2) {
                        goto block_42;
                    }
                    goto block_43;
                }
                sub_DllField_00071DC8(arg0, 1);
                goto block_43;
block_42:
                sub_DllField_00071DC8(arg0, 2);
            }
block_43:
            temp_r1 = M2C_FIELD(arg0, u8 *, 0x1B8);
            if (temp_r1 == 1) {
                goto block_46;
            }
            switch (temp_r1) {
            default:
                if (temp_r1 == 3) {
                    goto block_54;
                }
                goto block_65;
            case 2:
block_46:
                sub_DllField_00071DC8(arg0);
                temp_r5_3 = M2C_FIELD(arg0, u8 *, 0x1B8);
                if (*sub_DllField_00003A68(M2C_FIELD(arg0, s32 *, 0x110)) == 0) {
                    break;
                }
                if (temp_r5_3 != 2) {
                } else {
                    if (sub_DllField_00002380(M2C_FIELD(arg0, s32 *, 0x104)) != 0) {
                        break;
                    }
                }
                sub_DllField_00000328(0x60063, 0, -1, 0);
                break;
            }
            M2C_FIELD(arg0, u8 *, 0x1B8) = 0U;
            goto block_65;
block_54:
            sub_DllField_00003B18(M2C_FIELD(arg0, s32 *, 0xC0));
            sub_DllField_0007295C(arg0, 0, 0x14, 0);
            sub_DllField_0007295C(arg0, 0, 0x12, 0);
            temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x134);
            if (temp_r0_6 != 0) {
                if (M2C_FIELD(temp_r0_6, u8 *, 0x5C) != 0) {
                    goto block_57;
                }
                sub_DllField_00072F8C();
            }
block_57:
            if (M2C_FIELD(arg0, u8 *, 0xF9) != 0) {
            } else {
                if (sub_DllField_00004FF8(M2C_FIELD(arg0, s32 *, 0x110)) == 0xFE) {
                    goto block_64;
                }
            }
            if (!(sub_DllField_00003A50(M2C_FIELD(arg0, s32 *, 0x110)) == 0)) {
                sub_DllField_000724F4(arg0);
            }
            sub_DllField_00004B38(M2C_FIELD(arg0, s32 *, 0x110));
block_64:
            M2C_FIELD(arg0, u8 *, 0x1B8) = 0U;
            M2C_FIELD(arg0, u8 *, 0xF9) = 0U;
block_65:
            if (sub_DllField_00003A50(M2C_FIELD(arg0, s32 *, 0x110)) != 0) {
                sub_DllField_00071B88(arg0, 1);
                var_r5_3 = 0;
loop_67:
                sub_DllField_000008A0(M2C_FIELD(arg0, void **, 0xC0), var_r5_3, 1);
                var_r5_3 += 1;
                if (var_r5_3 <= 3) {
                    goto loop_67;
                }
                const s32 &k_3 = 7;
                sub_DllField_000008A0(M2C_FIELD(arg0, void **, 0xC0), k_3, 0);
                sub_DllField_00071AFC(arg0, -1);
                sub_DllField_00074630(arg0, 0, 6, 1);
                sub_DllField_000721C8(arg0, 0);
                sub_DllField_00071E78(arg0, 1);
                sub_DllField_0007412C(arg0, 0, 0x1D, 0);
                {
                    s16 *at_12 = &M2C_FIELD(arg0, s16 *, 0x1C0);
                    *at_12 = 0xFF;
                }
                M2C_FIELD(arg0, s8 *, 0x1C4) = 1;
            }
            sub_DllField_0007361C(arg0 + 0x148, arg0 + 0xDC, 0, 1);
            u8 * arg0_in_2 = arg0;
            M2C_FIELD(arg0_in_2, s8 *, 0x1B0) = 1;
            M2C_FIELD(arg0, s8 *, 0xF8) = 1;
            var_r8 = 1;
            M2C_FIELD(arg0, s32 *, 0x120) = 0;
        default:
        }
block_70:
block_16:
block_22:
        return var_r8;
    }
}
