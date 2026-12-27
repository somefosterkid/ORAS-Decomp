//@flags: fpreg
//! DllKawaigari:0x0003C7C0 sub_DllKawaigari_0003C7C0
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


extern "C" s32 **sub_DllKawaigari_00000290(u32 size, void* heap);
extern "C" s32 sub_DllKawaigari_00000720(s32, s32, u8 *, s32, s32 ** *);
extern "C" s32 sub_DllKawaigari_00000728(s32);
extern "C" s32 sub_DllKawaigari_00000730(...);
extern "C" s32 sub_DllKawaigari_00000738(s32);
extern "C" s32 sub_DllKawaigari_00000740(...);
extern "C" s32 sub_DllKawaigari_0001E694(u8 *, s32 **);
extern "C" s32 sub_DllKawaigari_0001E75C(...);
extern "C" s32 **sub_DllKawaigari_0001E864(s32 **);









extern s32 data_DllKawaigari_000E2044;
extern s32 data_DllKawaigari_0010CD64;

static __forceinline s32 ** Step1(u8 *arg0, s32 arg1, s32 ** *sp4, u8 *dat, void *heap) {
    s32 **var_r0;
    var_r0 = M2C_FIELD(dat, s32 ***, 0x10);
    if (var_r0 == 0) {
        var_r0 = sub_DllKawaigari_00000290(0x1F0, heap);
        if (var_r0 != 0) {
            var_r0 = sub_DllKawaigari_0001E864(var_r0);
            *var_r0 = &data_DllKawaigari_000E2044;
        }
        M2C_FIELD(dat, s32 ***, 0x10) = var_r0;
    }
    s8 kept_2 = 1;
    M2C_FIELD(sp4, s8 *, 0x11) = kept_2;
    s32 ** var_r0_c = var_r0;
    M2C_FIELD(sp4, s8 *, 0xD) = kept_2;
    sp4[0] = var_r0_c;
    M2C_FIELD(sp4, s8 *, 0x4) = 1;
    M2C_FIELD(sp4, s32 *, 0x8) = 1;
    s8 kept = 0;
    M2C_FIELD(sp4, s8 *, 0xE) = kept;
    M2C_FIELD(arg0, s32 *, 0xF8) = sub_DllKawaigari_00000720(M2C_FIELD(arg0, s32 *, 0xF4), arg1, M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4), &sp4[0]);
    return var_r0_c;
}
extern "C" void sub_DllKawaigari_0003C7C0(u8 *arg0, s32 arg1) {
    u8 * arg0_self = arg0;
    s32 **sp4[15];
    s32 **var_r0;
    M2C_FIELD(sp4, s8 *, 0xC) = 0;
    M2C_FIELD(sp4, s8 *, 0xD) = 0;
    M2C_FIELD(sp4, s8 *, 0xE) = 0;
    M2C_FIELD(sp4, s8 *, 0xF) = 1;
    sp4[0] = 0;
    M2C_FIELD(sp4, s8 *, 0x4) = 1;
    M2C_FIELD(sp4, s32 *, 0x8) = -1;
    M2C_FIELD(sp4, s8 *, 0x10) = 0;
    M2C_FIELD(sp4, s32 *, 0x20) = -1;
    M2C_FIELD(sp4, s8 *, 0x11) = 1;
    M2C_FIELD(sp4, s32 *, 0x14) = 0;
    M2C_FIELD(sp4, s32 *, 0x18) = 0;
    M2C_FIELD(sp4, s32 *, 0x1C) = 0;
    M2C_FIELD(sp4, s8 *, 0x24) = 0;
    M2C_FIELD(sp4, s32 *, 0x28) = 0;
    M2C_FIELD(sp4, s8 *, 0x2C) = 0;
    M2C_FIELD(sp4, s32 *, 0x30) = 0;
    M2C_FIELD(sp4, s32 *, 0x34) = 1;
    M2C_FIELD(sp4, s8 *, 0x38) = 0;
    u8 *ptr0 = M2C_FIELD(arg0_self, u8 **, 0);
    u8 *dat = (u8 *)&data_DllKawaigari_0010CD64;
    void *heap = M2C_FIELD(ptr0, void **, 4);
    s32 **var_r0_c = Step1(arg0, arg1, sp4, dat, heap);
    sub_DllKawaigari_00000730(M2C_FIELD(arg0_self, s32 *, 0xF8), sub_DllKawaigari_00000728(arg1));
    sub_DllKawaigari_0001E75C(arg0_self, sub_DllKawaigari_00000740(sub_DllKawaigari_00000738(arg1)));
    sub_DllKawaigari_0001E694(arg0_self, var_r0_c);
}
