//! 0x00391DC4 sub_main_00391DC4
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



struct LNode { LNode *owner; u32 pad[3]; LNode *prev; LNode *next; };
struct LBits { u32 count; u8 *bits; };
struct LPool {
    u8 pad0[8]; s32 count; u8 head[0x14];
    LNode *first; u8 *base; LBits *map; u8 pad2[0x34-0x2c]; void (*dtor)(LNode *, s32); u8 pad3[0x40-0x38]; s32 arg;
};
static __forceinline void Piece1(LNode *n) { n -> prev -> next = n -> next ; n -> next -> prev = n -> prev ; }
extern "C" void sub_main_00391DC4(u8 *arg0) {
    s16 i;
    for (i = 0; *(s16 *)(arg0 + 0x1E) > i; i++) {
        u8 * c3_0 = *(u8 **)(arg0 + 0x24);
        LPool *p = *(LPool **)(((c3_0)) + (i << 5) + 0x18);
        LNode *end = (LNode *)p->head;
        LNode *n = p->first;
        while (n != end) {
            LNode *next = n->next;
            s32 const &c0 = 0;
            *(s32 *)((u8 *)n->owner + 0x140) = c0;
            LNode * next_in = next;
            Piece1(n);
            u32 idx = ((u32)((u8 *)n - p->base) / 0x18);
            LNode * n_in = n;
            p->dtor(n_in, p->arg);
            n->prev = 0;
            n->next = 0;
            if (p->map->count > idx) {
                p->map->bits[idx >> 3] &= ~(1 << (idx & 7));
            }
            n = next_in;
            p->count--;
        }
    }
}
