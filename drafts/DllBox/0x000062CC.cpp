//@flags: fpreg
//! DllBox:0x000062CC sub_DllBox_000062CC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBox/Unk_DllBoxPane.h"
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


extern "C" s32 sub_DllBox_000001D0(int, int, int, int);
extern "C" u32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_00000358(s32);
extern "C" s32 sub_DllBox_000003B0(u32 v);
extern "C" s32 sub_DllBox_0000EB80(u8 *, int);
extern "C" s32 sub_DllBox_000111F8(...);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBoxPane *, u32 *, s32, s32, s32, s32);
extern "C" s32 sub_DllBox_000122D0(u8 *, int, int, int);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_00012D5C(Unk_DllBoxPane *);
extern "C" u32 sub_DllBox_0001D580(u8 *, s32);










static __forceinline void Decide(u8 *self, s32 index, s32 state) {
    sub_DllBox_000111F8(*M2C_FIELD(self, Unk_DllBoxPane ***, 0x50), index);
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    M2C_FIELD(self, s32 *, 0x40) = state;
}
extern "C" s32 sub_DllBox_000062CC(u8 *arg0, s32 arg1) {
    Unk_DllBoxPane **temp_r4;
    s32 temp_r0_2;
    s32 temp_r0_5;
    u32 temp_r0;
    u32 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r1;
    u8 *temp_r4_2;
    u8 *temp_r5;
    temp_r5 = arg0 + 4;
    temp_r4 = M2C_FIELD(arg0, Unk_DllBoxPane ***, 0x50);
    {
        u32 rc = sub_DllBox_0001D580(M2C_FIELD(temp_r4, u8 **, 4), arg1);
        temp_r0 = rc;
    }
    const s32 &kHeldFF = 0xFF;
    switch (temp_r0) {
    case 6:
        M2C_FIELD(temp_r4, u8 *, 0x539) = (u8) M2C_FIELD(temp_r4, u8 *, 0x538);
        temp_r0_2 = sub_DllBox_00000358(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x18));
        if (temp_r0_2 == 0x95) {
            M2C_FIELD(temp_r4, u8 *, 0x538) = kHeldFF;
        } else {
            M2C_FIELD(temp_r4, u8 *, 0x538) = (u8) (temp_r0_2 - 0x96);
        }
        sub_DllBox_000122D0(arg0, 0, 0, -1);
        temp_r1 = M2C_FIELD(temp_r4, u8 *, 0x538);
        if (M2C_FIELD(temp_r4, u8 *, 0x539) != temp_r1) {
            sub_DllBox_0000EB80(arg0, temp_r1);
        }
        sub_DllBox_000003B0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x18));
        return 0x69;
    case 1:
        M2C_FIELD(temp_r5, s32 *, 0x3C) = 0x5F;
        return 0x68;
    case 5:
        temp_r0_3 = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x1C));
        if (temp_r0_3 == 0x95) {
            M2C_FIELD(temp_r4, u8 *, 0x538) = kHeldFF;
            sub_DllBox_0000EB80(arg0, kHeldFF);
        } else if (temp_r0_3 >= 0x96U) {
            temp_r0_4 = temp_r0_3 - 0x96;
            M2C_FIELD(temp_r4, u8 *, 0x538) = temp_r0_4;
            sub_DllBox_0000EB80(arg0, temp_r0_4);
        } else {
            M2C_FIELD(temp_r4, u8 *, 0x538) = 0x7FU;
            sub_DllBox_00012D5C(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0));
        }
        M2C_FIELD(temp_r4, u8 *, 0x539) = (u8) M2C_FIELD(temp_r4, u8 *, 0x538);
        temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
        Decide(arg0, sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))), 0x67);
        return 0x53;
    default:
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        M2C_FIELD(temp_r5, s16 *, 0x20) = (s16) M2C_FIELD(temp_r4, u8 *, 0x538);
        temp_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x0), s32 *, 0x24);
        if (temp_r0_5 == 1) {
            M2C_FIELD(temp_r5, s32 *, 0x3C) = 0x17;
        } else {
            M2C_FIELD(temp_r5, s32 *, 0x3C) = (temp_r0_5 == 3) ? 0x29 : 7;
        }
        sub_DllBox_0001145C(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), (u32 *)(temp_r5 + 0x24), 0, 0, 0, 0);
        return 0x68;
    case 0:
    case 2:
    case 3:
    case 4:
        return 0x67;
    }
}
