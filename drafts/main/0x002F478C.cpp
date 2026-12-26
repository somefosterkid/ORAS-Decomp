//@flags: fpreg
//! 0x002F478C sub_main_002F478C
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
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
extern "C" u8 * sub_main_00361EB4(const void *);


extern "C" s32 sub_00126174(...);
extern "C" f32 sub_main_00173EB0(f32 fidx);
extern "C" s32 sub_main_0019B5A8(u8 *, f32 *, s32);
extern "C" s32 sub_main_002F56BC(u8 *, f32 *, s32, f32 *);
extern "C" s32 sub_main_003031FE(...);





extern u8 *data_0061E0BC;
extern s32 data_0062F870;
extern f32 data_006AD518;

static __forceinline s32 Step1(u8 *arg0, s32 arg1, u8 *arg2_c, s32 &temp_r8, u8 *temp_r0, u8 * &temp_r6) {
    s32 temp_r5;
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0xA4) + 0x148;
        temp_r8 = rc;
    }
    temp_r6 = M2C_FIELD(arg2_c, u8 **, 8);
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0x6C) + (arg1 * -6);
    return temp_r5;
}
static __forceinline s32 Step2(f32 *twinVec, f32 &sp18, Vec3 &sp1C, s32 temp_r5, f32 ahead) {
    s32 var_r0;
    s32 temp_r5_in = temp_r5;
    var_r0 = temp_r5_in + 0x1C;
    sp18 = -twinVec[0];
    {
        f32 *at = &sp1C.x;
        *at = -ahead;
    }
    return var_r0;
}
extern "C" void sub_main_002F478C(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *arg2_c = arg2;
    u8 * arg2_c_self = arg2_c;
    s32 sp8;
    f32 sp18;
    Vec3 sp1C;
    f32 sp28[4];
    f32 sp38[4];
    f32 *var_r1;
    f32 temp_s0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r5;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r6;
    u8 *var_r0_2;
    temp_r0 = sub_main_00361EB4(M2C_FIELD(arg0, u8 **, 8));
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x68) <= arg1) {
        goto block_11;
    }
    temp_r5 = Step1(arg0, arg1, arg2_c, temp_r8, temp_r0, temp_r6);
    temp_r2 = temp_r5 + 0x80000013;
    M2C_FIELD(data_0061E0BC, s32 *, 0) = temp_r2;
    s32 const &c0 = 0x804F02C0;
    M2C_FIELD(data_0061E0BC, s32 *, 4) = c0;
    sub_main_0019B5A8(data_0061E0BC + 8, (f32 *)(temp_r6 + 0xBC), temp_r2);
    temp_r2_2 = temp_r5 + 0x80000014;
    temp_r0_2 = data_0061E0BC + 0x18;
    data_0061E0BC = temp_r0_2;
    M2C_FIELD(temp_r0_2, s32 *, 0) = temp_r2_2;
    M2C_FIELD(temp_r0_2, s32 *, 4) = 0x804F02C0;
    sub_main_0019B5A8(temp_r0_2 + 8, (f32 *)(temp_r6 + 0xCC), temp_r2_2);
    data_0061E0BC += 0x18;
    if (!(M2C_FIELD(temp_r6, s32 *, 0xB8) == 0)) {
        sp38[3] = 1.0f;
        f32 ahead_2 = M2C_FIELD(arg2_c_self, f32 *, 0xB8);
        f32 first1 = M2C_FIELD(arg2_c_self, f32 *, 0x98);
        f32 first2 = (f32) M2C_FIELD(arg2_c_self, f32 *, 0xA8);
        sp38[0] = first1;
        sp38[1] = first2;
        sp38[2] = (f32) ahead_2;
        u8 * arg3_0 = arg0;
        f32 * arg3_1 = &sp38[0];
        s32 arg3_2 = temp_r8;
        f32 * arg3_3 = &sp38[0];
        sub_main_002F56BC(arg3_0, arg3_1, arg3_2, arg3_3);
        temp_r2_3 = temp_r5 + 0x80000015;
        M2C_FIELD(data_0061E0BC, s32 *, 0) = temp_r2_3;
        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0x804F02C0;
        sub_main_0019B5A8(data_0061E0BC + 8, &sp38[0], temp_r2_3);
        temp_r2_4 = temp_r5 + 0x80000017;
        temp_r0_3 = data_0061E0BC + 0x18;
        data_0061E0BC = temp_r0_3;
        M2C_FIELD(temp_r0_3, s32 *, 0) = temp_r2_4;
        M2C_FIELD(temp_r0_3, s32 *, 4) = 0x804F02C0;
        sub_main_0019B5A8(temp_r0_3 + 8, (f32 *)(temp_r6 + 0xE8), temp_r2_4);
        data_0061E0BC += 0x18;
        if (M2C_FIELD(temp_r6, s32 *, 0xB8) == 2) {
            goto block_6;
        }
        if (!(data_0062F870 & 1)) {
            goto block_16;
        }
    } else {
        f32 twinVec[4];
        twinVec[0] = M2C_FIELD(arg2_c_self, f32 *, 0x17C);
        twinVec[1] = M2C_FIELD(arg2_c_self, f32 *, 0x180);
        M2C_FIELD(&twinVec[2], s32 *, 0) = M2C_FIELD(arg2_c_self, s32 *, 0x184);
        twinVec[3] = 0.0f;
        u8 * arg0_in = arg0;
        f32 *twinVec_at = twinVec;
        sub_main_002F56BC(arg0_in, twinVec_at, temp_r8, twinVec_at);
        f32 ahead = M2C_FIELD(&twinVec[1], f32 *, 0);
        var_r1 = &sp18;
        var_r0 = Step2(twinVec_at, sp18, sp1C, temp_r5, ahead);
        sp1C.y = (f32) -M2C_FIELD(&twinVec[1], f32 *, 4);
        sp1C.z = (f32) -M2C_FIELD(&twinVec[1], f32 *, 8);
        goto block_19;
block_6:
        sp28[0] = M2C_FIELD(arg2_c_self, f32 *, 0x17C);
        sp28[1] = M2C_FIELD(arg2_c_self, f32 *, 0x180);
        M2C_FIELD(sp28, s32 *, 0x8) = M2C_FIELD(arg2_c_self, s32 *, 0x184);
        sp28[3] = 0.0f;
        sub_main_002F56BC(arg0, &sp28[0], temp_r8, &sp28[0]);
        CopyBlockTo<f32, 2>((f32 *) &M2C_FIELD(&sp18, f32 *, 0), (const f32 *) &M2C_FIELD(temp_r6, f32 *, 0xF8));
        sp1C.y = 0.0f;
        sp1C.z = 0.0f;
        temp_s0 = M2C_FIELD(temp_r6, f32 *, 0xFC);
        if (temp_s0 > 0.0f) {
            if (M2C_BITWISE(s32, temp_s0) >= 0x40490FDB) {
                goto block_12;
            }
            sp1C.x = sub_main_00173EB0(temp_s0 * 40.743664f);
            sp28[3] = 1.0f;
block_9:
            temp_r2_5 = temp_r5 + 0x80000016;
            M2C_FIELD(data_0061E0BC, s32 *, 0) = temp_r2_5;
            M2C_FIELD(data_0061E0BC, s32 *, 4) = 0x804F02C0;
            sub_main_0019B5A8(data_0061E0BC + 8, &sp28[0], temp_r2_5);
            var_r1 = &sp18;
            var_r2 = temp_r5 + 0x80000018;
            var_r0_2 = data_0061E0BC + 0x18;
            data_0061E0BC = var_r0_2;
block_10:
            M2C_FIELD(var_r0_2, s32 *, 0) = var_r2;
            M2C_FIELD(var_r0_2, s32 *, 4) = 0x804F02C0;
            sub_main_0019B5A8(var_r0_2 + 8, var_r1, var_r2);
            data_0061E0BC += 0x18;
block_11:
            return;
        }
block_12:
        if (!(temp_s0 != 0.0f)) {
            sp1C.x = 1.00001f;
            sp28[3] = 1.0f;
        } else {
            sp28[3] = 0.0f;
        }
        goto block_9;
block_16:
        if (!(sub_main_003031FE(&data_0062F870) == 0)) {
            M2C_FIELD(&data_006AD518, f32 *, 0) = 0.0f;
            M2C_FIELD(&data_006AD518, f32 *, 4) = 0.0f;
            M2C_FIELD(&data_006AD518, f32 *, 8) = 0.0f;
            M2C_FIELD(&data_006AD518, f32 *, 0xC) = 0.0f;
            sub_00126174(&data_0062F870);
        }
    }
    var_r1 = &data_006AD518;
    var_r0 = (temp_r5 - 3) + 0x19;
block_19:
    var_r2 = var_r0 + 0x80000000;
    var_r0_2 = data_0061E0BC;
    goto block_10;
}
