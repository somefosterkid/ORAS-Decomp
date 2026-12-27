//@flags: fpreg
//! DllBattle:0x00036EC0 sub_DllBattle_00036EC0
#include "types.h"
#include "nw_ut_LinkIter.h"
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


extern "C" s32 sub_DllBattle_00000920(s32, u8 *);
extern "C" s32 sub_DllBattle_00000928(s32, u8 *);
extern "C" s32 sub_DllBattle_00000930(s32, int);
extern "C" s32 sub_DllBattle_00000DA0(u8 *, s32 *);
extern "C" s32 sub_DllBattle_00000DA8(u8 *, f32 *);
extern "C" s32 sub_DllBattle_00000DB0(u8 *, s32 *);
extern "C" s32 sub_DllBattle_00000DB8(u8 *, u8 *);







extern "C" void sub_DllBattle_00036EC0(u8 *arg0) {
    f32 sp0;
    s32 temp_r7_2;
    s32 temp_r7_2_c;
    f32 sp4;
    f32 sp8;
    s32 spC;
    s32 sp18;
    s32 *var_r5;
    s32 temp_r0_2;
    f32 vec[3];
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r7;
    var_r5 = M2C_FIELD(arg0, s32 **, 8);
    if (nw::ut::LinkIter<u8>((u8 *)var_r5) != nw::ut::LinkIter<u8>((arg0 + 8))) {
        do {
            temp_r4 = (u8 *)((s32 *)((u8 *)(var_r5) - 0xB0));
            var_r5 = *(s32 * *)var_r5;
            if (M2C_FIELD(temp_r4, u8 *, 0xC0) != 0) {
                M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *), 0xB8)(temp_r4);
                if (M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *), 0x8C)(temp_r4) != 0) {
                    s32 h0 = 0;
                    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *), 0xA4)(temp_r4);
                    temp_r7 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), u8 *(**)(u8 *), 8)(temp_r4);
                    temp_r0 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), u8 *(**)(u8 *), 0x14)(temp_r4);
                    sp8 = M2C_FIELD(temp_r7, f32 *, 8) + M2C_FIELD(temp_r0, f32 *, 8);
                    vec[0] = M2C_FIELD(temp_r7, f32 *, h0) + M2C_FIELD(temp_r0, f32 *, 0);
                    sp4 = M2C_FIELD(temp_r7, f32 *, 4) + M2C_FIELD(temp_r0, f32 *, 4);
                    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *, s32 *), 0x74)(temp_r4, &sp18);
                    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *, s32 *), 0x48)(temp_r4, &spC);
                    sub_DllBattle_00000DA0(temp_r4 + 0xC4, &sp18);
                    sub_DllBattle_00000DA8(temp_r4 + 0xC4, vec);
                    sub_DllBattle_00000DB0(temp_r4 + 0xC4, &spC);
                    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *), 0x94)(temp_r4);
                }
                u8 * h1 = temp_r4;
                temp_r0_2 = M2C_FIELD(h1, s32 *, 0xBC);
                if (temp_r0_2 > 0) {
                    M2C_FIELD(h1, s32 *, 0xBC) = (s32) (temp_r0_2 - 1);
                }
            }
            if (M2C_FIELD(temp_r4, s32 *, 0xBC) == 0) {
                if (M2C_FIELD(temp_r4, u8 *, 0xC0) != 0) {
                    temp_r7_2 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xB8), s32 *, 0x1EC);
                    temp_r7_2_c = temp_r7_2;
                    sub_DllBattle_00000920(temp_r7_2_c, temp_r4 + 0xC4);
                    sub_DllBattle_00000928(temp_r7_2_c, temp_r4 + 0xC4);
                    sub_DllBattle_00000930(temp_r7_2_c, 0xF1);
                    M2C_FIELD(temp_r4, u8 *, 0xC0) = 0U;
                } else if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *, 0x94) != 0) {
                    u8 * val = arg0 + 4;
                    sub_DllBattle_00000DB8(val, temp_r4 + 0xB0);
                    if (temp_r4 != 0) {
                        M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *), 4)(temp_r4);
                    }
                }
            }
        } while (nw::ut::LinkIter<u8>((u8 *)var_r5) != nw::ut::LinkIter<u8>((arg0 + 8)));
    }
}
