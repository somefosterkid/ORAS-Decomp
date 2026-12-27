//@flags: fpreg
//! DllKawaigariArrange:0x00003418 sub_DllKawaigariArrange_00003418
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


extern "C" s32 sub_DllKawaigariArrange_00000180(s32, int, int, s16, s16);
extern "C" s32 sub_DllKawaigariArrange_00000188(s32, int, int, s32);
extern "C" s32 sub_DllKawaigariArrange_00000198(int, int, int, s32);
extern "C" s32 sub_DllKawaigariArrange_000001F8(s32, u16 *, u16 *);
extern "C" s32 sub_DllKawaigariArrange_00000200(...);
extern "C" s32 sub_DllKawaigariArrange_000002F8(...);
extern "C" s32 sub_DllKawaigariArrange_00000300(s32, int);
extern "C" u8 *sub_DllKawaigariArrange_00000320(...);
extern "C" s32 sub_DllKawaigariArrange_00000348(s32);
extern "C" s32 *sub_DllKawaigariArrange_00000370(...);
extern "C" s32 sub_DllKawaigariArrange_000003B8(u32 v);
extern "C" s32 sub_DllKawaigariArrange_00000430(...);
extern "C" s32 sub_DllKawaigariArrange_00000438(s32, u8, u8 *, int, int);
extern "C" u8 *sub_DllKawaigariArrange_00000440(void);
extern "C" s32 sub_DllKawaigariArrange_000043D8(u8 *, int, int, s32);
extern "C" s32 sub_DllKawaigariArrange_00004490(u8 *);
extern "C" s32 *sub_DllKawaigariArrange_00004E28(...);
extern "C" s32 sub_DllKawaigariArrange_00004F78(u8 *, int, int, s32);
extern "C" s32 sub_DllKawaigariArrange_00005060(u8 *, int);



















