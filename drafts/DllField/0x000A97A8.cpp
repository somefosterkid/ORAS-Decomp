//@flags: fpreg
//! DllField:0x000A97A8 sub_DllField_000A97A8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010A878.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001030(void *obj, s32 idx, u32 val, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllField_00002C70(void *obj, s32 idx, u16 val);
extern "C" s32 sub_DllField_00002C88(void *obj, s32 idx, u16 val);
extern "C" s32 sub_DllField_00073D18(Unk_DllField_vtable_0010A878 *self, void *obj, s32 a, const u8 *src, u32 b);

extern u32 data_DllField_000FBA60[3];
extern u32 data_DllField_000FBA70[6];

// bounds-checked word writer: stores at cur while cur <= last and returns the advanced cursor,
// otherwise reports an overflow and returns the cursor unchanged
static inline u32 *PutWord(u32 *cur, u32 *last, u32 v) {
    if (!(cur <= last)) {
        sub_DllField_00000330(0U, 0U, 0U);
        return cur;
    }
    *cur = v;
    return cur + 1;
}

static inline void Part_sub_DllField_000A97A8(const u8 *p, u32 *cur, u32 *last) {
    if (p[6] != 0) {
        if (p[7] < 0x3CU) {
            cur = PutWord(cur, last, 0x60U);
        } else {
            cur = PutWord(cur, last, 0x61U);
        }
        u8 b8 = p[8];
        if (b8 >= 6U) {
            sub_DllField_00000330(0U, 0U, 0U);
            return;
        }
        cur = PutWord(cur, last, data_DllField_000FBA70[b8]);
    } else if (p[7] < 0xAU) {
        cur = PutWord(cur, last, 0x62U);
    } else {
        cur = PutWord(cur, last, 0x63U);
    }
    PutWord(cur, last, 0x69U);
}
extern "C" void sub_DllField_000A97A8(Unk_DllField_vtable_0010A878 *self, const u8 *arg1) {
    const u8 *p = arg1 + 0x30;
    void *obj = M2C_FIELD(self->m_10, void **, 0xD0);
    sub_DllField_00073D18(self, obj, 0, arg1 + 0x10, arg1[0x2D]);
    sub_DllField_00002C70(obj, 1, M2C_FIELD(p, const u16 *, 0));
    sub_DllField_00002C88(obj, 2, M2C_FIELD(p, const u16 *, 2));
    sub_DllField_00001030(obj, 3, p[4], 3, 0, 1);
    if (p[7] >= 0x64U) {
        sub_DllField_00001030(obj, 4, 0x63U, 2, 0, 1);
    } else {
        sub_DllField_00001030(obj, 4, p[7], 2, 0, 1);
    }
    u32 *cur = (u32 *)((u8 *)&self->m_6c[0]);
    u32 *last = (u32 *)&*((u8 *)&self->m_6c[31]);
    cur = PutWord(cur, last, 0x5BU);
    u8 b5 = p[5];
    if (!(b5 < 3U)) {
        cur = PutWord(cur, last, 0x5FU);
    } else {
        cur = PutWord(cur, last, data_DllField_000FBA60[b5]);
    }
    Part_sub_DllField_000A97A8(p, cur, last);
}
