//@flags: fpreg
//! DllContestOhirome:0x000015B4 sub_DllContestOhirome_000015B4
#include "types.h"
#include "Vec3.h"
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


extern "C" u8 *sub_DllContestOhirome_00000190(...);
extern "C" s32 sub_DllContestOhirome_000002A0(u8 *, int);
extern "C" s32 sub_DllContestOhirome_000002A8(u8 *);
extern "C" s32 sub_DllContestOhirome_000002B0(u8 *, Vec3 *);




extern f32 data_005A4314;
extern s32 data_DllContestOhirome_000034F0;
extern s32 data_DllContestOhirome_00003530;

//! DllContestOhirome:0x000015B4 sub_DllContestOhirome_000015B4
extern "C" s32 sub_DllContestOhirome_000015B4(u8 *arg0) {
    u8* arg0_c90;
    s32 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_c;
    arg0_c90 = arg0;
    temp_r1 = M2C_FIELD(arg0_c90, s32 *, 8);
    {
        u8 * c15_0 = M2C_FIELD(arg0_c90, u8 **, 4);
        temp_r6 = M2C_FIELD(c15_0, u8 **, 0x1C);
    }
    temp_r6_c = temp_r6;
    switch (temp_r1) {
    case 0:
        {
            sub_DllContestOhirome_000002A0(temp_r6_c, 0);
            M2C_FIELD(arg0_c90, s32 *, 8) = (s32) (M2C_FIELD(arg0_c90, s32 *, 8) + 1);
        }
        break;
    case 1:
        {
            if (sub_DllContestOhirome_000002A8(temp_r6_c) != 0) {
                u32 h1 = M2C_FIELD(arg0_c90, s32 *, 8);
                M2C_FIELD(arg0_c90, s32 *, 8) = (s32) (h1 + 1);
                temp_r5 = M2C_FIELD(arg0_c90, u8 **, 4);
                temp_r0 = sub_DllContestOhirome_00000190(0x18, M2C_FIELD(temp_r5, s32 *, 0x14));
                if (temp_r0 != 0) {
                    M2C_FIELD(temp_r0, u8 **, 4) = 0;
                    M2C_FIELD(temp_r0, s32 **, 0) = ((s32 *)data_DllContestOhirome_000034F0);
                    M2C_FIELD(temp_r0, s32 *, 8) = 0;
                    u8 *temp_r0_sC = temp_r0 + 0xC;
                    u8 * h2 = temp_r0;
                    M2C_FIELD(h2, s8 *, 0xC) = 0;
                    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
                    M2C_FIELD(temp_r0, s8 *, 0x14) = 0;
                    u8* a_53 = temp_r0;
                    M2C_FIELD(a_53, s8 *, 0x15) = 0;
                }
                M2C_FIELD(temp_r5, u8 **, 0x10) = temp_r0;
                M2C_FIELD(temp_r0, u8 **, 4) = temp_r5;
            }
        }
        break;
    }
    if ((M2C_FIELD((arg0_c90 + 0xC), u8 *, 0x0) == 0)) {
        if ((M2C_FIELD(temp_r6_c, u8 *, 0xA14) != 0)) {
            s32 h0 = 0x0;
            {
                Vec3 sp0;
                u8 *r5_obj = M2C_FIELD(arg0_c90, u8 **, 4);
                temp_r0_2 = sub_DllContestOhirome_00000190(0x34, M2C_FIELD(r5_obj, s32 *, 0x14));
                if (0 != temp_r0_2) {
                    temp_r1_2 = M2C_FIELD(r5_obj, u8 **, 0x1C);
                    s32 first1 = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x190);
                    u8 * first2 = (M2C_FIELD(arg0_c90, u8 **, 4));
                    u8 *slot4 = temp_r0_2 + 4;
                    M2C_FIELD(slot4, u8 **, 0) = temp_r1_2;
                    {
                        s32 *at = &M2C_FIELD(slot4, s32 *, 4);
                        *at = first1;
                    }
                    M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllContestOhirome_00003530;
                    M2C_FIELD((temp_r0_2 + 0xC), u8 **, 0x0) = first2;
                    M2C_FIELD((temp_r0_2 + 0xC), s32 *, 4) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
                    M2C_FIELD(temp_r0_2, s8 *, 0x24) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x28) = -1;
                    M2C_FIELD((temp_r0_2 + 0x28), s32 *, 4) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x30) = 0;
                }
                M2C_FIELD(r5_obj, u8 **, 0x30) = temp_r0_2;
                M2C_FIELD(M2C_FIELD(temp_r0_2, s32 **, 0), s32 (**)(), 8)();
                u8 *obj_2b0 = M2C_FIELD(M2C_FIELD(temp_r6_c, u8 **, 0x128), u8 **, 0x30);
                sp0.Set(0.0f, (f32) (data_005A4314 * 0.0055555557f * 180.0f), 0.0f);
                sub_DllContestOhirome_000002B0(obj_2b0, &sp0);
            }
            M2C_FIELD((arg0_c90 + 0xC), u8 *, h0) = 1U;
        }
    }
    return 1;
}
