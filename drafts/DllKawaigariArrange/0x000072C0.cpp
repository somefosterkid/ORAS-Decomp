//! DllKawaigariArrange:0x000072C0 sub_DllKawaigariArrange_000072C0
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllKawaigariArrange_000002B0(s32);
extern "C" s32 sub_DllKawaigariArrange_00000300(s32, int);
extern "C" u8 *sub_DllKawaigariArrange_00000320(...);
extern "C" s32 sub_DllKawaigariArrange_00000330(s32);
extern "C" s32 sub_DllKawaigariArrange_00000338(...);
extern "C" s32 sub_DllKawaigariArrange_00000340(s32, int, int, int);
extern "C" s32 sub_DllKawaigariArrange_00000350(...);
extern "C" u8 *sub_DllKawaigariArrange_00000370(s32, s8);
extern "C" s32 sub_DllKawaigariArrange_00000380(int, int, int);
extern "C" s32 sub_DllKawaigariArrange_00000398(s32, int, int, int);
extern "C" u8 *sub_DllKawaigariArrange_00000440(void);
extern "C" s32 sub_DllKawaigariArrange_00000570(...);
extern "C" u8 *sub_DllKawaigariArrange_00000578(...);
extern "C" s32 sub_DllKawaigariArrange_00003DF0(u8 *, s32);
extern "C" u8 *sub_DllKawaigariArrange_00004E28(u8 *, u32);
extern "C" s32 sub_DllKawaigariArrange_00005060(u8 *, int);
















//! DllKawaigariArrange:0x000072C0 sub_DllKawaigariArrange_000072C0
extern "C" void sub_DllKawaigariArrange_000072C0(u8 *arg0, s32 arg1) {
    {
        u8 *temp_r0_5_c;
        s32 spC[3];
        s32 sp10;
        f32 sp14;
        f32 temp_s16;
        s8 var_r5;
        f32 temp_s17;
        s32 temp_r5;
        u32 var_r7;
        u8 *temp_r0;
        u8 *temp_r0_2;
        u8 *temp_r0_3;
        u8 *temp_r0_4;
        u8 *temp_r0_5;
        u8 *temp_r8;
        temp_r5 = sub_DllKawaigariArrange_000002B0(arg1);
        sub_DllKawaigariArrange_00000570(M2C_FIELD(arg0, s32 *, 0xC), 0U, 0, temp_r5, sub_DllKawaigariArrange_00000320(sub_DllKawaigariArrange_00000300(M2C_FIELD(arg0, s32 *, 4), 0), 0xFE), 0, 0);
        var_r5 = 0x22;
        {
            int z8 = 0;
            sub_DllKawaigariArrange_00000338(sub_DllKawaigariArrange_00000330(M2C_FIELD(arg0, s32 *, 4)), 0, z8, temp_r5);
        }
        sub_DllKawaigariArrange_00000340(M2C_FIELD(arg0, s32 *, 4), 0, 0x22, 3);
        var_r7 = 0;
        do {
            {
                u8 * rc = sub_DllKawaigariArrange_00000370(arg1, var_r5);
                temp_r0 = rc;
            }
            if (M2C_FIELD(temp_r0, s32 *, 0) != 0xFF) {
                {
                    u8 * rc = sub_DllKawaigariArrange_00004E28(M2C_FIELD(arg0, u8 **, 0x2C), var_r7);
                    temp_r8 = rc;
                }
                temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x2C);
                if (!(var_r7 < 0x1EU)) {
                    sub_DllKawaigariArrange_00000380(0, 0, 0);
                } else {
                    u8* a_82 = temp_r0_2;
                    M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) (M2C_FIELD(a_82, s32 *, 4) | (1 << var_r7));
                }
                {
                    u8 * c36_0 = M2C_FIELD(arg0, u8 **, 0x2C);
                    M2C_FIELD((c36_0 + var_r7), s8 *, 8) = var_r5;
                }
                s32 first1 = M2C_FIELD(temp_r0, s32 *, 4);
                s32 first2 = M2C_FIELD(temp_r0, s32 *, 8);
                spC[0] = first1;
                spC[1] = first2;
                u8 * h0 = temp_r8;
                sub_DllKawaigariArrange_00000350(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(h0, s32 *, 0), &spC[0]);
                sub_DllKawaigariArrange_00000570(M2C_FIELD(arg0, s32 *, 0x10), var_r7, 1, M2C_FIELD(temp_r0, s32 *, 0), sub_DllKawaigariArrange_00000320(sub_DllKawaigariArrange_00000300(M2C_FIELD(arg0, s32 *, 4), 0), M2C_FIELD(h0, s32 *, 0)), 0, 0);
                temp_r0_3 = sub_DllKawaigariArrange_00000320(sub_DllKawaigariArrange_00000300(M2C_FIELD(arg0, s32 *, 4), 0), M2C_FIELD(h0, s32 *, 0));
                M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *, s32), 0x28)(temp_r0_3, 0);
                temp_r0_4 = sub_DllKawaigariArrange_00000440();
                u8 * temp_r0_4_t75 = temp_r0_4;
                u8* a_15 = temp_r0_4_t75;
                temp_s16 = (f32) M2C_FIELD(a_15, u16 *, 8);
                sp14 = 0.0f;
                temp_s17 = (f32) M2C_FIELD(temp_r0_4, u16 *, 0xA);
                u8 * temp_r0_3_t1 = temp_r0_3;
                M2C_FIELD(temp_r0_3_t1, f32 *, 0x48) = temp_s16;
                M2C_FIELD(temp_r0_3, f32 *, 0x4C) = temp_s17;
                temp_r0_5 = sub_DllKawaigariArrange_00000578(sub_DllKawaigariArrange_00000300(M2C_FIELD(arg0, s32 *, 4), 0), M2C_FIELD(h0, s32 *, 4));
                temp_r0_5_c = temp_r0_5;
                M2C_FIELD(temp_r0_5_c, f32 *, 0x48) = temp_s16;
                M2C_FIELD((temp_r0_5_c + 0x48), f32 *, 4) = temp_s17;
                var_r7 += 1;
            }
            var_r5 += 1;
        } while ((u32) var_r5 < 0x1EU);
    }
    sub_DllKawaigariArrange_00003DF0(arg0, arg1);
    u8* a_89 = arg0;
    sub_DllKawaigariArrange_00000398(M2C_FIELD(a_89, s32 *, 4), 0, 0x24, 5);
    sub_DllKawaigariArrange_00000398(M2C_FIELD(arg0, s32 *, 4), 0, 0x169, 6);
    sub_DllKawaigariArrange_00000398(M2C_FIELD(arg0, s32 *, 4), 0, 0x16B, 7);
    sub_DllKawaigariArrange_00005060(arg0, 0);
}
