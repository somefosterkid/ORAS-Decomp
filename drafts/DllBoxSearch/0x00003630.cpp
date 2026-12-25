//! DllBoxSearch:0x00003630 sub_DllBoxSearch_00003630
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBoxSearch_00000198(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBoxSearch_00000270(void);
extern "C" s32 sub_DllBoxSearch_000002E0(s32, s32 *, u8 *);
extern "C" s32 sub_DllBoxSearch_00000308(void* p);
extern "C" s32 sub_DllBoxSearch_00000320(s32);
extern "C" s32 sub_DllBoxSearch_00000328(s32, int, int, int, int);
extern "C" u32 sub_DllBoxSearch_00000398(s32);
extern "C" s32 sub_DllBoxSearch_000012A4(u8 *);
extern "C" s32 sub_DllBoxSearch_00002DC4(u8 *, int);
extern "C" s32 sub_DllBoxSearch_0000314C(...);











static __forceinline void Show(u8 *h, const s32 &on) {
    sub_DllBoxSearch_00000328(M2C_FIELD(h, s32 *, 4), on, on, on, on);
}
static __forceinline void Set(u8 *p, const s32 &id) {
    sub_DllBoxSearch_0000314C(M2C_FIELD(p, u8 **, 0), id);
}
static __forceinline void Release5C(u8 *w) {
    void *p = M2C_FIELD(w, void **, 0x5C);
    if (p != 0) {
        sub_DllBoxSearch_00000308(p);
        M2C_FIELD(w, s32 *, 0x5C) = 0;
        M2C_FIELD(w, s32 *, 0x60) = 0;
    }
}
static __forceinline void Release50(u8 *w) {
    void *p = M2C_FIELD(w, void **, 0x50);
    if (p != 0) {
        sub_DllBoxSearch_00000308(p);
        M2C_FIELD(w, s32 *, 0x50) = 0;
        M2C_FIELD(w, s32 *, 0x54) = 0;
    }
}
extern "C" s32 sub_DllBoxSearch_00003630(u8 *arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r6;

    temp_r4 = M2C_FIELD(arg0, u8 **, 0x28);
    if (!(M2C_FIELD(temp_r4, u32 *, 0xC) != 0)) {
      temp_r6 = M2C_FIELD(temp_r4, u8 **, 4);
      temp_r0 = M2C_FIELD(temp_r6, u8 **, 0x18);
      M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *), 0x20)(temp_r0);
      temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x18), s32 *, 0x88);
      switch (temp_r0_2) {
      case 1:
        return 0xA;
      case 2:
{
    s32 temp_r0_6, temp_r0_7, temp_r0_10;
    u8 temp_r0_5;
    u8 *temp_r4_2;
    temp_r0_5 = M2C_FIELD(temp_r4, u8 *, 0xD1);
    if (temp_r0_5 != 0xA) {
    if (temp_r0_5 != 0 && temp_r0_5 != 3 && temp_r0_5 != 5) {
    temp_r0_6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 8);
    if (!(temp_r0_6 == 0)) {
      sub_DllBoxSearch_00000320(temp_r0_6);
      _ZdlPv();
    }
    Show(M2C_FIELD(temp_r4, u8 **, 0), 1);
    Set(temp_r4, *M2C_FIELD(arg0, s32 **, 4));
    temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 0);
    sub_DllBoxSearch_00000198(M2C_FIELD(temp_r4_2, void **, 4), 0, 0x107, 0);
    sub_DllBoxSearch_00000198(M2C_FIELD(temp_r4_2, void **, 4), 0, 0x11A, 0);
    sub_DllBoxSearch_00000198(M2C_FIELD(temp_r4_2, void **, 4), 0, 0x11D, 0);
    sub_DllBoxSearch_00000198(M2C_FIELD(temp_r4_2, void **, 4), 0, 0x120, 0);
    return 3;
    }
    } else {
    temp_r0_7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 8);
    if (!(temp_r0_7 == 0)) {
      sub_DllBoxSearch_00000320(temp_r0_7);
      _ZdlPv();
    }
    sub_DllBoxSearch_00002DC4(arg0, 0xB);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(temp_r4, s32 *, 0xDC);
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(temp_r4, s32 *, 0xD4);
    return 9;
    }
    Release5C(M2C_FIELD(arg0, u8 **, 0x28));
    Release50(M2C_FIELD(arg0, u8 **, 0x28));
    temp_r0_10 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 8);
    if (!(temp_r0_10 == 0)) {
      sub_DllBoxSearch_00000320(temp_r0_10);
      _ZdlPv();
    }
    if (!(M2C_FIELD(temp_r4, u8 *, 0xD1) != 5)) {
      sub_DllBoxSearch_00000198(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 4), 0, 0x120, 0);
    }
    if (sub_DllBoxSearch_00000270() == 1) {
        sub_DllBoxSearch_00002DC4(arg0, 0xA);
    } else {
        sub_DllBoxSearch_00002DC4(arg0, 0xB);
    }
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(temp_r4, s32 *, 0xE0);
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(temp_r4, s32 *, 0xD8);
    return 9;}
      }
    }
    M2C_FIELD(temp_r4, u32 *, 0xC) = sub_DllBoxSearch_00000398(M2C_FIELD(temp_r4, s32 *, 8));
    {
        s32 out;
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x28);
        sub_DllBoxSearch_000002E0(M2C_FIELD(temp_r0_3, s32 *, 8), &out, temp_r0_3 + 0x10);
    }
    switch (M2C_FIELD(temp_r4, u32 *, 0xC)) {
    case 7:
        return sub_DllBoxSearch_000012A4(arg0);
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        break;
    default:
        break;
    }
    return 0xA;
}
