#include "m2c_pmf.h"
//! DllSparring:0x00013E74 sub_DllSparring_00013E74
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


extern "C" s32 sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllSparring_00000488(s32, int);
extern "C" s32 sub_DllSparring_00009598(s32 *, s32 *, s32 *);
extern "C" s32 sub_DllSparring_00009FCC(u8 **, s32 *, u8 *, u16, f32, f32, s32, s32, s32);
extern "C" s32 sub_DllSparring_0000AEC4(...);
extern "C" u8 **sub_DllSparring_0000AF50(...);
extern "C" s32 sub_DllSparring_0000D9CC(s32, u16, s32);
extern "C" s32 sub_DllSparring_0000DF10(f32 *);
extern "C" s32 sub_DllSparring_000138CC(u8 *, u8 *, u8 *, s32);
extern "C" s32 sub_DllSparring_00013D24(...);










extern s32 data_DllSparring_0001E430;

#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_vtable_00019708.h"
#include "DllSparring/Unk_DllSparring_vtable_000193C8.h"
extern "C" s32 sub_DllSparring_00013E74(u8 *arg0, u8 *arg1) {
    f32 sp14[2];
    s32 sp18;
    s32 twinVec[3];
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r5;
    s32 var_r5_2;
    u16 temp_r5_2;
    u32 temp_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    u8 **temp_r0_5;
    u8 *temp_ip;
    u8 *temp_r0_2;
    u8 *temp_r6_2;
    {
        u8 *temp_r7;
        u8 *temp_r8;
        u8 *temp_sb;
        temp_r7 = M2C_FIELD(arg1, u8 **, 0xC);
        temp_r6 = M2C_FIELD(temp_r7, s32 *, 0xC8);
        if (M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0x14), s32 *, 8) == 0) {
            sub_DllSparring_000001D0(0, 0, 0);
        }
        u8 * temp_r7_in = temp_r7;
        temp_r6_2 = M2C_FIELD((M2C_FIELD(temp_r7_in, u8 **, 0x14)), u8 * *, 8) + (temp_r6 * 0x4C48);
        temp_r0 = M2C_FIELD(arg0, u32 *, 4);
        switch (temp_r0) {
        default:
            break;
        case 0:
            sub_DllSparring_00013D24(arg0, temp_r6_2, temp_r6_2 + 0x400 + 0x13C);
            M2C_FIELD(arg0, s32 *, 0xAC) = (s32) M2C_FIELD(temp_r6_2, u16 *, 2);
            M2C_FIELD(arg0, u32 *, 4) = 1U;
            break;
        case 1:
            var_r5_2 = 0;
loop_12:
            temp_sb = temp_r6_2 + (var_r5_2 * 0xC);
            if (M2C_FIELD(temp_sb, u16 *, 0xEE) != 0) {
                temp_r8 = arg0 + (var_r5_2 * 8);
                if (M2C_FIELD(temp_r8, u8 *, 0xD8) == 0) {
                    var_r0 = M2C_FIELD(temp_r8, s32 *, 0xDC);
                    if (var_r0 > 0) {
                        var_r0 -= 1;
                        M2C_FIELD(temp_r8, s32 *, 0xDC) = var_r0;
                    }
                    if ((var_r0 == 0) && (sub_DllSparring_00000488(M2C_FIELD(temp_r7, s32 *, 0x18), 0x65) <= (u32) M2C_FIELD(temp_sb, u16 *, 0xEE))) {
                        M2C_FIELD(temp_r8, s32 *, 0xDC) = (s32) M2C_FIELD(temp_sb, u16 *, 0xF4);
                        if (M2C_FIELD((temp_r6_2 + (var_r5_2 * 0x24)), u16 *, 0x1F4) != 0) {
                            if (sub_DllSparring_0000AEC4(M2C_FIELD(temp_r7, s32 *, 4), M2C_FIELD((temp_r6_2 + (var_r5_2 * 0x14)), u16 *, 0x5A8), M2C_FIELD(arg1, s32 *, 8)) != 0) {
                                goto block_20;
                            }
                            M2C_FIELD(arg0, s32 *, 0xCC) = var_r5_2;
                            temp_r0_2 = temp_r6_2 + (var_r5_2 * 0x24);
                            M2C_FIELD(arg0, s32 *, 0xD0) = (s32) M2C_FIELD(temp_r0_2, u16 *, 0x1F6);
                            M2C_FIELD(arg0, s32 *, 0xD4) = (s32) M2C_FIELD(temp_r0_2, u16 *, 0x1EC);
                            M2C_FIELD(arg0, u32 *, 4) = 2U;
                        } else {
                            var_r0_2 = M2C_FIELD(arg0, u32 *, 4);
                            if (var_r0_2 != 4) {
block_24:
                                M2C_FIELD(arg0, u32 *, 0x128) = var_r0_2;
                            }
                            M2C_FIELD(arg0, u32 *, 4) = 4U;
                        }
                    } else {
                        goto block_20;
                    }
                } else {
block_20:
                    var_r5_2 += 1;
                    if (var_r5_2 >= 0xA) {
                    } else {
                        goto loop_12;
                    }
                }
            }
            break;
        case 2:
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xD0);
            if (temp_r0_3 != 0) {
                M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (temp_r0_3 - 1);
            } else {
                var_r0_3 = 3;
block_30:
                M2C_FIELD(arg0, u32 *, 4) = var_r0_3;
            }
            break;
        case 3:
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xD4);
            if (temp_r0_4 != 0) {
                M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (temp_r0_4 - 1);
            } else {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *, u8 *), 0x38)(&sp18, arg0);
                temp_r5_2 = M2C_FIELD((temp_r6_2 + (M2C_FIELD(arg0, s32 *, 0xCC) * 0x14)), u16 *, 0x5A8);
                temp_r0_5 = sub_DllSparring_0000AF50(M2C_FIELD(temp_r7, s32 *, 4), temp_r5_2, sub_DllSparring_0000D9CC(M2C_FIELD(temp_r7, s32 *, 4), temp_r5_2, M2C_FIELD(arg1, s32 *, 8)));
                temp_r1 = M2C_FIELD(arg0, s32 *, 0xCC);
                temp_ip = temp_r6_2 + (temp_r1 * 0x14);
                temp_sb = temp_r6_2;
                s32 arg2_6 = M2C_FIELD(temp_ip, s32 *, 0x5AC);
                sub_DllSparring_00009FCC(temp_r0_5, &sp18, temp_r7 + 0xB0, M2C_FIELD(temp_ip, u16 *, 0x5AA), M2C_FIELD((temp_sb + (temp_r1 * 0x24)), f32 *, 0x1F0), M2C_FIELD(temp_ip, f32 *, 0x5B0), arg2_6, (s32) M2C_FIELD(temp_sb, u16 *, 0xC), (s32) M2C_FIELD((temp_sb + (temp_r1 * 0x14)), u16 *, 0x5B8));
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32), 0xB4)(arg0, 0x1000FA, 0);
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32), 0xB4)(temp_r0_5, 0x100100, 1);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32, s32, s32), 0x24)(arg0, 1, 0, 0, 1);
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32, s32, s32), 0x24)(temp_r0_5, 0, 1, -1, 1);
                var_r0_2 = 1;
                goto block_24;
            }
            break;
        case 4:
            var_r0_3 = M2C_FIELD(arg0, u32 *, 0x128);
            goto block_30;
        }
        if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
            sub_DllSparring_000138CC(arg0, temp_r7, temp_r6_2, M2C_FIELD(arg1, s32 *, 8));
        }
        var_r5 = (((M2cPmfHost *)arg0)->*((s32 (M2cPmfHost::**)(u8 *))&data_DllSparring_0001E430)[M2C_FIELD(arg0, s32 *, 0xA4)])(arg1);
        s32 h1 = 0;
        if (M2C_FIELD(arg0, s32 *, 0xA4) != 5) {
            {
                f32 sp10;
                s32 * h0 = &twinVec[h1];
                sp10 = M2C_FIELD(temp_r7, f32 *, 0xB0) - M2C_FIELD(arg0, f32 *, 0x10);
                sp14[0] = (f32) (M2C_FIELD(temp_r7, f32 *, 0xB4) - M2C_FIELD(arg0, f32 *, 0x14));
                sp14[1] = (f32) (M2C_FIELD((temp_r7 + 0xB4), f32 *, 4) - M2C_FIELD((arg0 + 0x14), f32 *, 4));
                sub_DllSparring_0000DF10(&sp10);
                M2C_FIELD(&twinVec[2], Vec3 *, 0).Set(0.0f, 0.0f, 1.0f);
                M2C_FIELD(&twinVec[1], f32 *, 0) = (f32) M2C_FIELD(&sp10, f32 *, 0);
                M2C_FIELD(&twinVec[1], s32 *, 4) = (s32) M2C_FIELD(&sp10, s32 *, 4);
                M2C_FIELD(&twinVec[1], s32 *, 8) = (s32) M2C_FIELD(&sp10, s32 *, 8);
                sub_DllSparring_00009598(h0, &twinVec[1], &twinVec[2]);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32 *), 0x54)(arg0, &twinVec[0]);
        }
        if (M2C_FIELD(temp_r7, u8 *, 0xD1) != 0) {
            var_r5 = 2;
        }
    }
    return var_r5;
}
