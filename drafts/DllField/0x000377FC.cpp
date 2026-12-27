//! DllField:0x000377FC sub_DllField_000377FC
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllField_flow_0002BC58_A0.h"
#include "DllField/Unk_DllField_this_000365F0.h"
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


extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001918(u8 **, f32 *, s32 *);
extern "C" s32 sub_DllField_00001D90(s32);
extern "C" s32 sub_DllField_00001DE0(...);
extern "C" s32 sub_DllField_0002BCA8(Unk_DllField_flow_0002BC58_A0 *self, s32 *, Unk_DllField_flow_0002BC58_A0 *, f32 *, s32, s32);




extern "C" s32 sub_DllField_000377FC(Unk_DllField_this_000365F0 *self) {
    s32 h0;
    s32 var_r8;
    u8 *temp_r6;
    s32 var_r4;
    Vec3 sp20;
    Unk_DllField_0009224C sp30;
    s32 *var_sl;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r2;
    s32 sp18[2];
    f32 sp14;
    Unk_DllField_0009224C *spC;
    u8 *temp_r5;
    u8 **temp_r4;
    s32 * var_sl_in;
    Unk_DllField_this_000365F0 * self_l = self;
    Unk_DllField_this_000365F0 * h1 = self_l;
    var_r0 = sub_DllField_00001D90(M2C_FIELD(h1->m_0, s32 *, 0xF4));
    if (var_r0 != 0) {
        temp_r4 = M2C_FIELD(M2C_FIELD(h1->m_0, u8 **, 0x100), u8 ***, 0xAA0);
        {
            s32 rc = M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x4C)(temp_r4);
            temp_r7 = rc;
        }
        f32 *sp14_at = &sp14;
        sub_DllField_00001918(temp_r4, sp14_at, (s32 *) &sp20);
        Unk_DllField_0009224C * h6 = (Unk_DllField_0009224C *) (&sp30);
        Unk_DllField_0009224C * h4 = (Unk_DllField_0009224C *) (&sp30);
        {
            f32 ahead = M2C_FIELD(sp18, f32 *, 4);
            sp30.x = sp20.x - sp14;
            f32 h7 = sp20.z - ahead;
            sp30.y = sp20.y - M2C_FIELD(sp18, f32 *, 0);
            sp30.z = h7;
        }
        sp30.y = 0.0f;
        sub_DllField_0009224C((h4), (h6));
        var_r0 = (s32) h1->m_30;
        var_r8 = 0;
        if (var_r0 <= 0) {
            goto block_18;
        }
loop_2:
        if (sub_DllField_00001DE0(M2C_FIELD(((u8 *)h1->m_44 + (var_r8 * 4)), s32 *, 0)) == 4) {
            var_r4 = 0;
            Unk_DllField_this_000365F0 * self_in = h1;
            temp_r6 = M2C_FIELD(((u8 *)self_in->m_44 + (var_r8 * 4)), u8 **, 0);
            spC = &sp30;
            s32 * sp14_fp = (s32 *) &sp14;
            u8 * h2 = temp_r6;
            if (M2C_FIELD(temp_r6, u8 *, 6) == 1) {
                var_sl = M2C_FIELD(h2, s32 **, 0x48);
            } else {
                var_sl = 0;
            }
            u32 h9 = M2C_FIELD(temp_r6, s32 *, 0x478);
            if ((s32) h9 <= 0) {
                goto block_8;
            }
            temp_r5 = temp_r6 + 0x400 + 0x74;
            goto loop_9;
block_8:
            goto block_16;
loop_9:
            s32 h3 = var_r4;
            if (!((s16)var_r4 < 0)) {
                if (h3 < (s32) M2C_FIELD(temp_r5, s32 *, 4)) {
                    goto block_12;
                }
            }
            sub_DllField_00000330(0U, 0U, 0U);
block_12:
            s32 v_8 = M2C_FIELD(temp_r5, s32 *, 8);
            if (M2C_FIELD(temp_r6, u8 *, 0x480) != 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            Unk_DllField_flow_0002BC58_A0 * val = (Unk_DllField_flow_0002BC58_A0 *)(v_8 + (var_r4 * 0x3C));
            Unk_DllField_flow_0002BC58_A0 * val_in = val;
            var_sl_in = var_sl;
            s32 * h8 = var_sl_in;
            sub_DllField_0002BCA8(val_in, h8, (Unk_DllField_flow_0002BC58_A0 *) sp14_fp, &spC->x, temp_r7, var_r2);
            var_r4 += 1;
            h0 = var_r4;
            if ((s32) M2C_FIELD(temp_r6, s32 *, 0x478) > h0) {
                goto loop_9;
            }
block_16:
            M2C_FIELD(temp_r6, u8 *, 0x480) = 0U;
        }
        var_r0 = (s32) h1->m_30;
        var_r8 += 1;
        if (var_r0 > var_r8) {
            goto loop_2;
        }
    }
block_18:
    return var_r0;
}
