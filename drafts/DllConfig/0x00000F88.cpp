//@flags: fpreg
//! DllConfig:0x00000F88 sub_DllConfig_00000F88
#include "types.h"
#include "DllConfig/Unk_DllConfig_this_000006CC.h"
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


extern "C" s32 sub_DllConfig_00000188(void*, u32);
extern "C" void *sub_DllConfig_000001E0(s32);
extern "C" s32 sub_DllConfig_000001F8(s32);
extern "C" s32 sub_DllConfig_00000200(int, int, int, s32);
extern "C" s32 sub_DllConfig_00000218(...);
extern "C" s32 sub_DllConfig_00000228(...);
extern "C" s32 sub_DllConfig_00000230(...);
extern "C" s32 sub_DllConfig_00000240(...);
extern "C" u8 sub_DllConfig_00000248(void);
extern "C" s32 sub_DllConfig_00000250(s32);
extern "C" s8 sub_DllConfig_00000258(s32);
extern "C" s32 sub_DllConfig_00000260(s32);
extern "C" s32 sub_DllConfig_00000268(...);
extern "C" s32 sub_DllConfig_00000270(void);
extern "C" s32 sub_DllConfig_00000278(void* dev, u32 i);
extern "C" s32 sub_DllConfig_00000280(...);
extern "C" s32 sub_DllConfig_00001620(...);
extern "C" s32 sub_DllConfig_00002380(u8 *);
extern "C" s32 sub_DllConfig_000023EC(u8 *, u8);
extern "C" s32 sub_DllConfig_000024B4(u8 *, u8);
extern "C" s32 sub_DllConfig_00002634(u8 *, u8);





















extern "C" void sub_DllConfig_00000F88(Unk_DllConfig_this_000006CC *arg0) {
    const s32 rc_k = 0xFFFF;
    s8 neg1 = -1;
    u8 one = 1;
    f32 var_r0_2;
    f32 var_s0;
    f32 var_s1;
    s32 temp_r5_2;
    s32 temp_r5_6;
    s32 temp_r7_3;
    s8 var_r6;
    u8 temp_r0;
    u8 temp_r5_4;
    u8 temp_r6;
    s8 temp_r6_2;
    u8 temp_r7;
    u8 temp_r7_2;
    u32 var_r0;
    u8 var_r5;
    u8 var_r5_2;
    u8 var_r5_3;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_c;
    u8 *temp_r5_3;
    u8 *temp_r5_5;
    u8 *temp_sl;
    temp_r0 = arg0->m_2D;
    if (temp_r0 == 0) {
        goto block_29;
    }
    switch (temp_r0) {
    case 2:
        temp_r0_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x1C);
        temp_r7 = M2C_FIELD(temp_r0_2, u8 *, 0x9C);
        if (!(sub_DllConfig_000023EC(temp_r0_2, temp_r7) == 0)) {
            temp_r6 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), u8 *, 0x9C);
            var_r0 = ((u32) (temp_r6 + 1) > 7U) ? 7U : (u32) (temp_r6 + 1);
            var_r5 = (u8) var_r0;
            if (!(sub_DllConfig_000001F8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0x24)) != 0)) {
                if (var_r5 == 5) {
                    var_r5 = 6;
                }
            }
            if (!(temp_r6 == var_r5)) {
                sub_DllConfig_000024B4(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), var_r5);
                *M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 **, 0x1C) = var_r5;
                sub_DllConfig_00000200(0x60004, 0, -1, 0);
            }
        }
        if (!(sub_DllConfig_00002634(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), temp_r7) == 0)) {
            temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x1C);
            temp_r7_2 = M2C_FIELD(temp_r0_3, u8 *, 0x9C);
            var_r5_2 = (u8) ((s32) (((s32) (temp_r7_2 - 1) > 0) ? (s32) (temp_r7_2 - 1) : 0));
            if (!(sub_DllConfig_00002634(temp_r0_3, var_r5_2) == 0)) {
                temp_sl = M2C_FIELD(((u8 *)arg0), u8 **, 0x1C);
                var_r6 = 5;
                var_r5_3 = 5;
                do {
                    if (!(sub_DllConfig_00002634(temp_sl, var_r5_3) == 0)) {
                        var_r6 = var_r5_3 - 1;
                    }
                    var_r5_3 -= 1;
                } while (var_r5_3 != 0);
                var_r5_2 = (u8) var_r6;
            }
            if (!(sub_DllConfig_000001F8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0x24)) != 0)) {
                if (var_r5_2 == 5) {
                    var_r5_2 = 4;
                }
            }
            if (!(temp_r7_2 == var_r5_2)) {
                sub_DllConfig_000024B4(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), var_r5_2);
                *M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 **, 0x1C) = var_r5_2;
                sub_DllConfig_00000200(0x60004, 0, -1, 0);
            }
        }
        if (sub_DllConfig_00000230(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C) + 0xAC) != 0) {
            goto block_52;
        }
        break;
