//@flags: fpreg
//! DllSangoZukan:0x0001F238 sub_DllSangoZukan_0001F238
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


extern "C" s32 sub_DllSangoZukan_00000350(...);
extern "C" s32 sub_DllSangoZukan_00000358(u32 a, u32 b, s32 c, u32 d);
extern "C" void *sub_DllSangoZukan_00000360(void* dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000368(s32, int);
extern "C" s32 sub_DllSangoZukan_00000370(s32, int);
extern "C" s32 sub_DllSangoZukan_00000378(s32, int);
extern "C" s32 sub_DllSangoZukan_00000388(s32);
extern "C" s32 sub_DllSangoZukan_00000390(s32, s16 *, u16 *);
extern "C" s32 sub_DllSangoZukan_000003A8(void *src, s32 button, s32 mode);
extern "C" u64 sub_DllSangoZukan_00000468(...);
extern "C" s32 sub_DllSangoZukan_00012AB8(u8 *);
extern "C" s32 sub_DllSangoZukan_00012EAC(u8 *);
extern "C" s32 sub_DllSangoZukan_00012F28(u8 *);
extern "C" s32 sub_DllSangoZukan_00015ECC(s32, s8);
extern "C" s32 sub_DllSangoZukan_00016090(s32, u8 *);
extern "C" s32 sub_DllSangoZukan_0001FAE8(u8 *);
















static __forceinline s16 Piece1(s16 temp_r7, s16 v1_1) { return (s16) (u32) (sub_DllSangoZukan_00000468(( v1_1 + temp_r7) - 1, temp_r7) >> 32); }
extern "C" void sub_DllSangoZukan_0001F238(u8 *arg0) {
    u16 sp0;
    s16 sp4;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r7;
    s16 temp_r8;
    s16 var_r6;
    s16 var_r6_2;
    s32 temp_r0;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_r6;
    s32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    { s32 rc = M2C_FIELD(arg0, s32 *, 0x65C); temp_r0 = rc; }
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            goto block_7;
        }
        if (!(temp_r0 != 2)) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x660) < 9) {
                goto block_5;
            }
            M2C_FIELD(arg0, u8 *, 0x678) = 0;
            M2C_FIELD(arg0, s32 *, 0x674) = 4;
            M2C_FIELD((arg0 + 0x674), s32 *, 8) = 0;
        }
block_5:
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
    sub_DllSangoZukan_00000350(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x30), s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x38), 6);
    M2C_FIELD((arg0 + 0x400), s32 *, 0x25C) = (s32) (M2C_FIELD(arg0, s32 *, 0x65C) + 1);
block_7:
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x18);
    if (M2C_FIELD(temp_r0_2, s32 *, 0xBFC) == 2) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x684);
    if (temp_r1 != 2) {
        if (!(temp_r1 == 3)) {
            M2C_FIELD(arg0, s8 *, 0x680) = 0;
        } else {
            goto block_13;
        }
block_12:
        M2C_FIELD(arg0, s32 *, 0x65C) = 2;
        return;
block_13:
        sub_DllSangoZukan_00000350(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x30), s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x38), 7);
        goto block_12;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x68C);
    if (temp_r1_2 != 0) {
        u8 *sb = arg0 + 0x600;
        if (!(temp_r1_2 == 1)) {
            if (temp_r1_2 == 2) {
                goto block_25;
            }
            sub_DllSangoZukan_0001FAE8(arg0);
        }
        u8 *temp_r0_2_4c = temp_r0_2 + 0x4C;
        temp_r7 = M2C_FIELD(temp_r0_2_4c, s16 *, 0x1A);
        var_r6 = 0;
        if (!((s32) temp_r7 <= 0)) {
            temp_r5 = temp_r0_2_4c + 0xB00;
        } else {
            goto block_23;
        }
loop_21:
        temp_r0_3 = Piece1(temp_r7, M2C_FIELD(temp_r5, s16 *, 0x84));
        M2C_FIELD(temp_r5, s16 *, 0x84) = temp_r0_3;
        if (!(M2C_FIELD((temp_r0_2 + 0x4C + (temp_r0_3 * 4)), u16 *, 0x1E) & 0x200)) {
            var_r6 += 1;
            if ((s32) temp_r7 > (s32) var_r6) {
                goto loop_21;
            }
        }
block_23:
        sub_DllSangoZukan_00012AB8(arg0);
        sub_DllSangoZukan_00012F28(arg0);
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x44);
        if (var_r0 != 0) {
block_24:
            sub_DllSangoZukan_00016090(var_r0, arg0 + 0x4C);
            sub_DllSangoZukan_00015ECC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x44), M2C_FIELD(sb, s8 *, 0x6D));
            goto block_31;
block_25:
            u8 *temp_r0_2_4c_2 = temp_r0_2 + 0x4C;
            temp_r8 = M2C_FIELD(temp_r0_2_4c_2, s16 *, 0x1A);
            var_r6_2 = 0;
            if (!((s32) temp_r8 <= 0)) {
                temp_r5_2 = temp_r0_2_4c_2 + 0xB00;
            } else {
                goto block_30;
            }
loop_28:
            temp_r0_4 = (s16) (u32) (sub_DllSangoZukan_00000468(M2C_FIELD(temp_r5_2, s16 *, 0x84) + 1, temp_r8) >> 32);
            M2C_FIELD(temp_r5_2, s16 *, 0x84) = temp_r0_4;
            if (!(M2C_FIELD((temp_r0_2 + 0x4C + (temp_r0_4 * 4)), u16 *, 0x1E) & 0x200)) {
                var_r6_2 += 1;
                if ((s32) temp_r8 > (s32) var_r6_2) {
                    goto loop_28;
                }
            }
block_30:
            sub_DllSangoZukan_00012AB8(arg0);
            sub_DllSangoZukan_00012F28(arg0);
            var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x44);
            if (var_r0 != 0) {
                goto block_24;
            }
        }
block_31:
        M2C_FIELD(arg0, s8 *, 0x66C) = 0;
        sub_DllSangoZukan_00012EAC(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x68C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 0;
    temp_r6 = sub_DllSangoZukan_00000360(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), void **, 0), 1);
    sub_DllSangoZukan_00000368(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 1);
    sub_DllSangoZukan_00000370(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0);
    temp_r0_5 = sub_DllSangoZukan_00000378(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0);
    if (!(sub_DllSangoZukan_00000388(temp_r0_5) == 0)) {
        sp4 = 0;
        sp0 = 0;
        sub_DllSangoZukan_00000390(temp_r0_5, &sp4, &sp0);
        if ((u32) sp0 >= 0xD2U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
            return;
        }
    }
    if (!(sub_DllSangoZukan_000003A8(temp_r6, 2, 0) == 0)) {
        sub_DllSangoZukan_00000350(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x30), s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x38), 7);
        sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
        M2C_FIELD(arg0, s32 *, 0x65C) = 2;
        M2C_FIELD(((u8 *) (arg0 + 0x65C)), s32 *, 0x28) = 3;
        M2C_FIELD((((u8 *) (arg0 + 0x65C)) + 0x28), s32 *, 4) = 0;
        return;
    }
block_36:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
    return;
}
