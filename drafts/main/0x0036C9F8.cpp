//! 0x0036C9F8 sub_main_0036C9F8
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


struct Unk_0036C9F8Work {
    s32 m_00[4];
    s32 m_10;
    s32 m_14[3];
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2C;
    u8 m_30;
    u8 m_31;
};

extern "C" s32 sub_main_0012403C(...);
extern "C" s32 sub_main_00146078(void);
extern "C" s32 sub_main_001F7BEC(s32 *);
extern "C" u8 sub_main_0036BD98(s32 *);
extern "C" s8 sub_main_0036BF60(Unk_0036C9F8Work *, s32, int);
extern "C" s32 sub_main_0036C190(Unk_0036C9F8Work *);
extern "C" s32 sub_main_0036C214(Unk_0036C9F8Work *);







//! 0x0036C9F8 sub_main_0036C9F8
extern "C" u8 sub_main_0036C9F8(u8 *arg0, s32 arg1, s8 *arg2) {
    u8 st;
    s8*arg2_c = arg2;
    u8* arg0_c72;
    Unk_0036C9F8Work w;
    sub_main_0036C190(&w);
    *arg2_c = sub_main_0036BF60(&w, arg1, 0);
    arg0_c72 = arg0;
    st = w.m_30;
    M2C_FIELD(arg0_c72, s32 *, 0x468) = w.m_2C;
    switch (st) {
        /* irregular */
    case 3:
        int const &c0 = 1; *arg2_c = c0;
        break;
    case 0:
        u8* p_3194 = &w.m_31;
        if ((*p_3194) != 0) {
            w.m_2C = sub_main_001F7BEC(&w.m_10);
            w.m_30 = sub_main_0036BD98(&w.m_2C);
            int const &c1 = 0; w.m_31 = c1;
        }
        if (w.m_10 & ~1) {
            if (w.m_10 & 1) {
                sub_main_00146078();
            }
            sub_main_0012403C(w.m_10 & ~1);
            int const &c2 = 0; w.m_10 = c2;
        }
        int const &c3 = 0; w.m_24 = c3;
        {
            s32 t = w.m_2C;
            st = w.m_30;
            M2C_FIELD(arg0, s32 *, 0x468) = t;
        }
        break;
    }
    sub_main_0036C214(&w);
    return st;
}
