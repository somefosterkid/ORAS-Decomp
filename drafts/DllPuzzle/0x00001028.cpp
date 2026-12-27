//! DllPuzzle:0x00001028 sub_DllPuzzle_00001028
#include "types.h"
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


#include "Vec3.h"
extern "C" s32 sub_DllPuzzle_00000270(s32, f32 *, f32 *, s32, f32, f32);
extern "C" s32 sub_DllPuzzle_00000278(s32, Vec3 *);


extern "C" void sub_DllPuzzle_00001028(u8 *arg0) {
    s32 temp_ip;
    s32 temp_r3;
    s32 var_z;
    u8 * h6 = M2C_FIELD(arg0, u8 **, 4);
    u8 temp_r1;
    u8 *var_r0;
    Vec3 sp0;
    Vec3 spC;
    Vec3 sp18;
    var_r0 = h6;
    temp_r1 = M2C_FIELD(M2C_FIELD(var_r0, u8 **, 0x2C), u8 *, 0x63);
    u8 h1 = temp_r1;
    var_z = h1 == 1;
    if (h1 != 1) {
        var_z = M2C_FIELD(arg0, s32 *, 0x24) == 0;
    } else {
        var_r0 = (u8 *)4;
        M2C_FIELD(arg0, s8 *, 8) = 4;
    }
    if (!var_z) {
        temp_ip = M2C_FIELD(var_r0, s32 *, 0x34);
        temp_r3 = M2C_FIELD((var_r0 + 0x34), s32 *, 8);
        if ((u32) M2C_FIELD(arg0, u8 *, 0x28) <= 2U) {
            s32 h4 = temp_r3;
            sub_DllPuzzle_00000270(temp_ip, &sp0.x, &spC.x, h4, 0.8f, 0.6f);
        } else {
            sub_DllPuzzle_00000270(temp_ip, &sp0.x, &spC.x, temp_r3, 0.4f, 0.6f);
        }
        f32 h8 = 100.0f;
        f32 h3 = sp0.x;
        f32 h9 = h3 * h8;
        f32 h0 = spC.y;
        sp0.x = h9;
        sp0.z = sp0.z * h8;
        u8 * arg1_0 = arg0;
        f32 h2 = spC.z;
        f32 h7 = h2;
        f32 h5 = sp0.z;
        sp18.Set(sp0.x + spC.x, h0 + sp0.y, h7 + h5);
        sub_DllPuzzle_00000278(M2C_FIELD(arg1_0, s32 *, 0x24), &sp18);
    }
}
