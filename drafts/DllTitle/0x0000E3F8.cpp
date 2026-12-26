//@flags: O2
//! DllTitle:0x0000E3F8 sub_DllTitle_0000E3F8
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


extern "C" s32 sub_DllTitle_000113F4(...);
extern "C" s32 sub_DllTitle_000116FC(u8 *, s32, u32);


static __forceinline u8 * Step1(u8 *arg0, s32 var_r1, u32 temp_r6, u32 newhead, s32 count) {
    u32 temp_r5;
    s32 start;
    u32 len;
    u8 *temp_r4;
    M2C_FIELD(arg0, s32 *, 0x10) = count;
            M2C_FIELD(arg0, u32 *, 0x14) = newhead;
            len = temp_r6;
            temp_r4 = arg0 + 0x2C;
    u8 *temp_r4_s = temp_r4;
            temp_r5 = M2C_FIELD(temp_r4_s, u32 *, 8);
            start = var_r1;
            if (temp_r6 > temp_r5) {
                sub_DllTitle_000116FC(temp_r4_s, start, temp_r5);
                len = temp_r6 - temp_r5;
                start = 0;
            }
            sub_DllTitle_000116FC(temp_r4, start, len);
    return temp_r4;
}
extern "C" s32 sub_DllTitle_0000E3F8(u8 *arg0) {
    u8 * arg0_self = arg0;
    s32 var_r0;
    s32 var_r1;
    u32 cap;
    u32 temp_r5;
    u32 temp_r6;
    u32 newhead;
    u32 head;
    u32 size;
    s32 count;
    u8 *entries;
    u8 *item;
    u8 *temp_r4;
    var_r0 = M2C_FIELD(arg0_self, s32 *, 0x38);
    if (var_r0 != 0) {
        entries = M2C_FIELD(arg0_self, u8 **, 0x30);
        var_r0 = sub_DllTitle_000113F4(arg0_self + 0x1C, entries + (M2C_FIELD(arg0_self, s32 *, 0x3C) * 0x10));
        if (var_r0 != 0) {
            u8 *entries2;
            u32 ringcap;
            u32 ringhead;
            s32 ringcount;
            s32 start;
            u32 len;
            var_r1 = M2C_FIELD(arg0_self, s32 *, 0x3C);
            {
                u8 * rc = M2C_FIELD(arg0_self, u8 **, 0x30);
                entries2 = rc;
            }
            head = M2C_FIELD(arg0_self, u32 *, 0x14);
            cap = M2C_FIELD(arg0_self, u32 *, 0xC);
            temp_r6 = var_r1 + 1;
            item = M2C_FIELD(entries2 + (var_r1 * 0x10), u8 **, 4);
            {
                u32 rc = M2C_FIELD(item, u32 *, 0xC);
                size = rc;
            }
            newhead = head + size;
            if (cap <= newhead) {
                newhead -= cap;
            }
            count = M2C_FIELD(arg0_self, s32 *, 0x10) - (s32) size;
            temp_r4 = Step1(arg0, var_r1, temp_r6, newhead, count);
            ringcap = M2C_FIELD(temp_r4, u32 *, 8);
            ringhead = M2C_FIELD(temp_r4, u32 *, 0x10) + 1;
            if (ringhead >= ringcap) {
                ringhead -= ringcap;
            }
            ringcount = M2C_FIELD(temp_r4, s32 *, 0xC);
            M2C_FIELD(temp_r4, u32 *, 0x10) = ringhead;
            M2C_FIELD(temp_r4, s32 *, 0xC) = ringcount - 1;
            var_r0 = 1;
        }
    }
    return var_r0;
}
