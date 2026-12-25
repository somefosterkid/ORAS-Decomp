//! DllField:0x0007DE7C sub_DllField_0007DE7C
#include "types.h"
struct Unk_PostmanPokeObj;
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

struct Unk_PostmanArgPair {
    s32 a;
    s32 b;
};

extern "C" s16 sub_DllField_00000B40(...);
extern "C" s32 sub_DllField_00000D88(...);
extern "C" s8 sub_DllField_00001000(void* a, Unk_PostmanPokeObj* o);
extern "C" s8 sub_DllField_00001038(void *);
extern "C" s32 sub_DllField_00001058(...);
extern "C" s32 sub_DllField_00001060(...);
extern "C" s8 sub_DllField_00001068(u8 *);
extern "C" void *sub_DllField_000010A8(s32, s32);
extern "C" s8 sub_DllField_00001548(...);
extern "C" s16 sub_DllField_000025C0(...);
extern "C" s32 sub_DllField_00002C30(...);
extern "C" s32 sub_DllField_000042E0(...);
extern "C" s32 sub_DllField_000042E8(...);
extern "C" s16 sub_DllField_000042F0(s32);
extern "C" s32 sub_DllField_000042F8(s32, int);
extern "C" s8 sub_DllField_00004300(void *);
extern "C" s32 sub_DllField_0009A900(u8 *, s32);
extern "C" s32 sub_DllField_000E5564(u8 *, u8 *);


















extern "C" void sub_DllField_0007DE7C(u8 *arg0, u8 *arg1, u8 arg2, s32 arg3, Unk_PostmanArgPair arg4) {
    s16 temp_r0_3;
    s32 temp_r0_2;
    s32 temp_r0_4;
    void *temp_r0_5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r0_2;
    s32 chk;
    u8 *temp_r5;
    temp_r5 = M2C_FIELD(arg1, u8 **, 0x1C);
    temp_r6 = arg4.a;
    temp_r8 = arg4.b;
    s32 first_base = M2C_FIELD(temp_r5, s32 *, 0);
    u16 hw = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x28), u16 *, 0xC);
    {
        u16 *at_0 = &M2C_FIELD(arg0, u16 *, 0x78);
        *at_0 = hw;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = arg3;
    M2C_FIELD(arg0, s8 *, 0x80) = (s8) temp_r6;
    M2C_FIELD(arg0, u8 *, 0x81) = arg2;
    M2C_FIELD(arg0, s32 *, 0x98) = sub_DllField_00001058(first_base + 0x12000 + 0x9A0);
    M2C_FIELD(arg0, s8 *, 0x9C) = sub_DllField_00001068(temp_r5);
    if (M2C_FIELD(arg0, u8 *, 0x81) == 1) {
        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) | 8);
    }
    if ((temp_r6 != 5) && (temp_r6 != 6) && (temp_r6 != 7)) {
    } else {
        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) | 2);
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) ((M2C_FIELD(arg0, s32 *, 0xA0) & ~0x100) | (sub_DllField_000E5564(arg0, arg1) << 8));
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (sub_DllField_00000D88(M2C_FIELD(temp_r5, s32 *, 0) + 0x13140, 0xAA0) | (M2C_FIELD(arg0, s32 *, 0xA0) & ~1));
    chk = sub_DllField_00002C30(M2C_FIELD(temp_r5, s32 *, 0) + 0x16000 + 0xAD0);
    var_r0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (chk == 0) {
        var_r0 = var_r0 | 4;
    } else {
        var_r0 = var_r0 & ~4;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = var_r0;
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) ((M2C_FIELD(arg0, s32 *, 0xA0) & ~0x10) | (sub_DllField_00001060(M2C_FIELD(temp_r5, s32 *, 0) + 0x2D4, 0x278, 1, 0) * 0x10));
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) ((0x20 & (sub_DllField_000042E0(M2C_FIELD(temp_r5, s32 *, 0) + 0xEF0) << 5)) | (M2C_FIELD(arg0, s32 *, 0xA0) & ~0x20));
    temp_r0_2 = sub_DllField_000042E8(M2C_FIELD(temp_r5, s32 *, 0) + 0xEF0);
    switch (temp_r0_2) {
    case 1:
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x40;
        M2C_FIELD(arg0, s32 *, 0xA0) = var_r0_2;
        break;
    case 2:
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x80;
        M2C_FIELD(arg0, s32 *, 0xA0) = var_r0_2;
        break;
    }
    temp_r0_3 = sub_DllField_000042F0(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x184));
    M2C_FIELD(arg0, s16 *, 0x9E) = temp_r0_3;
    if ((u32) temp_r0_3 > 0x14U) {
        M2C_FIELD(arg0, s16 *, 0x9E) = 0x14;
    }
    temp_r5_2 = M2C_FIELD(temp_r5, s32 *, 0x14);
    temp_r0_4 = sub_DllField_000042F8(temp_r5_2, 1);
    if (temp_r0_4 != 6) {
        temp_r0_5 = sub_DllField_000010A8(temp_r5_2, temp_r0_4);
        M2C_FIELD(arg0, s16 *, 0x8C) = sub_DllField_00000B40(temp_r0_5);
        M2C_FIELD(arg0, s16 *, 0x8E) = sub_DllField_000025C0(temp_r0_5);
        M2C_FIELD(arg0, s8 *, 0x92) = sub_DllField_00001038(temp_r0_5);
        M2C_FIELD(arg0, s8 *, 0x91) = sub_DllField_00001548(temp_r0_5);
        M2C_FIELD(arg0, s8 *, 0x93) = sub_DllField_00004300(temp_r0_5);
        sub_DllField_0009A900(arg0, temp_r8);
        if (M2C_FIELD(arg0, s32 *, 0xA0) & 0x80004) {
            M2C_FIELD(arg0, s8 *, 0x94) = sub_DllField_00001000(temp_r0_5, (Unk_PostmanPokeObj *)(0x80004));
        }
    }
}
