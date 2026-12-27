//@flags: fpregO2
//! 0x00179300 sub_main_00179300
#include "types.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern "C" void sub_main_001838EC(u32 *out, u8 *base, u8 **a, u8 **b);
extern "C" s32 sub_main_0018328C(u8 * *, u8 *, u8 * *, u8 *, u8 *);
extern "C" void sub_main_00179300(u8 *arg0, u32 arg1) {
    u32 sp14;
    u8 *sp0;
    u8 *sp4;
    u8 *sp10;
    u8 *g_4;
    u8 *head = M2C_FIELD(arg0, u8 **, 0x30);
    u8 *node = M2C_FIELD(head, u8 **, 4);
    u8 * h3 = head;
    u8 *lo = h3;
    if (node != 0) {
        do {
            if (M2C_FIELD(node, u32 *, 0x10) >= arg1) {
                lo = node;
                node = M2C_FIELD(node, u8 **, 8);
            } else {
                node = M2C_FIELD(node, u8 **, 0xC);
            }
        } while (node != 0);
    }
    if (lo == h3 || M2C_FIELD(lo, u32 *, 0x10) > arg1) {
        lo = h3;
    }
    u32 h1 = arg1;
    sp0 = lo;
    u8 *val_2 = arg0 + 0x20;
    sub_main_0018328C(&sp4, val_2, &sp0, h3, sp0);
    u8 *hi2 = M2C_FIELD(arg0, u8 **, 0x4C);
    u8 *arg0_in = arg0;
    u8 *hi2_in = hi2;
    node = M2C_FIELD(hi2_in, u8 **, 4);
    hi2_in = hi2;
    u32 h4 = h1;
    if (node != 0) {
        do {
            if (M2C_FIELD(node, u32 *, 0x10) >= h4) {
                hi2_in = node;
                u8 * h5 = M2C_FIELD(node, u8 **, 8);
                node = h5;
            } else {
                node = M2C_FIELD(node, u8 **, 0xC);
            }
        } while (node != 0);
    }
    u8 * h2 = hi2_in;
    {
        u8 *hi = M2C_FIELD(arg0_in, u8 **, 0x4C);
        {
            u8 * *g_4 = &M2C_FIELD(hi, u8 **, 4);
            node = (*g_4);
            if (node != 0) {
                do {
                    u32 rhs = M2C_FIELD(node, u32 *, 0x10);
                    if (arg1 < rhs) {
                        hi = node;
                        u8 * h0 = M2C_FIELD(node, u8 **, 8);
                        node = h0;
                    } else {
                        node = M2C_FIELD(node, u8 **, 0xC);
                    }
                } while (node != 0);
            }
            sp4 = h2;
            sp10 = hi;
        }
    }
    u8 *val = arg0_in + 0x3C;
    u32 * arg2_0 = &sp14;
    u8 ** arg2_3 = &sp10;
    sub_main_001838EC(arg2_0, val, &sp4, arg2_3);
}
