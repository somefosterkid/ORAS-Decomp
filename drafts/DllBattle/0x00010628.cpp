//@flags: fpreg
//! DllBattle:0x00010628 sub_DllBattle_00010628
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


extern "C" s32 sub_DllBattle_000003A8(...);
extern "C" u32 sub_DllBattle_00075B9C(...);
extern "C" s32 sub_DllBattle_000768E8(...);
extern "C" s32 sub_DllBattle_0007A934(...);




//! DllBattle:0x00010628 sub_DllBattle_00010628
extern "C" void sub_DllBattle_00010628(u8 *arg0) {
    u8 * h1 = arg0;
    int kHeld380;
    u8 sp0;
    s32 sp4;
    s32 var_r0_2;
    u32 var_r0;
    u32 var_r7;
    u32 var_r8;
    u8 temp_r6;
    u32 var_r4;
    u8 var_sb;
    u8 *temp_r0;
    u8 *temp_r4;
    var_sb = 0;
    { u8 * c15_0 = M2C_FIELD(arg0, u8 **, 0xB8); temp_r6 = M2C_FIELD(c15_0, u8 *, 0x18); }
    temp_r4 = M2C_FIELD(arg0, u8 **, 0);
    var_r0 = sub_DllBattle_00075B9C(temp_r4, M2C_FIELD(arg0, u8 *, 0x90));
    var_r7 = 0;
    u8 * h4 = temp_r4;
    if (M2C_FIELD(M2C_FIELD(h4, u8 **, 0x10), u8 *, 1) == 3) {
        var_r0 = (u32) (u8) (var_r0 + 2);
    }
    var_r8 = var_r0;
    if ((u32) M2C_FIELD(arg0, u8 *, 0xA0) > 0U) {
        kHeld380 = 0x380;
        for (; (u32) M2C_FIELD(arg0, u8 *, 0xA0) > var_r7; var_r7 += 1) {
            sub_DllBattle_000768E8(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD((arg0 + var_r7), u8 *, 0xA2), &sp4, &sp0);
            var_r4 = var_r8;
            if (var_r8 < (u32) temp_r6) {
                do {
                    temp_r0 = M2C_FIELD(arg0, u8 **, 0xB8);
                    if ((u32) M2C_FIELD(temp_r0, u8 *, 0x18) > (u32) (u8) var_r4) {
                        var_r0_2 = ((s32 *) temp_r0)[(u8) var_r4];
                    } else {
                        var_r0_2 = 0;
                    }
                    if (sub_DllBattle_0007A934(var_r0_2, 0xD) == 0) {
                        var_r4 += 1;
                    } else {
                        s32 h3 = var_sb * 4;
                        {
                            s32 h2 = 0x380 & (sp0 * 0x10);
                            s32 *at_0 = &M2C_FIELD((h1 + (h3)), s32 *, 0xF4);
                            s32 val = 3;
                            u32 h0 = kHeld380 & ((u8) var_r4 << 7);
                            s32 rhs = (h0);
                            *at_0 = (s32) ((h2) | val | rhs);
                        }
                        var_r8 = (u32) (u8) (var_r4 + 1);
                        var_sb += 1;
                        break;
                    }
                } while (!(var_r4 >= (u32) temp_r6));
            }
        }
        if (var_sb == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    M2C_FIELD(arg0, u8 **, 0xA8) = (u8 *) (arg0 + 0xF4);
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (var_sb * 4);
}
