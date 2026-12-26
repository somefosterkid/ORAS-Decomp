//@flags: fpregNoai
//! 0x0041965C sub_main_0041965C
#include "types.h"
#include "main/Unk_main_ObjE0.h"

// kept for its caller
namespace u_0041942C {
extern "C" u8 *sub_main_00322A74(void *, const void *);
extern "C" const u8 data_0058BA14[];
extern "C" const u8 data_0058BA1C[];
extern "C" s32 sub_main_0041942C(void *node, s32 type)
{
    const u8 *name = data_0058BA14;
    if (node) {
        for (u8 *p = sub_main_00322A74(node, name); p || (p = sub_main_00322A74(node, data_0058BA1C)) != 0;) {
            if (*(const s32 *)(p + *(const s32 *)(p + 4)) != 0)
                return 0;
            break;
        }
    }
    if (type == 2 || type == 3)
        return 1;
    if (type == 4 || type == 5 || type == 6)
        return 1;
    return 0;
}
}
using ::u_0041942C::sub_main_0041942C;

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" u32 sub_main_0014E13C(s32 *);
extern "C" u8 *sub_main_00322A74(...);
extern "C" s32 sub_main_00419290(s32 *, s32, s32, f32);
extern "C" u32 sub_main_004BE870(u8 *);





extern s32 data_005F4F00;
extern s32 data_00630D80;

static __forceinline void Piece1(s32 temp_r0_2, u8 *arg0, f32 var_s16, f32 temp_s0) { if ( temp_r0_2 != 0 ) { ( * ( & M2C_FIELD ( arg0 , f32 * , 0xE4 ) ) ) = var_s16 ; M2C_FIELD ( arg0 , s32 * , 0xE8 ) = temp_s0 ; } }
extern "C" void sub_main_0041965C(u8 *arg0, s32 *arg1, s32 **arg2, s8 arg3) {
    s32 *var_r0;
    f32 temp_s0;
    f32 temp_s1;
    f32 var_s16;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    u32 temp_r5;
    u32 var_r5;
    u8 *var_r0_2;
    if (arg2 != 0) {
        var_r0 = *arg2;
    } else {
        var_r0 = &data_00630D80;
    }
    M2C_FIELD(var_r0, s32 *, 0x24) = 0;
    M2C_FIELD(var_r0, s8 *, 0x1C) = 0;
    if (arg2 == 0) {
        M2C_FIELD(var_r0, u32 *, 0x14) = 0U;
    } else {
        M2C_FIELD(var_r0, u32 *, 0x14) = (u32) M2C_FIELD(arg0, f32 *, 0x48);
    }
    var_r5 = arg3;
    if (M2C_FIELD(arg0, s32 **, 0xF4) != var_r0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    {
        u8 *at_4 = &M2C_FIELD(arg0, u8 *, 0xFE);
        *at_4 = (u8) (M2C_FIELD(arg0, u8 *, 0xFE) | var_r1);
    }
    if (var_r1 != 0) {
        M2C_FIELD(arg0, s32 **, 0xF4) = var_r0;
    }
    if (arg3 == -1U) {
        var_r5 = M2C_FIELD(&data_005F4F00, u8 *, 1);
    }
    var_r0_2 = sub_main_00322A74(arg0, ((s32 *)"g_fw"));
    if ((var_r0_2 != 0) || (var_r0_2 = sub_main_00322A74(arg0, ((s32 *)"g2d_fw")), (var_r0_2 != 0))) {
        var_s16 = M2C_FIELD((var_r0_2 + M2C_FIELD(var_r0_2, s32 *, 4)), f32 *, 0);
        if (sub_main_0041942C(arg0, var_r5) != 0) {
            var_s16 *= 0.78125f;
        }
        s32 * arg1_c = arg1;
        temp_r0 = sub_main_00419290(arg1_c, M2C_FIELD(arg0, Unk_main_ObjE0 *, 0).GetE0(), 0, var_s16);
        temp_s1 = M2C_FIELD(arg0, f32 *, 0x48);
        if ((f32) temp_r0 > temp_s1) {
            {
                f32 fma0 = (temp_s1 / (f32) temp_r0) * var_s16;
                var_s16 = (fma0) - 0.05f;
            }
        }
        u8 * arg0_in = arg0;
        temp_s0 = M2C_FIELD(arg0_in, f32 *, 0xE8);
        f32 *count = &M2C_FIELD(arg0_in, f32 *, 0xE4);
        if (((*count) == var_s16) && (temp_s0 == temp_s0)) {
            var_r0_3 = 1;
        } else {
            var_r0_3 = 0;
        }
        temp_r0_2 = var_r0_3 ^ 1;
        s32 temp_r0_2_in = temp_r0_2;
        u8 *part = arg0_in + 0xFE;
        M2C_FIELD(part, u8 *, 0x0) = (u8) (M2C_FIELD(part, u8 *, 0x0) | temp_r0_2_in);
        Piece1(temp_r0_2, arg0_in, var_s16, temp_s0);
    }
    {
        u32 rc = sub_main_0014E13C(arg1);
        temp_r5 = rc;
    }
    s32 rhs = sub_main_004BE870(arg0);
    if (temp_r5 > rhs) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32 *, s32), 0x88)(arg0, ((s32 *)""), 0);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32 *, s32, u16), 0x88)(arg0, arg1, 0, (u16) sub_main_0014E13C(arg1));
}
