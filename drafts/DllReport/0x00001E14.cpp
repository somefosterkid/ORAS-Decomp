//! DllReport:0x00001E14 sub_DllReport_00001E14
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


extern "C" s32 sub_DllReport_00000188(s32);
extern "C" s32 sub_DllReport_000002A0(int, int, int, int);
extern "C" s32 sub_DllReport_000002A8(void);
extern "C" s32 sub_DllReport_000002C0(s32);
extern "C" s32 sub_DllReport_000003F8(void);
extern "C" s32 sub_DllReport_00000400(...);
extern "C" s32 sub_DllReport_00000408(...);
extern "C" s32 sub_DllReport_00000410(s32, int);
extern "C" s32 sub_DllReport_00001858(...);
extern "C" s32 sub_DllReport_00001B58(u8 *);










static __forceinline void Piece1(u8 *arg0, s32 val1) { { s32 * at_5 = & M2C_FIELD ( arg0 , s32 * , 0xA4 ) ; * at_5 = val1 ; } }
extern "C" s32 sub_DllReport_00001E14(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 temp_r0;
    int kHeld5 = 5;
    int kHeld5_in = kHeld5;
    if (M2C_FIELD(arg0, u8 *, 0xBC) != 0) {
        if (sub_DllReport_00001B58(arg0) != 0) {
            {
                u8 *g_bc = &M2C_FIELD(arg0, u8 *, 0xBC);
                (*g_bc) = 0U;
                M2C_FIELD(arg0, s32 *, 0x50) = 0xB;
                M2C_FIELD(arg0, s8 *, 0x44) = 0;
                M2C_FIELD(arg0, s8 *, 0xA0) = 0;
                M2C_FIELD(arg0, s32 *, 0xA4) = 0x1E;
                return kHeld5_in;
            }
        } else {
            return 0xA;
        }
    }
    sub_DllReport_000002A8();
    if (sub_DllReport_000003F8() != 0 || M2C_FIELD(arg0, u8 *, 0x73) != 0) {
        if (sub_DllReport_00001B58(arg0) == 0) {
            return 0xA;
        }
        M2C_FIELD(arg0, s32 *, 0x50) = 0xD;
        Piece1(arg0, 0x0);
        int kHeld5_in_2 = kHeld5_in;
        M2C_FIELD(arg0, s8 *, 0x44) = 0;
        {
            {
                s8 *g_a0 = &M2C_FIELD(arg0, s8 *, 0xA0);
                s8 *at_8 = &(*g_a0);
                *at_8 = 0;
            }
        }
        return kHeld5_in_2;
    }
    if (M2C_FIELD(arg0, u8 *, 0x74) == 0) {
        return 0xA;
    }
    if (sub_DllReport_00000400(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C) + 0x1F000 + 0xDE0) != 0) {
        M2C_FIELD(arg0, u8 *, 0x74) = 0U;
        M2C_FIELD(arg0, s32 *, 0x50) = 9;
        M2C_FIELD(arg0, s8 *, 0x44) = 0;
        M2C_FIELD(arg0, s8 *, 0xA0) = 0;
        M2C_FIELD(arg0_s, s32 *, 0xA4) = 0x1E;
    } else {
        if (sub_DllReport_00001B58(arg0) == 0) {
            return 0xA;
        }
        M2C_FIELD(arg0, u8 *, 0x74) = 0U;
        sub_DllReport_00000408(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C) + 0x1F000 + 0xDE0, 1);
        sub_DllReport_00000410(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x58), 0xA);
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48), s32 *, 0xC);
        if (!(temp_r0 == 0)) {
            sub_DllReport_000002C0(temp_r0);
        }
        sub_DllReport_00001858(M2C_FIELD(arg0, s32 *, 0x38), 4, sub_DllReport_00000188(M2C_FIELD(arg0, s32 *, 0x2C)), M2C_FIELD(arg0, s32 *, 0x10), 0);
        M2C_FIELD(arg0, s8 *, 0x71) = 0;
        sub_DllReport_000002A0(0x60023, 0, -1, 0);
        {
            s32 *at_15 = &M2C_FIELD(arg0, s32 *, 0x50);
            *at_15 = 0xE;
        }
        M2C_FIELD(arg0, s8 *, 0x44) = 0;
        M2C_FIELD(arg0, s8 *, 0xA0) = 1;
        M2C_FIELD(arg0_s, s32 *, 0xA4) = 0x1E;
    }
    return kHeld5_in;
}