//! DllKawaigariArrange:0x00003418 sub_DllKawaigariArrange_00003418
extern "C" s32 sub_DllKawaigariArrange_00003418(u8 *arg0) {
    s32 h3 = 0;
    u8*arg0_c2 = arg0;
    int k94 = 0x30;
    f32 sp8[8];
    s32 spC;
    u16 twinVec[2];
    s32 *temp_r0_5;
    s32 *temp_r0_5_c;
    u8 temp_r0;
    u8 temp_r0_c;
    u8 temp_r6;
    s32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r0_3;
    u8 *temp_r5_3;
    u8 *temp_r4;
    u16 * h0 = &twinVec[1];
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r8;
    temp_r4 = M2C_FIELD(arg0_c2, u8 **, 0x34);
    s32 h4 = 0;
    temp_r5 = M2C_FIELD(temp_r4, u8 **, 0x10);
    if (sub_DllKawaigariArrange_00000348(M2C_FIELD(temp_r5, s32 *, 0x14)) == 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x3A) != 1) {
            var_r0 = 3;
            return var_r0;
        }
        sub_DllKawaigariArrange_00000198(0x60006, 0, -1, 0);
        return sub_DllKawaigariArrange_00004490(arg0);
    }
    sub_DllKawaigariArrange_000001F8(M2C_FIELD(temp_r5, s32 *, 0x14), &twinVec[h4], h0);
    temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 0xC);
    s32 arg1_4 = (s32) twinVec[1];
    s32 h2 = twinVec[0];
    if (sub_DllKawaigariArrange_00000200(M2C_FIELD(temp_r5_2, s32 *, 4), 0, M2C_FIELD(sub_DllKawaigariArrange_00004E28(M2C_FIELD(temp_r5_2, s32 *, 0x2C), M2C_FIELD(temp_r4, u8 *, 0x39)), s32 *, 4), h2, arg1_4, 0) == 0) {
        M2C_FIELD(temp_r4, u8 *, 0x30) = 0U;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 0xC;
    }
    temp_r0 = M2C_FIELD(temp_r4, u8 *, 0x30);
    if (!((u32) temp_r0 < 3U)) {
        sub_DllKawaigariArrange_00000198(0x60009, 0, -1, 0);
        temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 0xC);
        temp_r6 = M2C_FIELD(temp_r4, u8 *, 0x39);
        sub_DllKawaigariArrange_000002F8(M2C_FIELD(temp_r5_3, s32 *, 4), 0, -1, 0x1A5, 0, 0);
        M2C_FIELD(temp_r5_3, s32 *, 0x30) = (s32) temp_r6;
        u8 a_13 ;
        a_13 = temp_r6;
        u8* a_67 = temp_r5_3;
        u8 * h1 = temp_r5_3;
        sub_DllKawaigariArrange_000002F8(M2C_FIELD(a_67, s32 *, 4), 0, -1, *sub_DllKawaigariArrange_00004E28(M2C_FIELD(h1, s32 *, 0x2C), a_13), 0, 0);
        u8 temp_r6_in = temp_r6;
        u8 * temp_r4_in = temp_r4;
        temp_r0_2 = sub_DllKawaigariArrange_00000320(sub_DllKawaigariArrange_00000300(M2C_FIELD(h1, s32 *, 4), 0), 0x1A5);
        temp_r0_2_c = temp_r0_2;
        sub_DllKawaigariArrange_00000438(M2C_FIELD(h1, s32 *, 0x10), temp_r6_in, temp_r0_2_c, 0, 0);
        u8 *ptr8 = M2C_FIELD(temp_r0_2_c, u8 **, 0);
        M2C_FIELD(ptr8, s32 (**)(u8 *, s32), 0x28)(temp_r0_2_c, 0);
        temp_r0_3 = sub_DllKawaigariArrange_00000440();
        {
            u16 lo = M2C_FIELD(temp_r0_3, u16 *, 8);
            u16 hi = M2C_FIELD(temp_r0_3, u16 *, 0xA);
            f32 *at_3 = &M2C_FIELD(temp_r0_2_c, f32 *, 0x48);
            *at_3 = (f32) lo;
            at_3[1] = (f32) hi;
        }
        M2C_FIELD(temp_r4_in, u16 *, 0x28) = twinVec[0];
        M2C_FIELD(temp_r4_in, u16 *, 0x2A) = twinVec[1];
        temp_r8 = M2C_FIELD(temp_r4_in, u8 **, 0xC);
        u8 *temp_r4_s34 = temp_r4_in + 0x34;
        M2C_FIELD(temp_r4_s34, u16 *, 0x0) = (u16) (twinVec[0] - 0xA0);
        u8 *temp_r4_s36 = temp_r4_in + 0x36;
        M2C_FIELD(temp_r4_s36, u16 *, 0x0) = (u16) (0x78 - (s16) twinVec[1]);
        sub_DllKawaigariArrange_00000430(&sp8[0], M2C_FIELD(temp_r8, s32 *, 4), 0, *sub_DllKawaigariArrange_00004E28(M2C_FIELD(temp_r8, s32 *, 0x2C), M2C_FIELD(temp_r8, s32 *, 0x30)));
        M2C_FIELD(temp_r4_s34, u16 *, 0x0) = (u16) ((s32) sp8[0] - M2C_FIELD(temp_r4_s34, u16 *, 0x0));
        M2C_FIELD(temp_r4_s36, u16 *, 0x0) = (u16) ((s32) spC - M2C_FIELD(temp_r4_s36, u16 *, 0x0));
        u8 *ptr7 = M2C_FIELD(temp_r4_in, u8 **, 0xC);
        {
            int k1 = 0x16;
            int k2 = 1;
            int k3 = 1;
            sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr7, s32 *, 4), 0, k1, k2, k3);
        }
        sub_DllKawaigariArrange_00005060(M2C_FIELD(temp_r4_in, u8 **, 0xC), 2);
        u8 val = M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r4_in, u8 **, 0xC), s32 *, 0x2C) + M2C_FIELD(M2C_FIELD(temp_r4_in, u8 **, 0xC), s32 *, 0x30)), u8 *, 8);
        temp_r0_5 = sub_DllKawaigariArrange_00000370(M2C_FIELD(arg0_c2, s32 *, 0x10), val);
        temp_r0_5_c = temp_r0_5;
        sub_DllKawaigariArrange_00004F78(M2C_FIELD(temp_r4_in, u8 **, 0xC), 1, 0, *temp_r0_5_c);
        sub_DllKawaigariArrange_000043D8(M2C_FIELD(temp_r4_in, u8 **, 0xC), 1, 0, *temp_r0_5_c);
        u8 *ptr6 = M2C_FIELD(temp_r4_in, u8 **, 0xC);
        sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr6, s32 *, 4), 0, 8, 0);
        u8 *ptr5 = M2C_FIELD(temp_r4_in, u8 **, 0xC);
        sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr5, s32 *, 4), 0, 0xD, 0);
        u8 *ptr4 = M2C_FIELD(temp_r4_in, u8 **, 0xC);
        sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr4, s32 *, 4), h3, 4, 0);
        u8 *ptr3 = M2C_FIELD(temp_r4_in, u8 **, 0xC);
        const s32 &k_2 = 7;
        sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr3, s32 *, 4), 0, k_2, 1, 1);
        u8 *ptr2 = M2C_FIELD(temp_r4_in, u8 **, 0xC);
        const s32 &k = 0xC;
        sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr2, s32 *, 4), 0, k, 1, 1);
        u8 *ptr1 = M2C_FIELD(temp_r4_in, u8 **, 0xC);
        const s32 &k_3 = 5;
        sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr1, s32 *, 4), 0, k_3, 1, 1);
        u8 *ptr0 = M2C_FIELD(temp_r4_in, u8 **, 0x10);
        sub_DllKawaigariArrange_000003B8(M2C_FIELD(ptr0, s32 *, 0x18));
        var_r0 = 0xE;
        M2C_FIELD(temp_r4_in, s8 *, 0x32) = 1;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    M2C_FIELD(temp_r4, u8 *, 0x30) = (u8) (temp_r0 + 1);
    return 0xC;
}
