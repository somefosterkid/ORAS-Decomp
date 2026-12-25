//! DllKawaigariArrange:0x00002F80 sub_DllKawaigariArrange_00002F80
#include "types.h"
#include <new>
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


extern "C" void *sub_DllKawaigariArrange_000003C8(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllKawaigariArrange_000003D0(void* p, s32 id);
extern "C" s32 sub_DllKawaigariArrange_000003D8(s32);
extern "C" void *sub_DllKawaigariArrange_000003E0(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllKawaigariArrange_000003E8(u8 **);
extern "C" s32 sub_DllKawaigariArrange_000003F0(u8 **);
extern "C" s32 sub_DllKawaigariArrange_000003F8(u8 **);
extern "C" s32 sub_DllKawaigariArrange_00000400(u8 **);
extern "C" s32 sub_DllKawaigariArrange_00000408(void);
extern "C" s32 sub_DllKawaigariArrange_00000410(...);
extern "C" s32 sub_DllKawaigariArrange_00000418(u8 **);
extern "C" s32 sub_DllKawaigariArrange_00000420(u8 **);
extern "C" s32 sub_DllKawaigariArrange_00000428(s32);














extern "C" void sub_DllKawaigariArrange_00002F80(u8 *arg0) {
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    s32 temp_r0_5;
    void *temp_r7;
    s32 var_r4;
    u8 **temp_r0;
    u8 **var_r0;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, u8 **, 0x34);
    temp_r0 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0xC), u8 ***, 0x124);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 4)(temp_r0);
    }
    temp_r5 = M2C_FIELD(temp_r6, u8 **, 0xC);
    { void * rc = M2C_FIELD(arg0, void **, 0xC); temp_r7 = rc; }
    var_r4 = 0;
    do {
        temp_r0_2 = M2C_FIELD((temp_r5 + (var_r4 * 4)), void **, 0x14);
        if (temp_r0_2 != 0) {
            operator delete(sub_DllKawaigariArrange_000003C8(temp_r0_2));
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    temp_r0_3 = M2C_FIELD(temp_r5, void **, 0x10);
    if (temp_r0_3 != 0) {
        operator delete(sub_DllKawaigariArrange_000003C8(temp_r0_3));
    }
    temp_r0_4 = M2C_FIELD(temp_r5, void **, 0xC);
    if (temp_r0_4 != 0) {
        operator delete(sub_DllKawaigariArrange_000003C8(temp_r0_4));
    }
    sub_DllKawaigariArrange_000003D0(temp_r7, 0x91);
    temp_r4 = M2C_FIELD(temp_r6, u8 **, 0xC);
    temp_r0_5 = M2C_FIELD(temp_r4, s32 *, 8);
    if (temp_r0_5 != 0) {
        if (sub_DllKawaigariArrange_000003D8(temp_r0_5) != 0) {
            if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
                operator delete(sub_DllKawaigariArrange_000003E0(M2C_FIELD(temp_r4, void **, 8)));
            }
            M2C_FIELD(temp_r4, s32 *, 8) = 0;
        } else {
            return;
        }
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x2C) != 0) {
        operator delete(M2C_FIELD(temp_r4, void **, 0x2C));
    }
    sub_DllKawaigariArrange_000003E8(M2C_FIELD(temp_r4, u8 ***, 4));
    sub_DllKawaigariArrange_000003F0(M2C_FIELD(temp_r4, u8 ***, 4));
    sub_DllKawaigariArrange_000003F8(M2C_FIELD(temp_r4, u8 ***, 4));
    sub_DllKawaigariArrange_00000400(M2C_FIELD(temp_r4, u8 ***, 4));
    sub_DllKawaigariArrange_00000410(sub_DllKawaigariArrange_00000408());
    sub_DllKawaigariArrange_00000418(M2C_FIELD(temp_r4, u8 ***, 4));
    var_r0 = M2C_FIELD(temp_r4, u8 ***, 4);
    if (var_r0 != 0) {
        var_r0 = M2C_FIELD(*var_r0, u8 **(**)(u8 **), 4)(var_r0);
    }
    sub_DllKawaigariArrange_00000420(var_r0);
    sub_DllKawaigariArrange_00000428(M2C_FIELD(temp_r4, s32 *, 0));
}
