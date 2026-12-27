//! 0x00336CF4 sub_main_00336CF4
#include "types.h"
#include "InlineCopy.h"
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


extern "C" u8 *sub_main_00136570(u8 *, int);
extern "C" u8 *sub_main_001366E8(void);
extern "C" s32 sub_main_0013679C(u8 *, u8 *);



static __forceinline void Put3(s32 *d, s32 a, s32 b, const s32 &c) { d[0] = a; d[1] = b; d[2] = c; }
extern "C" void sub_main_00336CF4(s32 arg0, u8 *arg1, u8 *arg2) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    temp_r0 = sub_main_001366E8();
    temp_r0_2 = sub_main_00136570(temp_r0, 0xE);
    u8 * h11 = temp_r0_2;
    u8 * h13 = h11;
    {
        s32 h1 = arg0 + 0x120;
        s32 *g_c = &M2C_FIELD(temp_r0_2, s32 *, 0xC);
        { s32 *g_184 = &M2C_FIELD(temp_r0, s32 *, 0x184); (*g_c) = (s32) g_184[0];
        { s8 *g_4 = &M2C_FIELD(h13, s8 *, 4); g_4[0] = 0x23;
        s32 h0 = (s32) (h1);
        s32 h3 = h0;
        u8 * h4 = arg2;
        u8 * h5 = temp_r0;
        u8 * h15 = temp_r0_2;
        u8 * h6 = h15;
        h1 = h3;
        u8 * h10 = h4;
        u8 * h12 = arg1;
        temp_r0_2 = h15;
        {
            s32 *g_10 = &M2C_FIELD(h6, s32 *, 0x10);
            (*g_10) = h1;
            {
                const s32 *q = (const s32 *) h10;
                const s32 h9 = q[2];
                Put3(&M2C_FIELD(h15, s32 *, 0x14), q[0], q[1], h9);
            }
            {
                s32 *g_4 = &M2C_FIELD(h12, s32 *, 4);
                M2C_FIELD(temp_r0_2, s32 *, 0x24) = (s32) (*g_4);
                s32 h14 = M2C_FIELD(h12, s32 *, 0);
                M2C_FIELD(h15, s32 *, 0x20) = (s32) h14;
                h6 = h12;
                {
                    s32 *at_5 = &M2C_FIELD(h15, s32 *, 0x28);
                    *at_5 = (s32) M2C_FIELD(h6, s32 *, 0xC);
                }
                temp_r0_3 = M2C_FIELD(h12, u8 **, 8);
                s32 ahead = M2C_FIELD(temp_r0_3, s32 *, 4);
                M2C_FIELD(h15, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0);
                {
                    g_c = &M2C_FIELD(h15, s32 *, 0x30);
                    s32 * h2 = g_c;
                    s32 * h7 = h2;
                    h7[0] = (s32) ahead;
                    g_c[1] = (s32) M2C_FIELD(h10, s32 *, 0);
                }
                sub_main_0013679C(h5, h15);
            }
        } }
}
}
}
