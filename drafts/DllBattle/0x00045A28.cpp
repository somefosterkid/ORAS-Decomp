//! DllBattle:0x00045A28 sub_DllBattle_00045A28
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


extern "C" s32 sub_DllBattle_00001240(float *, float *, float);
extern "C" s32 sub_DllBattle_0005E970(s32, int);
extern "C" s32 sub_DllBattle_0005E9B0(u8 *, int, int);



extern s32 data_DllBattle_00109364;
extern s32 sub_DllBattle_000014E0;

//! DllBattle:0x00045A28 sub_DllBattle_00045A28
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
extern u8 data_00046808[];
extern "C" s32 sub_DllBattle_00045A28(u8 *arg0) {
    f32 h0;
    f32 k;
    u8*arg0_c2 = arg0;
    f32 sp0;
    f32 sp4;
    s32 var_r1;
    f32 temp_s0;
    f32 var_s2;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_3;
    s32 temp_r0_2;
    s32 var_r0;
    {
        s32* p_sub_DllBattle_000014E043 = &sub_DllBattle_000014E0;
        s32 * p_sub_DllBattle_000014E089 = &(*p_sub_DllBattle_000014E043);
        s32* p_data_DllBattle_0010936492 = &data_DllBattle_00109364;
        if (M2C_FIELD(&(*p_data_DllBattle_0010936492), s32 **, 0x64) != &(*p_sub_DllBattle_000014E089)) {
            {
                s32 **at_0 = &M2C_FIELD(&(*p_data_DllBattle_0010936492), s32 **, 0x64);
                *at_0 = &(*p_sub_DllBattle_000014E089);
            }
        }
        if (M2C_FIELD(M2C_FIELD(arg0_c2, u8 **, 0), s32 (**)(u8 *), 0xDC)(arg0_c2) == 0) {
            s32 var_r5 = 0;
            do {
                {
                    int k96 = 0x78;
                    s32 var_r5_t80 = var_r5;
                    temp_s0 = (f32) (0 - (var_r5_t80 * k96));
                }
                u8 * h8 = arg0_c2;
                u8 * h6 = h8;
                f32 temp_s2_c = ((f32) M2C_FIELD(h6, s32 *, 0x6B8));
                {
                    var_s0_2 = (((f32) (0.0f * sp4))) - (-196.3f * sp0);
                }
                if (M2C_FIELD(h6, u8 *, 0x726) == 1) {
                    f32 temp_s0_t1 = temp_s0;
                    var_s0 = temp_s0_t1 + temp_s2_c;
                } else {
                    var_s0 = temp_s0 - temp_s2_c;
                }
                sub_DllBattle_00001240(&sp0, &sp4, var_s0 * 0.7111111f);
                u8 temp_r0 = M2C_FIELD(h6, u8 *, 0x6CC);
                {
                    k = 0.0f;
                    f32 h3 = 196.3f;
                    f32 h9 = (sp0 * k) + (-((f32) (h3 * sp4))) + 446.3f;
                    var_s2 = h9;
                }
                bool h10 = 1 == temp_r0;
                h0 = -var_s0_2;
                if (h10) {
                    var_s0_2 = h0;
                    var_s2 = -var_s2;
                }
                M2C_FIELD(*M2C_FIELD((h6 + ((u8) (temp_r0 + ((s8)var_r5 * 2)) * 4)), u8 ***, 0x100), s32 (**)(f32, f32, f32), 0x10)(var_s0_2, 0.0f, var_s2);
                var_r5 = var_r5 + (1);
            } while (var_r5 < 3);
            if (!(M2C_FIELD(arg0_c2, u8 *, 0x726) != 1)) {
                var_s0_3 = (f32) (0 - (M2C_FIELD(arg0_c2, s32 *, 0x6B8))) * 0.017453292f;
            } else {
                var_s0_3 = (f32) (M2C_FIELD(arg0_c2, s32 *, 0x6B8)) * 0.017453292f;
            }
            f32 temp_s1 = M2C_FIELD(arg0_c2, f32 *, 0x728);
            var_s0_2 = temp_s1;
            if (!(M2C_FIELD(arg0_c2, u8 *, 0x6CC) != 0)) {
                M2C_FIELD(*M2C_FIELD(arg0_c2, u8 ***, 0x174), s32 (**)(f32), 0x5C)(var_s0_2 + var_s0_3);
            } else {
                f32 h11 = var_s0_3;
                M2C_FIELD(*M2C_FIELD(arg0_c2, u8 ***, 0x178), s32 (**)(f32), 0x5C)(var_s0_2 + h11);
            }
            s32 temp_r0_3 = M2C_FIELD(arg0_c2, s32 *, 0x6B8) + 6;
            M2C_FIELD((0x400 + arg0_c2), s32 *, 0x2B8) = temp_r0_3;
            if (!(temp_r0_3 <= 0x78)) {
                u8 * h1 = arg0_c2;
                u8 temp_r0_4 = M2C_FIELD(h1, u8 *, 0x726);
                u8 temp_r0_4_c2 = temp_r0_4;
                u8 temp_r0_4_c = temp_r0_4_c2;
                u8 val = M2C_FIELD(arg0_c2, u8 *, 0x6CC);
                u8 * h2 = arg0_c2;
                u8 * h7 = arg0_c2;
                u8 * h5 = h7;
                if (!(val != 0)) {
                    if (!(temp_r0_4_c != 2)) {
                        sub_DllBattle_0005E9B0(h7, 0, 4);
                        sub_DllBattle_0005E9B0(h7, 2, 4);
                    } else {
                        sub_DllBattle_0005E9B0(h7, 0, 2);
                        sub_DllBattle_0005E9B0(h7, 4, 2);
                    }
                    sub_DllBattle_0005E970(M2C_FIELD(h7, s32 *, 0x190), 0);
                    sub_DllBattle_0005E970(M2C_FIELD(h2, s32 *, 0x190), 2);
                    var_r1 = 4;
                    sub_DllBattle_0005E970(M2C_FIELD(h7, s32 *, 0x190), var_r1);
                } else {
                    if (!(temp_r0_4_c != 2)) {
                        sub_DllBattle_0005E9B0(h7, 1, 5);
                        sub_DllBattle_0005E9B0(h5, 3, 5);
                    } else {
                        u8 * h4 = h7;
                        sub_DllBattle_0005E9B0(h4, 1, 3);
                        sub_DllBattle_0005E9B0(h4, 5, 3);
                    }
                    sub_DllBattle_0005E970(M2C_FIELD(h7, s32 *, 0x190), 1);
                    sub_DllBattle_0005E970(M2C_FIELD(h7, s32 *, 0x190), 3);
                    var_r1 = 5;
                    sub_DllBattle_0005E970(M2C_FIELD(h7, s32 *, 0x190), var_r1);
                }
                M2C_FIELD(M2C_FIELD(h7, u8 **, 0), s32 (**)(u8 *), 0x134)(h7);
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
        } else {
            var_r0 = 1;
        }
    }
    return var_r0;
}
