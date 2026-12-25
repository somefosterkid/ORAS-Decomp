//! DllTradelist:0x0000A548 sub_DllTradelist_0000A548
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


extern "C" s32 sub_DllTradelist_000001B0(...);
extern "C" s32 sub_DllTradelist_00000258(...);
extern "C" s32 sub_DllTradelist_00000280(...);
extern "C" s32 sub_DllTradelist_000002D0(...);
extern "C" s32 sub_DllTradelist_000002F8(...);
extern "C" s32 sub_DllTradelist_00000470(...);
extern "C" s32 sub_DllTradelist_000008E0(...);
extern "C" s32 sub_DllTradelist_00000980(...);
extern "C" s32 sub_DllTradelist_00000988(...);
extern "C" s32 sub_DllTradelist_00000990(...);
extern "C" s32 sub_DllTradelist_00000998(...);
extern "C" s32 sub_DllTradelist_000009A0(...);
extern "C" s32 sub_DllTradelist_000009A8(...);
extern "C" s32 sub_DllTradelist_000009B0(...);
extern "C" s32 sub_DllTradelist_000009B8(...);
extern "C" s32 sub_DllTradelist_000009C0(...);
extern "C" s32 sub_DllTradelist_000009C8(...);
extern "C" s32 sub_DllTradelist_000009D0(...);
extern "C" s32 sub_DllTradelist_000009D8(...);
extern "C" s32 sub_DllTradelist_000009E0(...);
extern "C" s32 sub_DllTradelist_000009E8(...);
extern "C" s32 sub_DllTradelist_000009F0(...);
extern "C" s32 sub_DllTradelist_000058D0(...);
extern "C" s32 sub_DllTradelist_00005CC8(...);
extern "C" s32 sub_DllTradelist_00009314(...);
extern "C" s32 sub_DllTradelist_000099EC(...);
extern "C" s32 sub_DllTradelist_00009FB8(...);



























extern "C" void sub_DllTradelist_0000A548(u8 *arg0) {
    s32 sp0;
    u8 *sp4;
    s32 sp8;
    s32 sp10;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r1;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_sb;
    s32 var_sl;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *var_r0;

    sub_DllTradelist_00000980(0);
    sub_DllTradelist_00000988(M2C_FIELD(arg0, s32 *, 0x12C));
    sub_DllTradelist_000058D0(arg0, 0, arg0 + 0x9C, 0);
    sub_DllTradelist_000058D0(arg0, 1, arg0 + 0xB4, 0);
    sp4 = arg0 + 0x1000;
    temp_r4 = arg0 + 0x800;
    if (M2C_FIELD(arg0, u8 *, 0x134) != 0) {
        temp_r6 = arg0 + 0x1000 + 0x228;
        if (sub_DllTradelist_000002F8(M2C_FIELD(arg0, s32 *, 0x130)) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x135) == 0) {
                if (M2C_FIELD(temp_r6, s32 *, 0x1C) != sub_DllTradelist_00000990(M2C_FIELD(arg0, s32 *, 0x130))) {
                    sub_DllTradelist_00000470(temp_r6, 0);
                }
                M2C_FIELD(arg0, u8 *, 0x135) = 1U;
                sub_DllTradelist_00000258(M2C_FIELD(arg0, s32 *, 0x130), 0);
                goto block_8;
            }
            goto block_9;
        }
