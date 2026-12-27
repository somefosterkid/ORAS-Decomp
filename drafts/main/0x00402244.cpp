//@flags: fpreg
//! 0x00402244 sub_main_00402244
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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 sub_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001129FC(s32, s32);
extern "C" s32 sub_main_0019C478(s32, s32, s32);
extern "C" s32 sub_main_0019C8B8(s32, u8 *, int);
extern "C" s32 sub_main_003B303C(s32, int, u32);
extern "C" s32 sub_main_003B5764(s32, int, u32);
extern "C" s32 sub_main_003B63DC(s32, int);
extern "C" s32 sub_main_0048AF80(u16);
extern "C" s32 sub_main_004D347C(s32, u32);

// 12-byte record copied as a whole (ldm/stm) at +0x8C / +0x18
struct Words3 {
    u32 w[3];
};

//! 0x00402244 sub_main_00402244
static __forceinline u32 Step1(u16 temp_r8, u32 var_sl) {
    if ((u32) temp_r8 > 0U) {
            var_sl = temp_r8 + 1;
        }
    return var_sl;
}
extern "C" void sub_main_00402244(u8 *arg0, u8 *arg1, s32 arg3) {
    u8* arg1_c61 = arg1;
    s32 uninit_r10;
    s32 uninit_r9;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r6_2;
    s32 var_fp;
    s8 var_r0;
    u16 *temp_r7;
    u16 *temp_r7_c;
    u16 temp_r8;
    u16 var_r5;
    u32 var_r6;
    s32 var_sb;
    u32 var_sl;
    Words3 *temp_r6;
    var_sb = uninit_r9;
    var_sl = uninit_r10;
    u8 * h0 = arg0;
    if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
        temp_r6 = (Words3 *)(arg0 + 0x8C);
        M2C_FIELD(h0, s32 *, 0x18) = (s32) M2C_FIELD(arg1_c61, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1_c61, s32 *, 4);
    } else {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1_c61, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1_c61, s32 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0x28) = (u8) M2C_FIELD(arg1_c61, u8 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1_c61, s32 *, 0x14);
    M2C_FIELD(arg0, u8 *, 0x98) = (u8) M2C_FIELD(arg1_c61, u8 *, 0x30);
    *temp_r6 = *(Words3 *)(arg1_c61 + 0x18);
    M2C_FIELD(arg0, f32 *, 0x3C) = 65535.0f;
    {
        s8 *at_8 = &M2C_FIELD(arg0, s8 *, 0x99);
        *at_8 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    M2C_FIELD(arg0, s8 *, 0x2A) = 0;
    M2C_FIELD(arg0, s8 *, 0x2B) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD((arg0 + 0x44), s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1_c61, s32 *, 0x32);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1_c61, s32 *, 0x36);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1_c61, s32 *, 0x3A);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1_c61, s32 *, 0x3E);
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) M2C_FIELD(arg1_c61, u16 *, 0x42);
    M2C_FIELD(arg0, s8 *, 0xAD) = (s8) M2C_FIELD(arg1_c61, s32 *, 0x28);
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x9C);
    s32 temp_r6_2_c = temp_r6_2;
    u8 * val = arg0 + 4;
    sub_main_0019C8B8(temp_r6_2_c, val, 0x49);
    temp_r0 = _Z12sub_001235A8jPv(0x1C, M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0 == 0) {
        var_fp = 0;
    } else {
        var_fp = sub_main_001129FC(temp_r0, M2C_FIELD(arg0, s32 *, 0));
    }
    sub_main_0019C478(temp_r6_2_c, M2C_FIELD(arg0, s32 *, 0), var_fp);
    M2C_FIELD(arg0, s8 *, 0xB4) = 1;
    if (M2C_FIELD(arg1_c61, s32 *, 0x24) == 0 && M2C_FIELD(arg1_c61, u16 *, 0x44) == 0) {
        {
            s8 *at = &M2C_FIELD(arg0, s8 *, 0xB1);
            *at = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xA0) = var_fp;
        return;
    }
    temp_r7 = M2C_FIELD(arg1_c61, u16 **, 0x2C);
    temp_r7_c = temp_r7;
    var_r6 = M2C_FIELD(arg1_c61, u16 *, 0x44);
    sp0 = sub_main_003B63DC(var_fp, 0);
    temp_r8 = *temp_r7_c;
    var_r5 = sub_main_0048AF80(temp_r8) + 1;
    if (var_r6 != 0) {
        if (sub_main_004D347C(sp0, var_r6) == 0) {
            sub_main_003B5764(sp0, 0, var_r6);
            sub_main_003B303C(sp0, 0, var_r6);
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        if (temp_r8 != 0) {
            var_r6 = 0;
            var_sb = *((u16 *)((u8 *)(temp_r7_c) + (var_r5 * 2)));
        }
        var_sl = Step1(temp_r8, var_sl);
        if (temp_r8 == 0) {
            var_r0 = 0;
        } else {
            if ((u32) temp_r8 > 0U) {
                while ((u32) var_r6 < (u32) temp_r8) {
                    if (sub_main_004D347C(sp0, var_sb) == 0) {
                        break;
                    }
                    var_r6 += 1;
                    var_r5 += 1;
                    u8 * h1 = (u8 *)(temp_r7_c);
                    if (var_sl <= (u32) var_r5) {
                        var_r5 = 1;
                    }
                    var_sb = *((u16 *)(h1 + (var_r5 * 2)));
                }
            }
            if (var_sb != 0) {
                sub_main_003B5764(sp0, 0, var_sb);
                sub_main_003B303C(sp0, 0, var_sb);
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
        }
    }
    M2C_FIELD(arg0, s8 *, 0xB1) = var_r0;
    M2C_FIELD(arg0, s32 *, 0xA0) = var_fp;
    return;
}
