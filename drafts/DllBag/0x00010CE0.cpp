//@flags: fpreg
//! DllBag:0x00010CE0 sub_DllBag_00010CE0
#include "types.h"
#include <new>
struct Unk_FSPart;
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


extern "C" s32 sub_DllBag_000001E0(s32, int);
extern "C" s32 sub_DllBag_000001E8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBag_00000268(int, int, int, int);
extern "C" void *sub_DllBag_00000320(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllBag_000003A8(Unk_FSPart* p, u16 a, u16 b, void* heap);
extern "C" s32 sub_DllBag_000004F8(s32);
extern "C" s32 sub_DllBag_00000538(s32);
extern "C" s32 sub_DllBag_00000548(s32, int, int, int, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllBag_00000938(s32, s32);
extern "C" s32 sub_DllBag_00008E74(...);
extern "C" s32 sub_DllBag_0000A04C(u8 *, int);
extern "C" s32 sub_DllBag_0000C0A0(u8 *);
extern "C" s32 sub_DllBag_0000C104(u8 *, s32);
extern "C" s32 sub_DllBag_0000C178(u8 *, s32, u16 *, u8 *, int, s32);
extern "C" s32 sub_DllBag_0000C990(u8 *, int);
extern "C" s32 sub_DllBag_0000CA88(u8 *);

















static inline s32 Finish(bool *done, bool flag, s32 next) {
    *done = flag;
    return next;
}
extern "C" s32 sub_DllBag_00010CE0(u8 *arg0) {
    u8 **p8 = (u8 **)(arg0 + 8);
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r7_2;
    s32 var_r0;
    u16 temp_r1;
    u16 var_r0_2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *temp_r8;
    int kHeld4 = 4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x58);
    temp_r0 = sub_DllBag_000004F8(M2C_FIELD(temp_r4, s32 *, 0x28));
    if (temp_r0 != 0) {
        if (temp_r0 != 1) {
            var_r0 = 0x45;
        } else {
            sub_DllBag_0000A04C(M2C_FIELD(temp_r4, u8 **, 0), 0);
            {
                u8 * rc = M2C_FIELD(arg0, u8 **, 0x58);
                temp_r5 = rc;
            }
            temp_r0_2 = M2C_FIELD(temp_r5, void **, 0x28);
            if (temp_r0_2 != 0) {
                operator delete(sub_DllBag_00000320(temp_r0_2));
                M2C_FIELD(temp_r5, s32 *, 0x28) = 0;
            }
            sub_DllBag_0000C990(M2C_FIELD(temp_r4, u8 **, 0), 1);
            sub_DllBag_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x58), 1);
            sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 2, 3, 0);
            var_r0 = 0x3F;
        }
        return var_r0;
    }
    temp_r7 = M2C_FIELD(arg0, u8 **, 0x58);
    temp_r0_3 = M2C_FIELD(temp_r7, void **, 0x28);
    if (temp_r0_3 != 0) {
        operator delete(sub_DllBag_00000320(temp_r0_3));
        M2C_FIELD(temp_r7, s32 *, 0x28) = 0;
    }
    {
        s32 rc = M2C_FIELD(temp_r4, s32 *, 0x54) * M2C_FIELD(temp_r4, s32 *, 0x50);
        temp_r7_2 = rc;
    }
    sub_DllBag_00000938(M2C_FIELD((*p8), s32 *, 0x3C), temp_r7_2);
    {
        u8 * rc = M2C_FIELD(temp_r4, u8 **, 0);
        temp_r8 = rc;
    }
    temp_r0_4 = sub_DllBag_00000538(M2C_FIELD((*p8), s32 *, 0x3C));
    sub_DllBag_00000548(M2C_FIELD(temp_r8, s32 *, 8), 2, 9, 0x9F, temp_r0_4, 7, 0, 0, 1);
    sub_DllBag_00008E74(M2C_FIELD(temp_r4, u8 **, 0), 2, M2C_FIELD(temp_r4, u16 *, 0x4C), (u16) M2C_FIELD(temp_r4, s32 *, 0x50), temp_r7_2);
    sub_DllBag_000003A8(M2C_FIELD((*p8), Unk_FSPart **, 0x30), M2C_FIELD(temp_r4, u16 *, 0x4C), (u16) M2C_FIELD(temp_r4, s32 *, 0x50), M2C_FIELD(arg0, void **, 0x60));
    temp_r0_5 = M2C_FIELD(temp_r4, s32 *, 0x50);
    temp_r1 = M2C_FIELD(temp_r4, u16 *, 0x4E);
    if (temp_r0_5 == temp_r1) {
        sub_DllBag_0000C104(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
        sub_DllBag_0000CA88(arg0);
        sub_DllBag_0000C0A0(arg0);
    } else {
        u16 sp8[2];
        sp8[0] = M2C_FIELD(temp_r4, u16 *, 0x4C);
        M2C_FIELD(sp8, s16 *, 0x2) = temp_r1 - temp_r0_5;
        var_r0_2 = M2C_FIELD(p8, u16 *, 0x30);
        if (var_r0_2 != 0) {
            var_r0_2 = 1;
        }
        sub_DllBag_0000C178(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, s32 *, 0x10), &sp8[0], arg0 + 0x5C, (s32) var_r0_2, 1);
    }
    sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 2, 3, 0);
    sub_DllBag_00000268(0x60017, 0, -1, 0);
    {
        s32 *at_3 = &M2C_FIELD(arg0, s32 *, 0x44);
        *at_3 = 0x46;
    }
    return Finish(&M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), bool *, 0x2C), true, 4);
}
