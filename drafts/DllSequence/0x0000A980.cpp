//! DllSequence:0x0000A980 sub_DllSequence_0000A980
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


extern "C" s32 sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllSequence_00000248(u32 size, void* heap);
extern "C" s32 sub_DllSequence_00000458(s32, s32);
extern "C" s32 sub_DllSequence_00000468(s32, s32, s32, s32, s32);
extern "C" u8 **sub_DllSequence_00000470(void);
extern "C" s32 sub_DllSequence_00000478(void* p, void* obj, u32 a);
extern "C" s32 sub_DllSequence_00000480(void* p, void* obj, u32 a);







static inline void TwinHeld(s32 *sp8, int kHeld)
{
    sp8[3] = kHeld;
}

extern "C" void sub_DllSequence_0000A980(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 sp8[4];
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 *temp_r1;
    sub_DllSequence_00000458(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x58));
    sub_DllSequence_00000468(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD((arg0 + 0x40), s32 *, 4), M2C_FIELD((arg0 + 0x40), s32 *, 8), M2C_FIELD((arg0 + 0x40), s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x50));
    var_r0 = sub_DllSequence_00000248(0x17C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), void **, 0));
    if (var_r0 != 0) {
        var_r0 = sub_DllSequence_00000470();
    }
    M2C_FIELD(arg0, u8 ***, 0x3C) = var_r0;
    sp8[1] = 1;
    TwinHeld(sp8, 0);
    sp8[2] = 0;
    sp8[0] = 4;
    M2C_FIELD(*(M2C_FIELD(arg0, u8 ***, 0x3C)), s32 (**)(u8 **, s32, s32, s32, s32, s32 *), 0x104)((M2C_FIELD(arg0, u8 ***, 0x3C)), M2C_FIELD((M2C_FIELD(arg0_s, u8 **, 0xC)), s32 *, 4), M2C_FIELD(((M2C_FIELD(arg0_s, u8 **, 0xC)) + 4), s32 *, 4), M2C_FIELD(arg0_s, s32 *, 0x38), 0, sp8 + 2);
    M2C_FIELD(*M2C_FIELD(arg0_s, u8 ***, 0x3C), s32 (**)(u8 **, s32), 0x48)(M2C_FIELD(arg0_s, u8 ***, 0x3C), 0);
    sub_DllSequence_00000478(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), void **, 0xC), M2C_FIELD(arg0_s, u8 ***, 0x3C), M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), s32 *, 0x1C));
    if (M2C_FIELD(arg0_s, s32 *, 0x34) == -1) {
        M2C_FIELD(arg0_s, s32 *, 0x34) = (s32) M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), s32 *, 0x18);
    }
    sub_DllSequence_00000480(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), void **, 0xC), M2C_FIELD(arg0_s, u8 ***, 0x3C), M2C_FIELD(arg0_s, s32 *, 0x34));
    if ((M2C_FIELD(arg0_s, s32 *, 0x5C) == 0) && (M2C_FIELD(arg0_s, s32 *, 0x1C) == M2C_FIELD(arg0_s, s32 *, 0x20))) {
        sub_DllSequence_00000220(0, 0, 0);
    }
}
