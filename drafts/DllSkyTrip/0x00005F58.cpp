//@flags: fpreg
//! DllSkyTrip:0x00005F58 sub_DllSkyTrip_00005F58
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllSkyTrip_00000190(u32 size, void* heap);
extern "C" void *sub_DllSkyTrip_00000260(void);
extern "C" s32 sub_DllSkyTrip_000003D0(s32);
extern "C" s32 sub_DllSkyTrip_000003D8(void* owner);
extern "C" s32 sub_DllSkyTrip_000003E0(...);
extern "C" s32 sub_DllSkyTrip_000003E8(s32 *);
extern "C" s32 sub_DllSkyTrip_000003F0(s32 *, s32, s32, int, int);
extern "C" s32 sub_DllSkyTrip_000003F8(s32);
extern "C" s32 sub_DllSkyTrip_00000400(s32, int);
extern "C" s32 sub_DllSkyTrip_00000408(...);
extern "C" s32 sub_DllSkyTrip_00000410(s32, M2C_UNK32 *, s32 *, int);
extern "C" s32 sub_DllSkyTrip_00000418(s32, int, s32, int, int);
extern "C" s32 sub_DllSkyTrip_00000420(s32 *);













extern f32 data_DllSkyTrip_0000DC00[0x76];

extern "C" void sub_DllSkyTrip_00005F58(u8 *arg0, s32 arg1) {
    s32 sp8[62];
    f32 cfg[16];
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    int i;

    var_r0 = sub_DllSkyTrip_00000190(0x68, (void *)(M2C_FIELD(arg0, M2C_UNK32 *, 0)));
    if (var_r0 != 0) {
        var_r0 = sub_DllSkyTrip_000003D0(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0;
    sub_DllSkyTrip_000003E0(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD((arg0 + 8), s32 *, 4), sub_DllSkyTrip_000003D8(sub_DllSkyTrip_00000260()), 0);
    sub_DllSkyTrip_000003E8(sp8);
    sp8[16] = 0;
    M2C_FIELD(sp8, u8 *, 0x55) = M2C_FIELD(arg0, u8 *, 0x20);
    sp8[0] = M2C_FIELD(arg0, s32 *, 0x2C);
    sub_DllSkyTrip_000003F0(sp8, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x10), 0, 7);
    temp_r6 = sub_DllSkyTrip_000003F8(M2C_FIELD(arg0, s32 *, 0x1C));
    temp_r1 = sub_DllSkyTrip_00000408(temp_r6, sub_DllSkyTrip_00000400(M2C_FIELD(arg0, s32 *, 0x1C), 0));
    for (i = 0; i < 16; i++) {
        cfg[i] = data_DllSkyTrip_0000DC00[0x66 + i];
    }
    M2C_FIELD(cfg, s32 *, 0x0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(cfg, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(cfg, s32 *, 0x8) = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(cfg, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(cfg, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(cfg, s32 *, 0x14) = temp_r1;
    var_r0_2 = sub_DllSkyTrip_00000190(0x1838, (void *)(M2C_FIELD(arg0, M2C_UNK32 *, 0)));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSkyTrip_00000410(var_r0_2, &M2C_FIELD(cfg, M2C_UNK32 *, 0), sp8, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0_2;
    sub_DllSkyTrip_00000418(var_r0_2, 0xA2, arg1, 0, -1);
    sub_DllSkyTrip_00000420(sp8);
}
