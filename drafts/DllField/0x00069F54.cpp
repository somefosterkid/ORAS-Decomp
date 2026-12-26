//@flags: fpreg
//! DllField:0x00069F54 sub_DllField_00069F54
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


extern "C" s32 sub_DllField_000003D0(s32, int);
extern "C" s32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_00000B30(...);
extern "C" s16 sub_DllField_00000B40(...);
extern "C" s8 sub_DllField_00001038(s32);
extern "C" s8 sub_DllField_00002480(...);
extern "C" s32 sub_DllField_00003970(s32);
extern "C" s32 sub_DllField_00003A28(...);








//! DllField:0x00069F54 sub_DllField_00069F54
static __forceinline u8 * Step1(u8 *arg0, u8 *sp10, s32 temp_r0) {
    s16 temp_r5_2;
    s8 temp_r0_2;
    s8 temp_r6;
    temp_r5_2 = sub_DllField_00000B40(temp_r0);
            temp_r6 = sub_DllField_00002480(temp_r0);
            temp_r0_2 = sub_DllField_00001038(temp_r0);
            u8 *sp10_at = sp10;
            M2C_FIELD(sp10_at, s32 *, 0x0) = 0;
            M2C_FIELD(sp10_at, s16 *, 0x0) = temp_r5_2;
            sp10[2] = temp_r6;
            M2C_FIELD(sp10_at, s32 *, 0x4) = 0;
            M2C_FIELD(sp10_at, s32 *, 0x8) = 0;
            sp10[3] = temp_r0_2;
            {
                int k0 = 0;
                {
                    int k1 = 0;
                    {
                        int k2 = 0;
                        sub_DllField_00003A28(M2C_FIELD(arg0, s32 *, 0x10C), k0, sp10_at, 0, sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0x70), 0x86), k1, k2, 0);
                    }
                }
            }
    return sp10_at;
}
extern "C" void sub_DllField_00069F54(u8 *arg0) {
    u8 sp10[12];
    s32 k86 = 0x86;
    s32 k82 = 0x82;
    s16 temp_r5_2;
    s16 temp_r5_3;
    s32 temp_r0;
    s32 temp_r5;
    s8 temp_r0_2;
    s8 temp_r0_3;
    s8 temp_r6;
    s8 temp_r6_2;
    if (M2C_FIELD(arg0, u8 *, 0x81) & 4) {
        { s32 rc = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), u8 **, 0x1C), s32 *, 0x14); temp_r5 = rc; }
        if (sub_DllField_00000B28(temp_r5) != 0) {
            temp_r0 = sub_DllField_00000B30(temp_r5, sub_DllField_00003970(temp_r5));
            u8 *sp10_at = Step1(arg0, sp10, temp_r0);
            s32 k82_in_2 = k82;
            temp_r5_3 = sub_DllField_00000B40(temp_r0);
            temp_r6_2 = sub_DllField_00002480(temp_r0);
            temp_r0_3 = sub_DllField_00001038(temp_r0);
            M2C_FIELD(sp10_at, s32 *, 0x0) = 0;
            M2C_FIELD(sp10_at, s16 *, 0x0) = temp_r5_3;
            sp10[2] = temp_r6_2;
            M2C_FIELD(sp10_at, s32 *, 0x4) = 0;
            M2C_FIELD(sp10_at, s32 *, 0x8) = 0;
            sp10[3] = temp_r0_3;
            {
                int k3 = 1;
                s32 k82_in = k82_in_2;
                sub_DllField_00003A28(M2C_FIELD(arg0, s32 *, 0x10C), k3, sp10_at, 0, sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0x70), k82_in), 0, 0, 0);
            }
        }
    }
}
