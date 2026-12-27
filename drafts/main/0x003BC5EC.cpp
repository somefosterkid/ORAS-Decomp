//@flags: fpreg
//! 0x003BC5EC sub_main_003BC5EC
#include "types.h"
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


extern "C" void sub_main_003BD178(u8 *link);

static inline bool IsEnd(u8 *self, u8 *item) {
    u8 *end = self + 0x74;
    return item == end - M2C_FIELD(self, s32 *, 0x80);
}

extern "C" void sub_main_003BC5EC(u8 *self) {
    u8 *self_s = self;
    u8 * h6 = self;
    h6 = h6;
    u8 * h4 = h6;
    u8 * h5 = M2C_FIELD(h4, u8 **, 0x78);
    u8 * h2 = h4;
    s32 link = M2C_FIELD(h2, s32 *, 0x80);
    u8 *cur = h5 - link;
    do {
        u8 *tail = cur + M2C_FIELD(cur, s32 *, 8) + (M2C_FIELD(cur, s32 *, 0xC) + 0x10);
        u8 *next = M2C_FIELD(cur + link, u8 **, 4) - link;
        if (IsEnd(h2, next)) {
            break;
        }
        u8 * h9 = h2;
        if (next != tail) {
            cur = next;
        } else {
            u8 *list = h9 + 0x74;
            u8 * h3 = cur;
            s32 h7 = M2C_FIELD(next, s32 *, 0xC);
            M2C_FIELD(h3, s32 *, 8) = (M2C_FIELD(next, s32 *, 8) + 0x10) + (h7 + M2C_FIELD(h3, s32 *, 8));
            u8 * h1 = list;
            sub_main_003BD178(M2C_FIELD(self_s, s32 *, 0x80) + next);
            M2C_FIELD(h1, s32 *, 8) -= 1;
        }
    } while (!IsEnd(h2, cur));
}
