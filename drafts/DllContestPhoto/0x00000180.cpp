//! DllContestPhoto:0x00000180 sub_DllContestPhoto_00000180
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


extern "C" void _ZdlPv(void *);
extern "C" void sub_DllContestPhoto_000003A8(void *allocation);
extern "C" s32 sub_DllContestPhoto_000003D0(u8 *);
extern "C" u8 *sub_DllContestPhoto_00000410(u32 size, void *heap);
extern "C" s32 sub_DllContestPhoto_00000468(u8 *, int);
extern "C" void sub_DllContestPhoto_00000590(s32, s32);
extern "C" void *sub_DllContestPhoto_00000598(void *, u32, int);
extern "C" u32 sub_DllContestPhoto_000005A0(int);
extern "C" void sub_DllContestPhoto_000005A8(u8 *, void *, u32, int);
extern "C" u32 sub_DllContestPhoto_000005B0(u8 *, void *, u32, u32 *, u32, u32, int, int, int, int);
extern "C" u32 sub_DllContestPhoto_000005B8(void);
extern "C" void sub_DllContestPhoto_000005C0(u8 *, void *, u32);
extern "C" s32 sub_DllContestPhoto_000005C8(s32, int, int);
extern "C" void sub_DllContestPhoto_000005D0(u8 *, s32, u32, void *, u32, u32, u32, int, int);

static inline u32 MulSize(const u32 &b, const u32 &w, const u32 &h)
{
    unsigned long long s = (unsigned long long)b * w * h;
    u32 r = (u32)s;
    if (s != r) {
        r = 0;
    }
    return r;
}

extern "C" void sub_DllContestPhoto_00000180(u8 *arg0, u32 *pix) {
    if (pix == 0) {
        return;
    }
    sub_DllContestPhoto_00000590(sub_DllContestPhoto_00000468(arg0, 0), 0x24);
    for (s32 i = 0; i < 0x20000; i++) {
        pix[i] |= 0xFF;
    }
    u8 *res = M2C_FIELD(arg0, u8 **, 0x78);
    const u32 w = 0x100;
    void *heapB = M2C_FIELD(res, void **, 4);
    u32 w_c = w;
    const u32 h = 0x200;
    
    void *heapA = M2C_FIELD(res, void **, 8);
    const u32 fmt = 0xE000;
    void * heapB_in = heapB;
    u32 *pix_s = pix;
    u32 * pix_in = pix_s;
    void *buf0 = sub_DllContestPhoto_00000598(heapA, fmt, 0x80);
    u8 *p1 = sub_DllContestPhoto_00000410(0x100, heapB_in);
    u8 *tex;
    if (p1) {
        tex = p1;
        M2C_FIELD(p1, u8 *, 4) = 0;
    } else {
        tex = 0;
    }
    u32 size0 = sub_DllContestPhoto_000005A0(0);
    u8 * r_ = (u8 *)sub_DllContestPhoto_00000598(heapA, size0, 0x80);
    void *buf1 = r_;
    
    u8 * arg1_0 = r_;
    u32 arg1_2 = size0;
    sub_DllContestPhoto_000005A8(arg1_0, buf1, arg1_2, 0);
    if (M2C_FIELD(tex, u8 *, 4)) {
        M2C_FIELD(tex, u32 *, 0x18) = w_c;
    }
    u8 * tex_in_2 = tex;
    u32 r = sub_DllContestPhoto_000005B0(tex_in_2, buf0, fmt, pix_in, w_c, h, 0x50, 2, 8, 0);
    M2C_FIELD(tex_in_2, u8 *, 4) = 0;
    sub_DllContestPhoto_000003A8(buf1);
    if (tex_in_2) {
        M2C_FIELD(tex_in_2, u8 *, 4) = 0;
        _ZdlPv(tex_in_2);
    }
    u8 *tex2;
    u32 size1 = MulSize(4, w_c, h);
    u8 *p2 = sub_DllContestPhoto_00000410(0x10, heapB_in);
    if (p2) {
        tex2 = p2;
        M2C_FIELD(p2, u8 *, 4) = 0;
    } else {
        tex2 = 0;
    }
    u32 size2 = sub_DllContestPhoto_000005B8();
    void *buf2 = sub_DllContestPhoto_00000598(heapA, size2, 0x80);
    sub_DllContestPhoto_000005C0(tex2, buf2, size2);
    if (M2C_FIELD(tex2, u8 *, 4)) {
        M2C_FIELD(tex2, u32 *, 8) = w_c;
    }
    s32 q = sub_DllContestPhoto_000005C8(sub_DllContestPhoto_000003D0(arg0), 0, 0xb);
    sub_DllContestPhoto_000005D0(tex2, q, size1, buf0, r, w_c, h, 6, 0);
    M2C_FIELD(tex2, u8 *, 4) = 0;
    sub_DllContestPhoto_000003A8(buf2);
    if (tex2) {
        M2C_FIELD(tex2, u8 *, 4) = 0;
        _ZdlPv(tex2);
    }
    sub_DllContestPhoto_000003A8(buf0);
}
