//! DllHologramMail:0x00003E3C sub_DllHologramMail_00003E3C
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllHologramMail_00000398(s32, u8 *);
extern "C" s32 sub_DllHologramMail_00000598(s32);
extern "C" s32 sub_DllHologramMail_000005A0(s32, s32);
extern "C" s32 sub_DllHologramMail_000005A8(s32, s32, int, int);
extern "C" s32 sub_DllHologramMail_000005B0(s32, s32);
extern "C" s32 sub_DllHologramMail_000005F8(s32);
extern "C" s32 sub_DllHologramMail_00000600(s32, u8);
extern "C" s32 sub_DllHologramMail_00000608(s32);
extern "C" u8 **sub_DllHologramMail_00000610(s32);
extern "C" s32 sub_DllHologramMail_00000618(s32, void *, int, u32);
extern "C" s32 sub_DllHologramMail_00000620(void* p, void* obj, u32 a);
extern "C" s32 sub_DllHologramMail_00000628(void* p, void* obj, u32 a);
extern "C" s32 sub_DllHologramMail_00000630(s32, u8 *);
extern "C" s32 sub_DllHologramMail_00000638(s32, u8 *);
extern "C" s32 sub_DllHologramMail_00000640(s32, u8 *);
extern "C" s32 sub_DllHologramMail_00000648(s32, int);
extern "C" s32 sub_DllHologramMail_00000650(s32, int);
extern "C" s32 sub_DllHologramMail_00000658(s32, int, int);
extern "C" s32 sub_DllHologramMail_00006DC8(s32 *, s32);




















static __forceinline void Call1(void * const &a0, void * const &a1, const s32 &a2) { sub_DllHologramMail_00000620(a0, a1, a2); }
extern "C" void sub_DllHologramMail_00003E3C(u8 *arg0) {
    s32 sp0[2];
    s32 temp_r0_3;
    s32 temp_r0_4;
    void *temp_r5_3;
    s32 temp_r7_3;
    s32 temp_z;
    s32 var_r4_3;
    s32 var_r5;
    s32 var_r8;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_4;
    u32 var_r8_2;
    u8 temp_r0;
    u8 var_r0;
    u8 **temp_r0_5;
    u8 *temp_r0_8;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5;
    u8 *temp_r5_c;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_sb;
    sub_DllHologramMail_000005F8(M2C_FIELD(arg0, s32 *, 8));
    {
        u8 rc = M2C_FIELD(arg0, u8 *, 0x20);
        temp_r0 = rc;
    }
    u32 h1 = 0U;
    if (temp_r0 != 1) {
        if (temp_r0 == 2) {
            return;
        }
        if (temp_r0 == 3) {
            goto block_29;
        }
        if (temp_r0 != 4) {
            return;
        }
        var_r4 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) <= h1) {
            M2C_FIELD(arg0, u8 *, 0x20) = 0U;
            return;
        }
loop_5:
        temp_r7 = arg0 + (var_r4 * 4);
        {
            temp_r5 = M2C_FIELD(temp_r7, u8 **, 0xC);
        }
        temp_r5_c = temp_r5;
        var_r8 = sub_DllHologramMail_000005B0(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(temp_r5_c, s32 *, 0x10)) != 0;
        M2C_FIELD(temp_r5_c, s32 *, 0x10) = 0;
block_8:
        M2C_FIELD(*(M2C_FIELD(temp_r5_c, u8 ***, 0x14)), s32 (**)(u8 **), 0x14)((M2C_FIELD(temp_r5_c, u8 ***, 0x14)));
        if (var_r8 != 0) {
            goto block_37;
        }
    } else {
        var_r5 = 1;
        var_r4_2 = 0;
        if (!((u32) M2C_FIELD(arg0, u32 *, 0x1C) <= 0U)) {
            while ((u32) M2C_FIELD(arg0, u32 *, 0x1C) > var_r4_2) {
                temp_r0_3 = sub_DllHologramMail_00000600(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(M2C_FIELD((arg0 + (var_r4_2 * 4)), u8 **, 0xC), s32 *, 0x10));
                var_r4_2 += 1;
                var_r5 &= temp_r0_3;
            }
            if (var_r5 == 0) {
                return;
            }
        }
        u32 h2 = M2C_FIELD(arg0, u32 *, 0x1C);
        var_r8_2 = 0;
        if (!(!IsIndexValid(0, (u32) h2))) {
loop_16:
            temp_sb = arg0 + (var_r8_2 * 4);
            {
                temp_r5_2 = M2C_FIELD(temp_sb, u8 **, 0xC);
            }
            temp_r0_4 = M2C_FIELD(temp_r5_2, s32 *, 0x10);
            if (!(sub_DllHologramMail_00000608(M2C_FIELD(temp_r5_2, s32 *, 0x10)) == 0)) {
                sp0[0] = sub_DllHologramMail_00000608(M2C_FIELD(temp_r5_2, s32 *, 0x10));
                sub_DllHologramMail_00006DC8(&sp0[0], M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0xC), s32 *, 0x34));
            } else {
                if (!(sub_DllHologramMail_00000610(M2C_FIELD(temp_r5_2, s32 *, 0x10)) == 0)) {
                    var_r4_3 = 0;
                } else {
                    goto block_25;
block_21:
                    temp_r0_5 = sub_DllHologramMail_00000610(M2C_FIELD(temp_r5_2, s32 *, 0x10));
                    if (!(M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s16), 0x70)(temp_r0_5, (s16) var_r4_3) == 0)) {
                        temp_r0_6 = sub_DllHologramMail_00000610(M2C_FIELD(temp_r5_2, s32 *, 0x10));
                        sp0[0] = M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s16), 0x70)(temp_r0_6, (s16) var_r4_3);
                        sub_DllHologramMail_00006DC8(&sp0[0], M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0xC), s32 *, 0x34));
                    }
                    var_r4_3 += 1;
                }
                temp_r0_7 = sub_DllHologramMail_00000610(M2C_FIELD(temp_r5_2, s32 *, 0x10));
                if (M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 0x6C)(temp_r0_7) > var_r4_3) {
                    goto block_21;
                }
            }
