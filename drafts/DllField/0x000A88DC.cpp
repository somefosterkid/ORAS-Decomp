//! DllField:0x000A88DC sub_DllField_000A88DC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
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


extern "C" s32 sub_DllField_000002B8(...);
extern "C" s32 sub_DllField_00001238(s32, s32, s32);
extern "C" s32 sub_DllField_00001260(s32, int);

extern "C" s32 sub_DllField_00001580(s32);
extern "C" s32 sub_DllField_00003140(u32 a, u16 b, u8 c);
extern "C" u32 sub_DllField_00003F70(s32);
extern "C" u32 sub_DllField_00004E50(s32);
extern "C" u8 *sub_DllField_00004E58(u8 *, u32, u8 *);
extern "C" s32 sub_DllField_00004E60(s32, s32);
extern "C" s32 sub_DllField_00073EE0(u8 *, int);
extern "C" s32 sub_DllField_0007412C(u8 *, int, int, int);
extern "C" s32 sub_DllField_00074630(u8 *, int, int, int);
extern "C" s32 sub_DllField_000A7E7C(...);
extern "C" s32 sub_DllField_000A8D18(u8 *);
extern "C" s32 sub_DllField_000A8EFC(u8 *);

// the same three-call group runs in cases 0, 2 and 5 with a different flag value
static inline void sub_DllField_A88DC_flags(u8 *arg0, s32 v) {
    sub_DllField_0007412C(M2C_FIELD(arg0, u8 **, 0x10), 1, 0xB, v);
    sub_DllField_0007412C(M2C_FIELD(arg0, u8 **, 0x10), 1, 2, v);
    sub_DllField_0007412C(M2C_FIELD(arg0, u8 **, 0x10), 1, 0, v);
}

static inline void TwinHeld(u8 * arg0, u8 * temp_r0_11, int kHeld)
{
    if (!(M2C_FIELD(temp_r0_11, u8 *, 0x2A) != 3)) {
        sub_DllField_00003140(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(temp_r0_11, u16 *, 0x32), M2C_FIELD(temp_r0_11, u8 *, 0x30));
    }
}

extern "C" s32 sub_DllField_000A88DC(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r5;
    u16 temp_r0;
    u16 var_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_5;
    u8 *temp_r2;
    u8 *t24;
    sub_DllField_000A8EFC(arg0);
    {
        u16 rc = M2C_FIELD(arg0, u16 *, 0x46);
        temp_r0 = rc;
    }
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
    default:
        goto block_2;
    }
block_2:
    goto block_51;
sw0_0:
    sub_DllField_00001280(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xA0), 1);
    sub_DllField_00001280(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xA8), 0);
    if (!(M2C_FIELD(arg0, u8 *, 0xFD) != 1)) {
        t24 = M2C_FIELD(arg0, u8 **, 0x24) + 0x6300;
        if (M2C_FIELD(t24, u8 *, 0xBA) != 1) {
            goto block_15;
        }
        temp_r0_2 = sub_DllField_00001580(M2C_FIELD(arg0, s32 *, 0x10C));
        if (temp_r0_2 != 0) {
            goto block_21;
        }
        temp_r0_3 = sub_DllField_00003F70(temp_r0_2);
        if (temp_r0_3 >= 0x64U) {
            goto block_15;
        }
        if (temp_r0_3 == 0) {
            goto block_21;
        }
    }
block_15:
    sub_DllField_0007412C(M2C_FIELD(arg0, u8 **, 0x10), 1, 7, 1);
block_16:
    sub_DllField_00073EE0(arg0, 0);
    sub_DllField_A88DC_flags(arg0, 0);
    temp_r0_4 = sub_DllField_00004E50(M2C_FIELD(arg0, s32 *, 0x30));
    if (!(temp_r0_4 >= 0x23U)) {
        u8 * arg0_in_2 = arg0;
        temp_r2 = M2C_FIELD(arg0_in_2, u8 **, 0x24);
        temp_r0_5 = sub_DllField_00004E58(temp_r2, temp_r0_4, temp_r2);
        M2C_FIELD(arg0, u8 **, 0x64) = temp_r0_5;
        if (M2C_FIELD(temp_r0_5, u8 *, 0x2A) == 0) {
            goto block_22;
        }
        sub_DllField_000A8D18(arg0);
block_19:
        sub_DllField_00074630(M2C_FIELD(arg0, u8 **, 0x10), 1, 2, 1);
        if (M2C_FIELD(arg0, u8 *, 0xFD) != 1) {
            goto block_24;
        }
        goto block_23;
block_21:
        sub_DllField_0007412C(M2C_FIELD(arg0, u8 **, 0x10), 1, 7, 0);
        goto block_16;
    }
