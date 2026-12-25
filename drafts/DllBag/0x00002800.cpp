//@flags: fpreg
//! DllBag:0x00002800 sub_DllBag_00002800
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


extern "C" s32 sub_DllBag_00000300(s32, int);
extern "C" s32 sub_DllBag_00000308(s32, s32, int);
extern "C" s32 sub_DllBag_000003C0(s32, s32, s32);
extern "C" s32 sub_DllBag_000003C8(s32, u32 *, s32);
extern "C" s32 sub_DllBag_000003D0(s32, s32);
extern "C" s32 sub_DllBag_000003D8(s32, int, int);
extern "C" u32 sub_DllBag_000003E0(const void *);
extern "C" s32 sub_DllBag_000003E8(const void*, u32);
extern "C" s32 sub_DllBag_000003F0(s32, int, s32);
extern "C" s32 sub_DllBag_00000CFC(u8 *, int, int, u32);










extern s32 data_DllBag_0001564C;

//! DllBag:0x00002800 sub_DllBag_00002800
extern "C" void sub_DllBag_00002800(u8 *arg0, const void *arg1) {
    u32 sp0[4];
    s32 temp_r0_2;
    s32 temp_r7;
    s32 temp_r7_c;
    s32 temp_sl;
    u32 temp_r0;
    u32 var_r4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, u8 **, 0x58);
    temp_r0 = sub_DllBag_000003E0(arg1);
    sub_DllBag_00000CFC(arg0, 0xA0, -0x78, temp_r0 + 1);
    M2C_FIELD(sp0, s8 *, 0xC) = 0;
    var_r4 = 0;
    M2C_FIELD(sp0, s8 *, 0xD) = 0;
    while (temp_r0 > var_r4) {
            sp0[0] = var_r4;
            M2C_FIELD(sp0, s32 *, 0x4) = 0;
            sp0[2] = var_r4;
            temp_r5 = M2C_FIELD(temp_r6, u8 **, 0);
            temp_sl = sub_DllBag_000003E8(arg1, (u8) var_r4);
            temp_r7 = sub_DllBag_00000300(M2C_FIELD(temp_r5, s32 *, 8), 1);
            temp_r7_c = temp_r7;
            sub_DllBag_000003F0(M2C_FIELD(temp_r5, s32 *, 8), 0, temp_sl);
            sub_DllBag_00000308(M2C_FIELD(temp_r5, s32 *, 8), temp_r7_c, 0x6B);
            s32 a_10 = temp_r7_c;
            sub_DllBag_000003C8(M2C_FIELD(temp_r6, s32 *, 0x20), &sp0[0], a_10);
            var_r4 += 1;
        }
    sp0[0] = temp_r0;
    M2C_FIELD(sp0, s32 *, 0x4) = 0;
    M2C_FIELD(sp0, s32 *, 0x8) = 4;
    M2C_FIELD(sp0, s8 *, 0xC) = 1;
    M2C_FIELD(sp0, s8 *, 0xD) = 1;
    temp_r4 = M2C_FIELD(temp_r6, u8 **, 0);
    temp_r0_2 = sub_DllBag_00000300(M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(sp0, s32 *, 0x4));
    sub_DllBag_000003C0(M2C_FIELD(temp_r4, s32 *, 8), temp_r0_2, M2C_FIELD(&data_DllBag_0001564C, s32 *, 0x2C));
    sub_DllBag_000003C8(M2C_FIELD(temp_r6, s32 *, 0x20), &sp0[0], temp_r0_2);
    sub_DllBag_000003D0(M2C_FIELD(temp_r6, s32 *, 0x24), M2C_FIELD(temp_r6, s32 *, 0x20));
    sub_DllBag_000003D8(M2C_FIELD(temp_r6, s32 *, 0x24), 1, 0xA);
}