block_29:
        temp_r5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x1C);
        temp_r5_c = temp_r5;
        if (!(sub_DllConfig_00000228(temp_r5_c + 0x14, sub_DllConfig_00000188(temp_r5_c, 0), 0xD7, 0) == rc_k)) {
            temp_r5_2 = sub_DllConfig_00000240(((u8 *)arg0) + 0x10);
            sub_DllConfig_00000248();
            sub_DllConfig_00000250(temp_r5_2);
            M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), s8 *, 0x9D) = neg1;
            arg0->m_2D = one;
        }
    default:
        return;
    case 1:
        temp_r5_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x1C);
        if (!(sub_DllConfig_00000228(temp_r5_3 + 0x14, sub_DllConfig_00000188(temp_r5_3, 0), 0xD7, 0) == rc_k)) {
            temp_r7_3 = sub_DllConfig_00000240(((u8 *)arg0) + 0x10);
            temp_r6_2 = sub_DllConfig_00000248();
            u8 temp_r6_2_in = temp_r6_2;
            temp_r5_4 = sub_DllConfig_00000250(temp_r7_3);
            sub_DllConfig_00001620(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), temp_r6_2_in, temp_r5_4, sub_DllConfig_00000258(temp_r7_3));
            return;
        }
        if (sub_DllConfig_00000260(sub_DllConfig_00000240(((u8 *)arg0) + 0x10)) == 0) {
            return;
        }
        temp_r5_5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x1C);
        var_s0 = M2C_FIELD(temp_r5_5, f32 *, 0x190);
        if (!(var_s0 >= 0.0f)) {
            var_r0_2 = -var_s0;
        } else {
            var_r0_2 = var_s0;
        }
        if (M2C_BITWISE(s32, var_r0_2) < 0x40000000) {
            return;
        }
        if (!(var_s0 >= 0.0f)) {
            if (M2C_BITWISE(u32, var_s0) <= 0xC0A00000U) {
            } else {
                var_s0 = -5.0f;
                goto block_45;
            }
        }
        if (!(!(var_s0 > 0.0f))) {
            if (M2C_BITWISE(s32, var_s0) <= 0x40A00000) {
                goto block_45;
            }
            var_s0 = 5.0f;
        }
block_45:
        var_s1 = var_s0;
        if (!(var_s0 >= 0.0f)) {
            var_s1 = -var_s1;
        }
        if (!(M2C_BITWISE(s32, var_s1) <= 0x40200000)) {
            sub_DllConfig_00000268(temp_r5_5 + 0xAC);
        } else {
            sub_DllConfig_00002380(temp_r5_5);
            sub_DllConfig_00000218(temp_r5_5 + 0xAC, 5);
        }
        arg0->m_2D = 2U;
        return;
    }
    sub_DllConfig_00002380(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C));
    sub_DllConfig_00000218(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C) + 0xAC, 5);
    arg0->m_2D = 3U;
block_52:
    sub_DllConfig_00000240(((u8 *)arg0) + 0x10);
    if (!(sub_DllConfig_00000270() == 0)) {
        temp_r5_6 = sub_DllConfig_00000240(((u8 *)arg0) + 0x10);
        sub_DllConfig_00000248();
        sub_DllConfig_00000250(temp_r5_6);
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), s8 *, 0x9D) = neg1;
        if (!(sub_DllConfig_00000230(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C) + 0xAC) == 0)) {
            sub_DllConfig_00002380(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C));
            sub_DllConfig_00000218(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C) + 0xAC, 5);
        }
        arg0->m_2D = one;
    }
    if (sub_DllConfig_00000280(sub_DllConfig_00000278(sub_DllConfig_000001E0(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 4)), 0), 0x10, 0) == 0) {
        return;
    }
    if (!(sub_DllConfig_00000230(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C) + 0xAC) == 0)) {
        sub_DllConfig_00002380(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C));
        sub_DllConfig_00000218(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C) + 0xAC, 5);
    }
    sub_DllConfig_00000200(0x60004, 0, -1, 0);
    arg0->m_2D = 3U;
    return;
}
