//@flags: fpreg
//! DllSangoZukan:0x0000B560 sub_DllSangoZukan_0000B560
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"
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


extern "C" s32 sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoZukan_000003B0(...);
extern "C" s32 sub_DllSangoZukan_000003B8(s32, int, int);
extern "C" s32 sub_DllSangoZukan_00000400(...);
extern "C" s32 sub_DllSangoZukan_00000748(...);
extern "C" s32 sub_DllSangoZukan_0001633C(u8 *, u32 *);






extern u8 data_DllSangoZukan_0002C001[];

extern "C" s32 sub_DllSangoZukan_0000B560(u8 *arg0, s32 arg1) {
    u32 sp0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r4_4;
    u32 var_r4_2;
    u32 var_r4_3;
    u8 temp_r0;
    u8 temp_r0_3;
    s32 temp_r1_3;
    if (reinterpret_cast<Unk_DllHologramMail_vtable_0000EEDC *>(arg0)->vf7() == 0) {
        if (M2C_FIELD(arg0, s32 *, 0xE8) == 1) {
            return 1;
        }
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x8C);
        if (!(temp_r0 == 0xB)) {
            if (temp_r0 == 0xC) {
                goto block_6;
            }
            if (temp_r0 == 0xD) {
                goto block_6;
            }
            return 1;
        }
block_6:
        if (sub_DllSangoZukan_000003B8(arg1, 1, 0) != 0) {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xE4);
            var_r4 = -1;
            if (!(temp_r0_2 != 0x1A)) {
                var_r4 = 0;
                goto block_14;
            }
            if (!(temp_r0_2 != 0x1B)) {
                var_r4 = 1;
                goto block_14;
            }
            if (!(temp_r0_2 != 0x1C)) {
                var_r0 = 1;
            } else {
                sub_DllSangoZukan_000002B0(0, 0, 0);
block_14:
                s32 var_r4_in = var_r4;
                var_r0 = var_r4_in - 1;
                if (!(var_r0 >= 0)) {
                    var_r0 = 2;
                }
            }
            temp_r1 = var_r0 / 3;
            var_r4_2 = ((temp_r1 - ((u16)temp_r1 >> 0x1F)) * -3) + var_r0;
            if (!((s32) var_r4_2 >= 0)) {
                s32 h1 = 0;
                sub_DllSangoZukan_000002B0(h1, h1, h1);
            }
            if ((s32) var_r4_2 >= 3) {
                goto block_34;
            }
block_19:
            temp_r0_3 = *(data_DllSangoZukan_0002C001 + var_r4_2);
            M2C_FIELD(arg0, s32 *, 0xE4) = (s32) temp_r0_3;
            sub_DllSangoZukan_000003B0(M2C_FIELD(arg0, s32 *, 0x10), sub_DllSangoZukan_00000748(arg0, temp_r0_3));
            var_r4_3 = 0;
            temp_r6 = sub_DllSangoZukan_0001633C(arg0, &sp0);
            if (sp0 > 0U) {
                goto loop_35;
            }
        } else {
            if (sub_DllSangoZukan_000003B8(arg1, 2, 0) == 0) {
                return 1;
            }
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xE4);
            var_r4_4 = -1;
            if (!(temp_r0_4 != 0x1A)) {
                var_r4_4 = 0;
            } else {
                if (!(temp_r0_4 != 0x1B)) {
                    var_r4_4 = 1;
                    goto block_29;
                }
                if (!(temp_r0_4 != 0x1C)) {
                    var_r0_2 = 3;
                    goto block_31;
                }
                sub_DllSangoZukan_000002B0(0, 0, 0);
            }
block_29:
            s32 var_r4_4_in = var_r4_4;
            var_r0_2 = var_r4_4_in + 1;
            if (!(var_r0_2 >= 0)) {
                var_r0_2 = 2;
            }
block_31:
            temp_r1_2 = var_r0_2 / 3;
            var_r4_2 = ((temp_r1_2 - (temp_r1_2 >> 0x1F)) * -3) + var_r0_2;
            if (!((s32) var_r4_2 >= 0)) {
                s32 h0 = 0;
                sub_DllSangoZukan_000002B0(h0, 0, 0);
            }
            if ((u32)((s32) var_r4_2) < (u32)3) {
                goto block_19;
            }
block_34:
            sub_DllSangoZukan_000002B0(0, 0, 0);
            goto block_19;
loop_35:
            temp_r1_3 = *(u8 *)(temp_r6 + (var_r4_3 * 8));
            if (!(temp_r1_3 == 0x1A)) {
                if (temp_r1_3 == 0x1B) {
                    goto block_39;
                }
                if (temp_r1_3 == 0x1C) {
                    goto block_39;
                }
            } else {
block_39:
                goto block_41;
            }
            sub_DllSangoZukan_00000400(M2C_FIELD(arg0, s32 *, 0x10), sub_DllSangoZukan_00000748(arg0, temp_r1_3), var_r4_3);
block_41:
            var_r4_3 += 1;
            if (var_r4_3 < sp0) {
                goto loop_35;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xE8) = 1;
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
        return 0;
    }
block_43:
    return 1;
}
