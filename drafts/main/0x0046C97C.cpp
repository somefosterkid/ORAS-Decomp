//@flags: fpreg
//! 0x0046C97C sub_main_0046C97C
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


extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" s32 sub_main_003BED24(...);
extern "C" s32 sub_main_003BEE70(u8 *, s32);
extern "C" s32 sub_main_003BEF40(u8 *, s32, s32);
extern "C" s32 sub_main_00476004(u8 *, float);
extern "C" s32 sub_main_00488564(s32, int, int);
extern "C" s32 sub_main_004894E8(s32, f32 *, f32, f32, f32, f32);
extern "C" s32 sub_main_00489784(s32, f32 *, float);







#include "Unk_main_vtable_005E1318.h"
#include "nw_ut_LinkIter.h"
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" void sub_main_0046C97C(u8 *arg0) {
    f32 v[4];
    s32 *var_r6;
    s32 temp_r0_3;
    s32 var_r2;
    f32 temp_s0;
    s32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *q;
    var_r6 = M2C_FIELD(arg0, s32 **, 0x40);
    if (nw::ut::LinkIter<u8>((u8 *)var_r6) != nw::ut::LinkIter<u8>((arg0 + 0x40))) {
        do {
            temp_r5 = (u8 *)((s32 *)((u8 *)(var_r6) - 4));
            var_r6 = *(s32 * *)var_r6;
            if ((M2C_FIELD(temp_r5, u8 **, 0x20) != 0) && (M2C_FIELD(temp_r5, s8 *, 0x347) != 0)) {
                q = temp_r5 + 0x300;
                if (M2C_FIELD(q, s8 *, 0x3C) != 0) {
                    sub_main_00476004(temp_r5, 1.0f);
                    M2C_FIELD(temp_r5, s8 *, 0x33C) = 0U;
                }
                if (M2C_FIELD(temp_r5, s8 *, 0x434) != 0) {
                    var_r4 = 0;
                    do {
                        if (M2C_FIELD((temp_r5 + (var_r4 * 4)), s32 *, 0x440) != 0) {
                            sub_main_003BEE70(M2C_FIELD(temp_r5, u8 **, 0x20), M2C_FIELD((temp_r5 + (var_r4 * 4)), s32 *, 0x440));
                        }
                        var_r4 += 1;
                    } while (var_r4 < 2);
                }
                if (M2C_FIELD(temp_r5, s32 *, 0x1E4) != 0) {
                    {
                        s32 *g_1dc = &M2C_FIELD(temp_r5, s32 *, 0x1DC);
                        if ((*g_1dc) != 0) {
                            temp_r4 = M2C_FIELD(temp_r5, u8 **, 0x20);
                            sub_main_003BED24(temp_r4, M2C_FIELD(temp_r5, s32 *, 0x1DC));
                            {
                                u8 * *g_e0 = &M2C_FIELD(temp_r4, u8 **, 0xE0);
                                if (((*g_e0)) != 0) {
                                    sub_main_003BED24(((*g_e0)), 0);
                                }
                            }
                        }
                        var_r2 = M2C_FIELD(temp_r5, s32 *, 0x1E4);
                        goto block_23;
                    }
                }
                var_r2 = M2C_FIELD(temp_r5, s32 *, 0x1DC);
                if (var_r2 != 0) {
block_23:
                    sub_main_003BEF40(M2C_FIELD(temp_r5, u8 **, 0x20), M2C_FIELD(temp_r5, s32 *, 0x1D0), var_r2);
                } else {
                    temp_r4_2 = M2C_FIELD(temp_r5, u8 **, 0x20);
                    sub_main_003BED24(temp_r4_2, M2C_FIELD(temp_r5, s32 *, 0x1D0));
                    if ((temp_r0_2 = M2C_FIELD(temp_r4_2, u8 **, 0xE0)) != 0) {
                        sub_main_003BED24(temp_r0_2, 0);
                    }
                }
                temp_r0_3 = M2C_FIELD(temp_r5, s32 *, 0x1D4);
                if ((temp_r0_3 != 0) && ((M2C_FIELD(temp_r5, s32 *, 0x364) == -1) || (M2C_FIELD(q, u8 *, 0x42) != 1) || (sub_main_00488564(temp_r0_3, 0, 2), memcpy(v, (f32 *)(temp_r5 + 0x2C4), 12), v[3] = M2C_FIELD(temp_r5, f32 *, 0x2D0), sub_main_00489784(M2C_FIELD(temp_r5, s32 *, 0x1D4), v, M2C_FIELD(temp_r5, f32 *, 0x2D4)), (M2C_FIELD(temp_r5, s32 *, 0x1D4) != 0)))) {
                    temp_s0 = M2C_FIELD(temp_r5, f32 *, 0x2D8);
                    f32 ahead = M2C_FIELD(temp_r5, f32 *, 0x2DC);
                    s32 h0 = M2C_FIELD(temp_r5, s32 *, 0x1D4);
                    v[1] = v[0];
                    v[1] = temp_s0;
                    v[2] = temp_s0;
                    v[3] = ahead;
                    f32 *v_at = v;
                    sub_main_004894E8(h0, v_at, v[1], temp_s0, temp_s0, v[3]);
                }
            }
            M2C_FIELD(temp_r5, u8 *, 0x338) = 0;
        } while (nw::ut::LinkIter<u8>((arg0 + 0x40)) != nw::ut::LinkIter<u8>((u8 *)var_r6));
    }
}
