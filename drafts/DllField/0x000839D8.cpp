//@flags: fpreg
//! DllField:0x000839D8 sub_DllField_000839D8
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
extern "C" u8 * sub_DllField_000E5D98(const void *);


extern "C" s32 sub_DllField_00000EB8(...);
extern "C" s32 sub_DllField_00001AF8(u8 *);
extern "C" s32 sub_DllField_00083B3C(u8 *);
extern "C" s32 sub_DllField_0008BEA4(s32, s8, s32);




extern "C" void sub_DllField_000839D8(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r6;
    u8 temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r5;
    if (!((s32) M2C_FIELD(arg0, s8 *, 0x2E6) < 0)) {
        temp_r0 = M2C_FIELD(sub_DllField_000E5D98(*M2C_FIELD(arg0, u8 ***, 0x1B8)), s32 *, 0xB7C);
        if (temp_r0 != 0) {
            sub_DllField_0008BEA4(temp_r0, M2C_FIELD(arg0, s8 *, 0x2E6), M2C_FIELD(arg0, s32 *, 0x1FC));
            M2C_FIELD(arg0, s8 *, 0x2E6) = -1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x1BC) == 0) {
        return;
    }
    if (!(M2C_FIELD(arg0, s8 *, 0x270) == 0)) {
        sub_DllField_00001AF8(arg0 + 0x254);
        M2C_FIELD(arg0, s8 *, 0x271) = 0;
        M2C_FIELD(arg0, u8 *, 0x270) = 0U;
        M2C_FIELD(arg0, s8 *, 0x27C) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x1F8);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x1BC);
    temp_r5 = arg0 + 0x1F4;
    switch (temp_r0_2) {
    case 1:
        sub_DllField_00000EB8(temp_r6, M2C_FIELD(temp_r5, s32 *, 8));
        break;
    case 2:
        temp_r0_3 = M2C_FIELD(temp_r5, u8 ***, 0xC);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x2C)(temp_r0_3, temp_r6);
        break;
    }
    if (!(!(!(M2C_FIELD(temp_r5, s32 *, 0x10) == 0)))) {
        sub_DllField_00000EB8(temp_r6, M2C_FIELD(temp_r5, s32 *, 0x10));
    }
    if (!(!(!(M2C_FIELD(temp_r5, s32 *, 0x14) == 0)))) {
        sub_DllField_00000EB8(temp_r6, M2C_FIELD(temp_r5, s32 *, 0x14));
    }
    sub_DllField_00083B3C(arg0 + 0x1F4);
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x1AC);
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
        M2C_FIELD(arg0, f32 *, 0x128) = 0.0f;
        M2C_FIELD(arg0, u8 ***, 0x1AC) = 0;
        M2C_FIELD(arg0, s8 *, 0x1B0) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C1) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s8 *, 0x215) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1E8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x24C) = 0;
}
