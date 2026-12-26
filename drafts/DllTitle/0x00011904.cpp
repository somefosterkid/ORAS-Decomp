//@flags: O2
//! DllTitle:0x00011904 sub_DllTitle_00011904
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


extern "C" s32 sub_DllTitle_00000218(...);
extern "C" s32 sub_DllTitle_00000220(s32);
extern "C" s32 sub_DllTitle_000002C0(void);
extern "C" s32 sub_DllTitle_000002C8(...);
extern "C" s32 sub_DllTitle_00011A30(...);
extern "C" s32 sub_DllTitle_00011B44(s32);
extern "C" s32 sub_DllTitle_00011BA4(u8 *);
extern "C" s32 sub_DllTitle_00012520(int);








extern s32 data_DllTitle_0001F0EC;
extern s32 data_DllTitle_0001F238;

extern "C" u8 *sub_DllTitle_00011904(u8 *arg0) {
    s32 *vt;
    s32 *p0;
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 *q;
    s32 *r;
    s32 *s;
    u32 *flags;
    u8 *base;
    u8 *b3a8;
    u8 *b434;
    u8 *obj;
    u8 *end;
    vt = &data_DllTitle_0001F238;
    M2C_FIELD(arg0, s32 **, 0) = vt;
    u8 *arg0_s = arg0;
    sub_DllTitle_00011A30(arg0_s + 0x800 + 0x1B8, vt);
    p0 = (s32 *)(arg0_s + 0xA08);
    if (*p0 != 0) {
        sub_DllTitle_00000220(*p0);
        *p0 = 0;
    }
    p1 = (s32 *)((u8 *)p0 - 4);
    if (*p1 != 0) {
        sub_DllTitle_00000220(*p1);
        *p1 = 0;
    }
    p2 = (s32 *)((u8 *)p1 - 0x1C);
    s32 *p2_s = p2;
    sub_DllTitle_00000218(p2_s);
    if (*p2_s != 0) {
        sub_DllTitle_00000220(*p2_s);
        *p2_s = 0;
    }
    s32 val = 0x800;
    base = (u8 *)p2_s - val;
    p3 = (s32 *)((u8 *)p2 - 0x38);
    s32 arg1_0 = *p3;
    base = base - 0x1E8;
    sub_DllTitle_00011B44(arg1_0);
    obj = base + 0x440;
    *p3 = 0;
    sub_DllTitle_00011BA4(obj);
    q = (s32 *)(obj + 0x158);
    sub_DllTitle_00012520(*q);
    *q = 0;
    s32 arg2_0 = 0;
    sub_DllTitle_00012520(arg2_0);
    *q = 0;
    r = (s32 *)(obj + 0x28);
    sub_DllTitle_00000218(r);
    if (*r != 0) {
        sub_DllTitle_00000220(*r);
        *r = 0;
    }
    b3a8 = base + 0x3A8;
    M2C_FIELD(b3a8, s32 **, 0) = &data_DllTitle_0001F0EC;
    b434 = b3a8 + 0x8C;
    s = (s32 *)b434;
    sub_DllTitle_00000218(s);
    if (*s != 0) {
        sub_DllTitle_00000220(*s);
        *s = 0;
    }
    end = b434 - 0x400 - 0x34;
    flags = (u32 *)(end + 0x2C);
    if (*flags & ~1u) {
        if (*flags & 1u) {
            sub_DllTitle_000002C0();
        }
        sub_DllTitle_000002C8(*flags & ~1u);
        *flags = 0;
    }
    return end;
}