block_25:
            temp_r4 = M2C_FIELD(temp_sb, u8 **, 0xC);
            temp_r5_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), void **, 0x38);
            M2C_FIELD(temp_r4, u32 *, 0x38) = var_r8_2;
            sp0[0] = 0;
            sp0[1] = -1;
            u8 * temp_r4_in = temp_r4;
            if (!(sub_DllHologramMail_00000618(M2C_FIELD(temp_r4_in, s32 *, 0x10), temp_r5_3, 0, var_r8_2) != 0)) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            Call1(temp_r5_3, M2C_FIELD(temp_r4, void **, 0x14), 0);
            sub_DllHologramMail_00000628(temp_r5_3, M2C_FIELD(temp_r4, void **, 0x14), var_r8_2);
            temp_r4_2 = M2C_FIELD(temp_sb, u8 **, 0xC);
            temp_r0_8 = arg0 + (var_r8_2 * 0x1C);
            temp_r5_4 = temp_r0_8 + 0x3C;
            temp_r7_2 = temp_r0_8 + 0x48;
            sub_DllHologramMail_00000630(M2C_FIELD(temp_r4_2, s32 *, 0x10), temp_r5_4);
            sub_DllHologramMail_00000398(M2C_FIELD(temp_r4_2, s32 *, 0x10), temp_r7_2);
            sub_DllHologramMail_00000638(M2C_FIELD(temp_r4_2, s32 *, 0x14), temp_r5_4);
            u8 * h4 = temp_r4_2;
            sub_DllHologramMail_00000640(M2C_FIELD(h4, s32 *, 0x14), temp_r7_2);
            sub_DllHologramMail_00000648(M2C_FIELD(M2C_FIELD(temp_sb, u8 **, 0xC), s32 *, 0x10), 0);
            temp_r4_3 = M2C_FIELD(temp_sb, u8 **, 0xC);
            sub_DllHologramMail_00000650(M2C_FIELD(temp_r4_3, s32 *, 0x10), 0);
            sub_DllHologramMail_00000658(M2C_FIELD(temp_r4_3, s32 *, 0x10), 1, 9);
            var_r8_2 += 1;
            if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) > var_r8_2) {
                goto loop_16;
            }
        }
        var_r0 = 2;
        M2C_FIELD(arg0, u8 *, 0x20) = var_r0;
        return;
block_29:
        if (!(sub_DllHologramMail_00000598(M2C_FIELD(arg0, s32 *, 8)) != 0)) {
            sub_DllHologramMail_000001F0(0, 0, 0);
        }
        s32 h0 = 0;
        for (var_r4_4 = h0; (u32) M2C_FIELD(arg0, u32 *, 0x1C) > var_r4_4; var_r4_4 += 1) {
            temp_r5_5 = M2C_FIELD((arg0 + (var_r4_4 * 4)), u8 **, 0xC);
            u8 * h3 = arg0;
            temp_r7_3 = M2C_FIELD(M2C_FIELD(h3, u8 **, 0x24), s32 *, 0x38);
            sub_DllHologramMail_000005A0(temp_r7_3, M2C_FIELD(temp_r5_5, s32 *, 0x14));
            sub_DllHologramMail_000005A8(M2C_FIELD(temp_r5_5, s32 *, 0x10), temp_r7_3, 0, -1);
        }
        var_r0 = 4;
block_34:
        M2C_FIELD(arg0, u8 *, 0x20) = var_r0;
block_35:
        return;
    }
    sub_DllHologramMail_000001F0(0, 0, 0);
block_37:
    temp_r0_9 = M2C_FIELD(temp_r7, u8 **, 0xC);
    if (!(temp_r0_9 == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_9);
        M2C_FIELD(temp_r7, u8 **, 0xC) = 0;
    }
    var_r4 += 1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) > var_r4) {
        goto loop_5;
    }
block_40:
    M2C_FIELD(arg0, u8 *, 0x20) = 0U;
    return;
}
