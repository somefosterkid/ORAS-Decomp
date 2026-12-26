//@flags: fpreg
//! DllStatus:0x00007B7C sub_DllStatus_00007B7C
// twin of DllStatus:0x00007A7C sub_DllStatus_00007A7C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "Unk_Words.h"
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


extern "C" s32 sub_DllStatus_00000200(void*, bool);
extern "C" void *sub_DllStatus_00000348(u8 *);
extern "C" s32 sub_DllStatus_00000350(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStatus_00000358(...);
extern "C" s32 sub_DllStatus_00000388(void *, s32, u8, f32);
extern "C" u32 sub_DllStatus_00000458(s32, u32);
extern "C" s32 sub_DllStatus_000007F8(s32);
extern "C" s32 sub_DllStatus_00002DC0(u8 *, s32, u32);








extern s32 data_DllStatus_00010334;

static __forceinline Unk_Words<2> MakeWords1(s32 v0, s32 v1) { Unk_Words<2> made; made.w[0] = v0; made.w[1] = v1; return made; }
extern "C" void sub_DllStatus_00007B7C(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u32 var_r4_2;
    s32 *temp_r5;
    void *uVar3_p;
  s32 arg1_l = arg1;
    u8 *arg0_in = arg0;
    M2C_FIELD(arg0_in, Unk_Words<2> *, 0x88) = MakeWords1(0u, 0u);
    sub_DllStatus_00000200(arg0_in, false);
    sub_DllStatus_000007F8(M2C_FIELD(arg0_in, s32 *, 0x1C));
    var_r4 = 0;
    do {
        u32 r_ = (u32) sub_DllStatus_00000458(M2C_FIELD(arg0_in, s32 *, 0x1C), var_r4);
        u32 r__in = r_;
        uVar3_p = sub_DllStatus_00000348(arg0_in);
        temp_r5 = (s32 *)((u8 *)&data_DllStatus_00010334 + (var_r4 * 0x2C));
        sub_DllStatus_00000358(uVar3_p, 0, M2C_FIELD(temp_r5, u8 *, 0x25), 1, 1);
        sub_DllStatus_00000388(sub_DllStatus_00000348(arg0_in), 0, M2C_FIELD(temp_r5, u8 *, 0x25), (f32) r__in);
        var_r4 += 1;
    } while (var_r4 < 4U);
    M2C_FIELD(arg0_in, u8 *, 0x9C) = 0;
    sub_DllStatus_00000200(arg0_in, false);
    sub_DllStatus_00000350(sub_DllStatus_00000348(arg0_in), 0, 0x4C, 0);
    var_r4_2 = 0;
    do {
        sub_DllStatus_00002DC0(arg0_in, arg1_l, var_r4_2);
        var_r4_2 += 1;
    } while (var_r4_2 < 4U);
}