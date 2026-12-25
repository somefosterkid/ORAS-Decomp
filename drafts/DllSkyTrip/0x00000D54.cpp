//! DllSkyTrip:0x00000D54 sub_DllSkyTrip_00000D54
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


extern "C" u8 **sub_DllSkyTrip_000001E0(int);
extern "C" s32 sub_DllSkyTrip_000001E8(s32, u8 **, int, int);
extern "C" s32 sub_DllSkyTrip_000001F0(s32, s8 *);
extern "C" s32 sub_DllSkyTrip_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSkyTrip_00000200(s32, s32 *);
extern "C" s32 sub_DllSkyTrip_00000208(void* p, s32 id);
extern "C" s32 sub_DllSkyTrip_00000210(...);
extern "C" s32 sub_DllSkyTrip_00000218(int, int, int, int);








extern s32 data_DllSkyTrip_0000D038;

extern "C" s32 sub_DllSkyTrip_00000D54(u8 *arg0) {
    s8 sp0[40];
    s32 temp_r6;
    u8 temp_r0;
    u8 **temp_r0_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x1C);
    switch (temp_r0) {
        /* irregular */
    case 2:
        M2C_FIELD(arg0, u8 *, 0x1C) = 3U;
        /* fallthrough */
    default:
        return 1;
    case 0:
        temp_r6 = M2C_FIELD(arg0, s32 *, 0);
        temp_r0_2 = sub_DllSkyTrip_000001E0(9);
        sub_DllSkyTrip_000001E8(M2C_FIELD(arg0, s32 *, 0x18), temp_r0_2, 0xE9, 0);
        sp0[0] = 0x10;
        M2C_FIELD(sp0, s32 *, 0x10) = 0;
        M2C_FIELD(sp0, s32 *, 0x14) = 0;
        M2C_FIELD(sp0, u8 ** *, 0x18) = 0;
        M2C_FIELD(sp0, s32 *, 0x1C) = 0;
        M2C_FIELD(sp0, s32 * *, 0x20) = 0;
        M2C_FIELD(sp0, s32 *, 0x24) = 0;
        {
            s32 *at_7 = &M2C_FIELD(sp0, s32 *, 0x4);
            *at_7 = 0xE9;
        }
          s32 *tab = (s32 *)&data_DllSkyTrip_0000D038;
          s32 ahead = tab[temp_r6];
        sp0[12] = 1;
        M2C_FIELD(sp0, s32 *, 0x8) = ahead;
        M2C_FIELD(sp0, s32 *, 0x10) = M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x34)(temp_r0_2);
        M2C_FIELD(sp0, s32 *, 0x1C) = 0x80;
        M2C_FIELD(sp0, u8 ** *, 0x18) = temp_r0_2;
        M2C_FIELD(sp0, s32 * *, 0x20) = M2C_FIELD(arg0, s32 **, 0x20);
        if (sub_DllSkyTrip_000001F0(M2C_FIELD(arg0, s32 *, 0x18), &sp0[0]) == 0) {
            sub_DllSkyTrip_000001F8(0, 0, 0);
        }
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        /* fallthrough */
    case 1:
        if (sub_DllSkyTrip_00000200(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 **, 0x20)) != 0) {
            sub_DllSkyTrip_00000208(M2C_FIELD(arg0, void **, 0x18), 0xE9);
            sub_DllSkyTrip_00000210(*M2C_FIELD(arg0, s32 **, 0x20), 1, 1);
            sub_DllSkyTrip_00000218(1, 0, 2, 0);
            M2C_FIELD(arg0, u8 *, 0x1C) = 2U;
        }
        return 0;
    }
}
