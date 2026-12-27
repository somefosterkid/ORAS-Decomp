//! DllPoke3Select:0x00001A7C sub_DllPoke3Select_00001A7C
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


extern "C" s32 sub_DllPoke3Select_000001D4(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPoke3Select_0000036C(s32, u8 *);
extern "C" s32 sub_DllPoke3Select_00000374(s32, u8 *);
extern "C" s32 sub_DllPoke3Select_0000038C(int, int, int, s32);
extern "C" s32 sub_DllPoke3Select_00002814(u8 *, u8 *, s32, u32);
extern "C" s32 sub_DllPoke3Select_00002858(s32, int);
extern "C" s32 sub_DllPoke3Select_000028F0(void);







extern s32 data_DllPoke3Select_00007354;
extern s32 data_DllPoke3Select_00007394;

static __forceinline u8 * Step1(u8 *arg0_c, s32 var_r1) {
    u8 *temp_r4;
    if (M2C_FIELD(arg0_c, u8 *, 0xBC) != 2) {
                    sub_DllPoke3Select_000001D4(0, 0, 0);
                }
                sub_DllPoke3Select_0000038C(0x60001, 0, -1, 0);
                temp_r4 = arg0_c + (var_r1 * 4);
    return temp_r4;
}
extern "C" s32 sub_DllPoke3Select_00001A7C(u8 *arg0, s32 arg1) {
    s32 h1;
    arg0 = arg0;
    u8 * arg0_c_self = arg0;
    u8 *arg0_c_self_s = arg0_c_self;
    s32 temp_r0_3;
    u8 **temp_r0;
    s32 temp_r0_3_c;
    s32 temp_r7;
    s32 temp_sb;
    s32 var_r1;
    u32 temp_r8;
    u8 **temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    var_r1 = 0;
    for (;;) {
        h1 = var_r1;
        s32 h4 = 0xBC;
        u8 * h8 = arg0_c_self_s;
        if ((&data_DllPoke3Select_00007394)[var_r1] == arg1) {
            s32 h7 = M2C_FIELD(arg0_c_self, s32 *, 0xB4);
            if (h7 == var_r1) {
                temp_r4 = Step1(arg0, (u16)h1);
                temp_r0 = M2C_FIELD(temp_r4, u8 ***, 0x8C);
                u8 ** temp_r0_c = temp_r0;
                M2C_FIELD(*temp_r0_c, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_c, 0, 1.0f);
                temp_r0_2 = M2C_FIELD(temp_r4, u8 ***, 0x8C);
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_2, 0, 0.0f);
                s32 h3 = var_r1;
                u8 * h10 = arg0_c_self_s;
                temp_r0_3 = sub_DllPoke3Select_00002858(M2C_FIELD(h10, s32 *, 0x80), (u8) (h3 + 4));
                temp_r0_3_c = temp_r0_3;
                temp_r4_2 = M2C_FIELD(h8, u8 **, 0xA8);
                s32 h9 = M2C_FIELD(temp_r4_2, s32 *, 4);
                temp_r7 = temp_r0_3_c;
                temp_sb = temp_r0_3_c + 0xC;
                temp_r8 = (u32) M2C_FIELD(&data_DllPoke3Select_00007354, f32 *, 0xC);
                sub_DllPoke3Select_0000036C(h9, temp_r4_2 + 8);
                u8 * h6 = temp_r4_2;
                u8 * h5 = h6;
                u8 * h0 = h5;
                sub_DllPoke3Select_00000374(M2C_FIELD(h0, s32 *, 4), h0 + 0x14);
                s32 h2 = temp_r7;
                sub_DllPoke3Select_00002814(temp_r4_2 + 0x28, temp_r4_2 + 8, h2, temp_r8);
                sub_DllPoke3Select_00002814(temp_r4_2 + 0x64, temp_r4_2 + 0x14, temp_sb, temp_r8);
                {
                    s8 *at_0 = &M2C_FIELD(temp_r4_2, s8 *, 0x20);
                    *at_0 = 1;
                }
                M2C_FIELD(arg0_c_self_s, u8 *, h4) = 3U;
                M2C_FIELD(arg0_c_self_s, s32 *, 0xB4) = var_r1;
            } else {
                sub_DllPoke3Select_000028F0();
            }
            return 0;
        }
        var_r1 += 1;
        if (var_r1 >= 3) {
            return 1;
        }
    }
}
