//! DllField:0x00099470 sub_DllField_00099470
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001350(s32, int);
extern "C" s32 sub_DllField_00001988(...);
extern "C" s32 sub_DllField_00001998(s32, int);
extern "C" s32 sub_DllField_000029F8(s32, int);
extern "C" s32 sub_DllField_00003050(s32);
extern "C" u8 *sub_DllField_00004230(s32);
extern "C" s32 sub_DllField_00004288(s32, s8 *);
extern "C" s32 sub_DllField_00004910(s32, s32);
extern "C" s32 sub_DllField_0007BE84(u8 *, int, s32);
extern "C" s32 sub_DllField_0007BF2C(u8 *, int, int);












extern "C" s32 sub_DllField_00099470(u8 *arg0) {
    s8 sp0[36];
    s32 temp_r0;
    s32 var_r0;
    s32 var_z;
    u8 var_r0_2;
    u8 **temp_r0_2;
    u8 **temp_r0_2_c;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r0_5;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r0 == 0) goto block_5;
    if (temp_r0 == 1) goto block_7;
    if (temp_r0 == 2) goto block_14;
    sub_DllField_00000330(0, 0, 0);
    for (;;) {
        return 0;
block_5:
        if (sub_DllField_00001350(M2C_FIELD(arg0, s32 *, 0x78), 0x10B) == 0) continue;
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x80);
        temp_r0_2_c = temp_r0_2;
        sub_DllField_00001988(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(*temp_r0_2_c, s32 (**)(u8 **), 0x34)(temp_r0_2_c), 0x10C, 0);
        sp0[0] = 0x10;
        M2C_FIELD(sp0, s32 *, 0x8) = 0;
        sp0[12] = 0;
        {
            s32 *rt_0 = &M2C_FIELD(sp0, s32 *, 0x10);
            rt_0[0] = 0;
            rt_0[1] = 0;
            rt_0[2] = 0;
            rt_0[3] = 0;
            rt_0[4] = 0;
        }
        M2C_FIELD(sp0, s32 *, 0x4) = 0x10C;
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x80);
        M2C_FIELD(sp0, s32 *, 0x10) = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x34)(temp_r0_3);
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x80);
        M2C_FIELD(sp0, s32 *, 0x14) = M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x34)(temp_r0_4);
        M2C_FIELD(sp0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x184);
        M2C_FIELD(sp0, s32 *, 0x1C) = 0x1000;
        M2C_FIELD(sp0, u8 * *, 0x20) = (u8 *) (arg0 + 0x188);
        sub_DllField_00004288(M2C_FIELD(arg0, s32 *, 0x78), &sp0[0]);
        var_r0 = 1;
        goto block_13;
block_7:
        if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x184)) == 0) continue;
        if (!((u32) M2C_FIELD(arg0, u32 *, 0x188) < 0x1000U)) {
            sub_DllField_00000420(0, 0, 0);
        }
        if (!(sub_DllField_000029F8(M2C_FIELD(arg0, s32 *, 0x78), 0x10C) == 0)) {
            sub_DllField_00001998(M2C_FIELD(arg0, s32 *, 0x78), 0x10C);
        }
        var_r0 = 2;
        {
            u8 *at_5 = &M2C_FIELD(arg0, u8 *, 0x50);
            *at_5 = 2U;
        }
block_13:
        s32 h1 = var_r0;
        M2C_FIELD(arg0, s32 *, 0x58) = h1;
        continue;
block_14:
        if (!(sub_DllField_00003050(M2C_FIELD(arg0, s32 *, 0)) == 0)) {
            var_r0_2 = M2C_FIELD(arg0, u8 *, 0x50);
            var_z = var_r0_2 == 2;
            if (!(var_r0_2 != 2)) {
                var_r0_2 = 5;
                M2C_FIELD(arg0, u8 *, 0x50) = 5U;
            } else {
                var_z = var_r0_2 == 5;
            }
            if (var_z) goto block_25;
            if (var_r0_2 != 6) continue;
            if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x168), s32 *, 0)) == 0) continue;
            if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x168), s32 *, 4)) == 0) continue;
            if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x168), s32 *, 8)) == 0) continue;
            u8 * h0 = arg0;
            sub_DllField_0007BF2C(h0, 0, 0);
            M2C_FIELD(arg0, u8 *, 0x50) = 7U;
        }
        return 1;
block_25:
        temp_r0_5 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
        sub_DllField_0007BE84(arg0, 0, M2C_FIELD(temp_r0_5, s32 *, 0x14));
        sub_DllField_0007BE84(arg0, 2, M2C_FIELD(temp_r0_5, s32 *, 0x18));
        sub_DllField_0007BE84(arg0, 1, M2C_FIELD(temp_r0_5, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 *, 0x50) = 6U;
    }
}
