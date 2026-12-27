//@flags: fpreg
//! DllTrialHouseResult:0x00001F1C sub_DllTrialHouseResult_00001F1C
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


extern "C" s32 sub_DllTrialHouseResult_00000208(s32, int, int, int, int);
extern "C" s32 sub_DllTrialHouseResult_00000218(u32 size, void* heap);
extern "C" s32 sub_DllTrialHouseResult_000002A8(s32, int, int, int, int);
extern "C" s32 sub_DllTrialHouseResult_00000350(s32, u8 *);
extern "C" s32 sub_DllTrialHouseResult_00000358(s32, u8 *, int, int);
extern "C" s32 sub_DllTrialHouseResult_00000360(s32, u8 *, int, int, int);
extern "C" s32 sub_DllTrialHouseResult_00000368(s32, int, u8 *);
extern "C" s32 sub_DllTrialHouseResult_00000370(s32, int, u8 *);
extern "C" s32 sub_DllTrialHouseResult_00000378(...);
extern "C" s32 sub_DllTrialHouseResult_00000380(s32, int);
extern "C" s32 sub_DllTrialHouseResult_00000388(...);
extern "C" s32 sub_DllTrialHouseResult_00000390(...);
extern "C" s32 sub_DllTrialHouseResult_00000398(s32, int, int, u8 *, int);
extern "C" s32 sub_DllTrialHouseResult_000003A0(...);
extern "C" s32 sub_DllTrialHouseResult_000003A8(s32);
extern "C" s32 sub_DllTrialHouseResult_000003B0(...);
extern "C" s32 sub_DllTrialHouseResult_000003B8(s32, s32, s32, int);
extern "C" s32 sub_DllTrialHouseResult_000003C0(s32, int);
extern "C" s32 sub_DllTrialHouseResult_000003C8(...);
extern "C" s32 sub_DllTrialHouseResult_000003D0(s32, int);
extern "C" s32 sub_DllTrialHouseResult_000003D8(s32, s32, s32, int, s32, int);
extern "C" s32 sub_DllTrialHouseResult_000003E0(s32);
extern "C" s32 sub_DllTrialHouseResult_000003E8(s32, u32);
extern "C" s32 sub_DllTrialHouseResult_000003F0(s32);
extern "C" s32 sub_DllTrialHouseResult_000003F8(u8 *, int);

























extern s32 data_DllTrialHouseResult_000031EC;
extern s32 data_DllTrialHouseResult_0000323C;
extern s32 data_DllTrialHouseResult_0000326C;
extern s32 data_DllTrialHouseResult_000032E4;

extern "C" void sub_DllTrialHouseResult_00001F1C(u8 *arg0, u8 *arg1, s32 arg2) {
    arg0 = arg0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u32 var_r4;
    var_r0 = sub_DllTrialHouseResult_00000218(0x40, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllTrialHouseResult_00000350(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    sub_DllTrialHouseResult_00000358(var_r0, arg1, 0x80, 0xA);
    sub_DllTrialHouseResult_00000360(M2C_FIELD(arg0, s32 *, 4), arg1, 0, 0, 0);
    sub_DllTrialHouseResult_00000368(M2C_FIELD(arg0, s32 *, 4), 2, arg1);
    sub_DllTrialHouseResult_00000370(M2C_FIELD(arg0, s32 *, 4), 4, arg1);
    sub_DllTrialHouseResult_00000378(M2C_FIELD(arg0, s32 *, 4), 0, &data_DllTrialHouseResult_000031EC, 4, arg1, 1);
    sub_DllTrialHouseResult_00000380(M2C_FIELD(arg0, s32 *, 4), 0x10000);
    sub_DllTrialHouseResult_00000388(M2C_FIELD(arg0, s32 *, 4), &data_DllTrialHouseResult_000031EC, 4);
    sub_DllTrialHouseResult_00000390(M2C_FIELD(arg0, s32 *, 4), &data_DllTrialHouseResult_0000323C, 0, 2, 1, 0);
    sub_DllTrialHouseResult_00000398(M2C_FIELD(arg0, s32 *, 4), 0x1D, 1, arg1, 8);
    sub_DllTrialHouseResult_000003A0(M2C_FIELD(arg0, s32 *, 4), 0, &data_DllTrialHouseResult_0000326C, 6);
    sub_DllTrialHouseResult_000003A0(M2C_FIELD(arg0, s32 *, 4), 1, &data_DllTrialHouseResult_000032E4, 2);
    {
        s32 rc = sub_DllTrialHouseResult_00000218(0x18, M2C_FIELD(arg1, void **, 4));
        var_r0_2 = rc;
    }
    u8 * h1 = arg0;
    if (var_r0_2 != 0) {
        {
            s32 rc = sub_DllTrialHouseResult_000003B0(var_r0_2, sub_DllTrialHouseResult_000003A8(M2C_FIELD(h1, s32 *, 4)));
            var_r0_2 = rc;
        }
    }
    M2C_FIELD(h1, s32 *, 0xC) = var_r0_2;
    s32 var_r0_2_in = var_r0_2;
    sub_DllTrialHouseResult_000003B8(var_r0_2_in, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x10), 1);
    sub_DllTrialHouseResult_000003C8(M2C_FIELD(h1, s32 *, 0xC), sub_DllTrialHouseResult_000003C0(M2C_FIELD(h1, s32 *, 4), 1), 0);
    sub_DllTrialHouseResult_000003D0(M2C_FIELD(h1, s32 *, 0xC), 0);
    var_r0_3 = sub_DllTrialHouseResult_00000218(0x24, M2C_FIELD(arg1, void **, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllTrialHouseResult_000003D8(var_r0_3, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), 0x18, arg2, 1);
    }
    M2C_FIELD(h1, s32 *, 0x10) = var_r0_3;
    sub_DllTrialHouseResult_000003E0(var_r0_3);
    var_r4 = 0;
    do {
        sub_DllTrialHouseResult_000003E8(M2C_FIELD(h1, s32 *, 0x10), var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x18U);
    sub_DllTrialHouseResult_000003F0(M2C_FIELD(h1, s32 *, 0x10));
    sub_DllTrialHouseResult_000003F8(h1 + 0x14, 0x1E0);
    M2C_FIELD(h1, s32 *, 0x1F4) = 0;
    u8 * arg0_in = h1;
    sub_DllTrialHouseResult_00000208(M2C_FIELD(arg0_in, s32 *, 4), 0, 0, 1, 1);
    {
        s32 zero = 0;
        s32 val = 1;
        s32 val_2 = 1;
        sub_DllTrialHouseResult_00000208(M2C_FIELD(arg0_in, s32 *, 4), val_2, zero, 1, 1);
    }
    sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0_in, s32 *, 4), 0, 0x10, 2, 0);
    sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0_in, s32 *, 4), 0, 0x12, 3, 0);
    sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0_in, s32 *, 4), 0, 0x14, 4, 0);
    sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0_in, s32 *, 4), 1, 0x9F, 0xB, 0);
    sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0_in, s32 *, 4), 0, 5, 0, 0);
}