block_8:
        if (M2C_FIELD(arg0, u8 *, 0x135) != 0) {
block_9:
            var_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB6C), s32 *, 8);
            var_r0 = temp_r6;
            goto block_14;
        }
    } else {
        if (M2C_FIELD(sp4, s32 *, 0xE4) != 0) {
            sub_DllTradelist_00000998(arg0 + 0x1100, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB6C), s32 *, 8), 0);
        }
        if (M2C_FIELD(sp4, s32 *, 0xE8) != 0) {
            var_r1 = M2C_FIELD(arg0, s32 *, 0xF18);
            var_r0 = arg0 + 0x1000 + 0x194;
block_14:
            sub_DllTradelist_00000998(var_r0, var_r1, 0);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x130) != 0) {
        sub_DllTradelist_000009A0(0);
    }
    sub_DllTradelist_000009A8(M2C_FIELD(arg0, u8 **, 0xB6C));
    if (M2C_FIELD(arg0, s32 *, 0x130) != 0) {
        sub_DllTradelist_000009B0(0);
        sub_DllTradelist_000009B8(M2C_FIELD(arg0, s32 *, 0x130));
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0xB6C);
    sp0 = 0;
    sub_DllTradelist_000009C0(M2C_FIELD(temp_r0, s32 *, 0x38), M2C_FIELD(temp_r0, s32 *, 8), 0, 1);
    temp_r0_2 = M2C_FIELD(temp_r4, u8 **, 0x36C);
    sub_DllTradelist_000009C8(M2C_FIELD(temp_r0_2, s32 *, 0x38), M2C_FIELD(temp_r0_2, s32 *, 8), 0, 0);
    sub_DllTradelist_000009C0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x36C), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0xF18), 0, 1);
    sp0 = 4;
    sub_DllTradelist_000009C8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x36C), s32 *, 0x38), M2C_FIELD((arg0 + 0xC00), s32 *, 0x318), 0, 4);
    if ((M2C_FIELD(arg0, s32 *, 0xB50) != 0) && (sub_DllTradelist_000009D0(0) == 0)) {
        sub_DllTradelist_000009D8(M2C_FIELD(arg0, s32 *, 0xB50), 1);
        sub_DllTradelist_000009E0(M2C_FIELD(arg0, s32 *, 0xB50));
    }
    var_sb = 0;
    do {
        temp_r0_3 = M2C_FIELD((arg0 + (var_sb * 4)), s32 *, 0x10A8);
        if (temp_r0_3 >= 0) {
            sp0 = temp_r0_3;
            if (var_sb >= 4) {
                sub_DllTradelist_000001B0(0, 0);
            }
            if (var_sb == 0) {
                var_sl = 0;
            } else {
                var_sl = (var_sb * 0x1E) - 0x18;
            }
            var_r4 = 0;
            temp_r8 = M2C_FIELD((var_sb * 4), s32 *, 0xD4A4);
            if (temp_r8 > 0) {
                do {
                    temp_r7 = (var_r4 * 0xA) + 7;
                    if (*(s32 *)(M2C_FIELD(arg0, s32 *, 0xD8) + (sp0 * 0x12C) + temp_r7) != 0) {
                        sub_DllTradelist_00005CC8(arg0, sp0, var_r4, var_sl + var_r4);
                        *(s32 *)(M2C_FIELD(arg0, s32 *, 0xD8) + (sp0 * 0x12C) + temp_r7) = 0;
                    }
                    var_r4 += 1;
                } while (var_r4 < temp_r8);
            }
        }
        var_sb += 1;
    } while (var_sb < 4);
    var_r4_2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x124) > 0) {
        do {
            sub_DllTradelist_000009E8(M2C_FIELD(arg0, s32 *, 0xB58), var_r4_2);
            var_r4_2 += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x124) > var_r4_2);
    }
    sub_DllTradelist_00009FB8(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xB4A) != 0) {
        sub_DllTradelist_00009314(arg0);
    }
    sub_DllTradelist_000009F0(M2C_FIELD(sp4, s32 *, 0x2E4));
    M2C_FIELD(*M2C_FIELD(sp4, u8 ***, 0x2D0), s32 (**)(...), 0x20)(M2C_FIELD(sp4, u8 ***, 0x2D0));
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x1C)(arg0) != 0) {
        sub_DllTradelist_00000280(arg0, 0);
    } else {
        sub_DllTradelist_00000280(arg0, 1);
    }
    sub_DllTradelist_000099EC(arg0);
    sub_DllTradelist_000008E0(&sp10, arg0, 1, 0x54);
    temp_r0_4 = arg0 + 0xDC;
    sp0 = M2C_FIELD(arg0, s32 *, 0xDC);
    sp4 = M2C_FIELD(temp_r0_4, u8 **, 4);
    sp8 = M2C_FIELD(temp_r0_4, s32 *, 8);
    sub_DllTradelist_000002D0(arg0, 1, 0x7E, &sp0);
}
