//! DllBattle:0x0007DD38 sub_DllBattle_0007DD38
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


extern "C" s32 sub_DllBattle_00000240(int, int, int, s32);
extern "C" s32 sub_DllBattle_00000248(s32, int, int);
extern "C" s32 sub_DllBattle_000002B8(s32);
extern "C" s32 sub_DllBattle_00000348(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBattle_00000980(s32, int);
extern "C" s32 sub_DllBattle_00001708(s32, u8);
extern "C" s32 sub_DllBattle_00001A98(s32, int, int, int, int);
extern "C" s32 sub_DllBattle_00001B38(s32, int);
extern "C" s32 sub_DllBattle_00001B40(...);
extern "C" s32 sub_DllBattle_00001B70(void* p, s32);
extern "C" s32 sub_DllBattle_00001B78(s32, int, int, int);
extern "C" s32 sub_DllBattle_00001B88(s32);
extern "C" s32 sub_DllBattle_00001B90(void* p);
extern "C" s32 sub_DllBattle_00001B98(s32);
extern "C" s8 sub_DllBattle_00001BA0(s32);
extern "C" s32 sub_DllBattle_00001BA8(s32);
extern "C" s32 sub_DllBattle_00001BB0(s32);
extern "C" s32 sub_DllBattle_00001BB8(s32);
extern "C" s32 sub_DllBattle_00001BC0(...);
extern "C" s32 sub_DllBattle_00001BC8(...);
extern "C" s32 sub_DllBattle_00001BD0(s32);





















extern s32 data_DllBattle_000E0F80;

extern "C" u16 sub_DllBattle_0007DD38(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r5;
    s16 temp_r0;
    sub_DllBattle_00001A98(M2C_FIELD(arg0, s32 *, 0xC), 0, 6, 1, 1);
    int kHeld2 = 2;
    sub_DllBattle_00001B70(M2C_FIELD(arg0, void **, 0x10), 1);
    if (!(M2C_FIELD(arg0, u8 *, 0x34) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x34) = 0U;
    } else {
        goto block_4;
    }
    sub_DllBattle_00001A98(M2C_FIELD(arg0, s32 *, 0xC), 0, 6, 1, 1);
    sub_DllBattle_00001B70(M2C_FIELD(arg0, void **, 0x10), 1);
    sub_DllBattle_00000980(M2C_FIELD(arg0, s32 *, 0x24), 0);
    sub_DllBattle_00000348(M2C_FIELD(arg0, void **, 0xC), 0, 0x17, 0);
    sub_DllBattle_00000348(M2C_FIELD(arg0, void **, 0xC), 0, 0x1A, 0);
block_4:
    sub_DllBattle_000002B8(M2C_FIELD(arg0, s32 *, 0xC));
    sub_DllBattle_00001B88(M2C_FIELD(arg0, s32 *, 0x10));
    sub_DllBattle_00001B90(M2C_FIELD(arg0, void **, 0x1C));
    var_r5 = -1;
    if (!(sub_DllBattle_00001B98(M2C_FIELD(arg0, s32 *, 0x1C)) == 0)) {
        s32 h0 = sub_DllBattle_00001BA0(*(u32 *)((u8 *)arg0 + 0x1C));
        temp_r0 = h0;
        sub_DllBattle_00001708(M2C_FIELD(arg0, s32 *, 0x20), temp_r0);
        sub_DllBattle_00001B40(M2C_FIELD(arg0, s32 *, 0x10), sub_DllBattle_00001B38(M2C_FIELD(arg0, s32 *, 0xC), 0), *(((s32 *)((u8 *)&data_DllBattle_000E0F80 + (temp_r0 * 0x1C)))));
        goto block_17;
    }
    if (sub_DllBattle_00001BA8(*(u32 *)((u8 *)arg0 + 0x1C)) != 0) {
        temp_r0_2 = sub_DllBattle_00001BB0(*(u32 *)((u8 *)arg0 + 0x1C));
        var_r5 = temp_r0_2;
        if (temp_r0_2 == -1) {
            var_r0 = 0;
            return var_r0;
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x3C) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x3C) = 0U;
        } else {
            goto block_17;
        }
    } else {
        s32 temp_r6;
        if (!(sub_DllBattle_00001BB8(*(u32 *)((u8 *)arg0 + 0x1C)) != 0)) {
            if (!(sub_DllBattle_00000248(M2C_FIELD(arg0, s32 *, 8), 0x10, 0) == 0)) {
                sub_DllBattle_00001BC8(M2C_FIELD(arg0, s32 *, 0x1C), sub_DllBattle_00001BC0(M2C_FIELD(arg0, s32 *, 0x20)));
                goto block_17;
            }
            if (sub_DllBattle_00001BD0(*(u32 *)((u8 *)arg0 + 0x20)) != -3) {
                goto block_17;
            }
            temp_r6 = sub_DllBattle_00001BC0(M2C_FIELD(arg0, s32 *, 0x20));
            u8 * arg0_in = arg0;
            sub_DllBattle_00001B40(M2C_FIELD(arg0_in, s32 *, 0x10), sub_DllBattle_00001B38(M2C_FIELD(arg0_in, s32 *, 0xC), 0), *(((s32 *)((u8 *)&data_DllBattle_000E0F80 + (temp_r6 * 0x1C)))));
            sub_DllBattle_00000240(0x60004, 0, -1, 0);
        }
block_17:
        if (var_r5 == 0) {
            var_r5 = 2;
            M2C_FIELD(arg0, u8 *, 0x34) = 0U;
            goto block_tail;
        }
        if (!(var_r5 != 0)) {
            M2C_FIELD(arg0, u8 *, 0x34) = 1U;
            {
                sub_DllBattle_00001A98(M2C_FIELD(arg0, s32 *, 0xC), 0, 5, 1, 1);
                sub_DllBattle_00001B70(M2C_FIELD(arg0, void **, 0x10), 0);
                sub_DllBattle_00000980(M2C_FIELD(arg0, s32 *, 0x24), 1);
                sub_DllBattle_00000348(M2C_FIELD(arg0, void **, 0xC), 0, 0x17, 1);
                sub_DllBattle_00000348(M2C_FIELD(arg0, void **, 0xC), 0, 0x1A, 1);
                sub_DllBattle_00001B78(M2C_FIELD(arg0, s32 *, 0xC), 0, 0x1A, kHeld2);
                sub_DllBattle_000002B8(M2C_FIELD(arg0, s32 *, 0xC));
                return 1;
            }
        }
        s32 var_r5_in = var_r5;
        if (!(var_r5_in != 1)) {
            var_r0 = 3;
            {
                return var_r0;
            }
        }
        if (!(var_r5_in != kHeld2)) {
            var_r0 = kHeld2;
            {
                return var_r0;
            }
        }
    }
block_23:
    var_r0 = 0;
    return var_r0;
block_tail:
    sub_DllBattle_00001A98(M2C_FIELD(arg0, s32 *, 0xC), 0, 5, 1, 1);
    sub_DllBattle_00001B70(M2C_FIELD(arg0, void **, 0x10), 0);
    sub_DllBattle_00000980(M2C_FIELD(arg0, s32 *, 0x24), 1);
    sub_DllBattle_00000348(M2C_FIELD(arg0, void **, 0xC), 0, 0x17, 1);
    sub_DllBattle_00000348(M2C_FIELD(arg0, void **, 0xC), 0, 0x1A, 1);
    sub_DllBattle_00001B78(M2C_FIELD(arg0, s32 *, 0xC), 0, 0x1A, (u16)kHeld2);
    sub_DllBattle_000002B8(M2C_FIELD(arg0, s32 *, 0xC));
    return 1;
}