block_22:
    M2C_FIELD(arg0, u8 **, 0x64) = 0;
    sub_DllField_000A7E7C(arg0, M2C_FIELD((M2C_FIELD(arg0, u16 *, 0xEE) + (arg0 + 0xF0)), u8 *, 0));
    goto block_19;
block_23:
    t24 = M2C_FIELD(arg0, u8 **, 0x24) + 0x6300;
    if (M2C_FIELD(t24, u8 *, 0xBA) != 1) {
block_24:
        sub_DllField_00074630(M2C_FIELD(arg0, u8 **, 0x10), 1, 0xD, 1);
block_25:
        M2C_FIELD(arg0, u16 *, 0x46) = 1U;
    } else {
        s32 temp_r5;
        u16 temp_r0_9;
        sub_DllField_00074630(M2C_FIELD(arg0, u8 **, 0x10), 1, 0xC, 1);
        goto block_25;
sw0_1:
        if (sub_DllField_00001260(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0xA0), 2) == 0) {
            return 1;
        }
        sub_DllField_00073EE0(arg0, 1);
        M2C_FIELD(arg0, u16 *, 0x46) = 2U;
        goto block_51;
sw0_2:
        sub_DllField_A88DC_flags(arg0, 1);
sw0_3:
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0xD0);
        u8 *e_p1 = arg0 + (M2C_FIELD(arg0, u16 *, 0xEC) * 4);
        sub_DllField_000002B8(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(e_p1, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 0x58));
        sub_DllField_00001238(temp_r5, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58));
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x54);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0x10)(temp_r0_6, M2C_FIELD(arg0, s32 *, 0x5C));
        M2C_FIELD(arg0, s8 *, 0x110) = 1;
        M2C_FIELD(arg0, u16 *, 0x46) = 4U;
sw0_4:
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x54);
        var_r0 = M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 0x14)(temp_r0_7);
        if (!(M2C_FIELD(arg0, u8 *, 0x60) != 1)) {
            var_r5 = 0;
        } else {
            goto block_36;
        }
loop_34:
        if (var_r0 != 4) {
            temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x54);
            var_r0 = M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 0x14)(temp_r0_8);
            var_r5 += 1;
            if (var_r5 < 3) {
                goto loop_34;
            }
block_36:
            if (var_r0 != 4) {
                goto block_51;
            }
        }
        M2C_FIELD(arg0, s8 *, 0x110) = 0;
        u8 * arg0_in = arg0;
        temp_r0_9 = M2C_FIELD(arg0_in, u16 *, 0xEC) + 1;
        M2C_FIELD(arg0, u16 *, 0xEC) = temp_r0_9;
        if (temp_r0_9 != 0x20) {
            if (!(M2C_FIELD((arg0 + (temp_r0_9 * 4)), s32 *, 0x6C) == -1)) {
                var_r0_2 = 3;
            } else {
                goto block_42;
            }
block_41:
            M2C_FIELD(arg0, u16 *, 0x46) = var_r0_2;
            goto block_51;
        }
block_42:
        reinterpret_cast<Unk_DllField_vtable_0010A878 *>(arg0)->vf7();
        sub_DllField_00073EE0(arg0, 0);
        temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x64);
        if (!(temp_r0_10 != 0)) {
            var_r1 = 0;
            sub_DllField_00004E60(M2C_FIELD(arg0, s32 *, 0x30), var_r1);
        } else {
            M2C_FIELD(temp_r0_10, s8 *, 0x2C) = 1;
            temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x64);
            TwinHeld(arg0, temp_r0_11, 0);
            var_r1 = sub_DllField_00004E50(M2C_FIELD(arg0, s32 *, 0x30)) + 1;
            sub_DllField_00004E60(M2C_FIELD(arg0, s32 *, 0x30), var_r1);
        }
        var_r0_2 = 5;
        goto block_41;
sw0_5:
        sub_DllField_A88DC_flags(arg0, 0);
        sub_DllField_00074630(M2C_FIELD(arg0, u8 **, 0x10), 1, 3, 1);
        M2C_FIELD(arg0, u16 *, 0x46) = 6U;
sw0_6:
        if (!(sub_DllField_00001260(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0xA0), 3) == 0)) {
            M2C_FIELD(arg0, u16 *, 0x46) = 0U;
        }
    }
block_51:
    return 1;
}
