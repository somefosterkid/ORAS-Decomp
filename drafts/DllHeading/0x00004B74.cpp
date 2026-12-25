//! DllHeading:0x00004B74 sub_DllHeading_00004B74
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


extern "C" s32 sub_DllHeading_00000220(int, int, int, int);
extern "C" s32 sub_DllHeading_00000280(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000288(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000470(s32);
extern "C" s32 sub_DllHeading_000005C0(s32);
extern "C" s32 sub_DllHeading_000005C8(int, int);
extern "C" s32 sub_DllHeading_000005D0(s32);
extern "C" s32 sub_DllHeading_000005D8(s32);
extern "C" s32 sub_DllHeading_000005E0(s32);
extern "C" s32 sub_DllHeading_000005E8(s32);
extern "C" s32 sub_DllHeading_000005F0(s32);
extern "C" s32 sub_DllHeading_000005F8(s32, int, int);
extern "C" s32 sub_DllHeading_00002C30(u8 *, u32);
extern "C" s32 sub_DllHeading_00002E98(u8 *);














extern "C" void sub_DllHeading_00004B74(u8 *arg0, u32 arg1) {
    u8 *arg0_s = arg0;
    s32 var_r1;
    switch (arg1) {
    case 0:
        sub_DllHeading_00002C30(arg0, arg1);
        break;
    case 1:
        sub_DllHeading_00000288(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 0x23);
        if (sub_DllHeading_000005C8(0x100033, -1) == 0) {
            break;
        }
        sub_DllHeading_00000220(0x100033, 0, -1, 0);
        break;
    case 2:
        sub_DllHeading_00000280(arg0 + 4, M2C_FIELD(arg0_s, s32 *, 0x10), 0x23);
        break;
    case 4:
        sub_DllHeading_00002E98(arg0_s);
        break;
    case 5:
        if (M2C_FIELD(arg0_s, s32 *, 0x34) == -1) {
            sub_DllHeading_000005F0(M2C_FIELD(arg0_s, s32 *, 0x2C));
            sub_DllHeading_000005F8(M2C_FIELD(arg0_s, s32 *, 0x30), 0, 0xA);
            var_r1 = 0;
        } else {
            sub_DllHeading_000005D0(M2C_FIELD(arg0_s, s32 *, 0x30));
            sub_DllHeading_000005D8(M2C_FIELD(arg0_s, s32 *, 0x30));
            if (sub_DllHeading_000005E0(M2C_FIELD(arg0_s, s32 *, 0x30)) == 0) {
                break;
            }
            M2C_FIELD(arg0_s, s32 *, 0x38) = sub_DllHeading_000005E8(M2C_FIELD(arg0_s, s32 *, 0x30));
            sub_DllHeading_00000470(M2C_FIELD(arg0_s, s32 *, 0x2C));
            var_r1 = -1;
        }
        {
            s32 *at_0 = &M2C_FIELD(arg0_s, s32 *, 0x34);
            *at_0 = var_r1;
        }
        break;
    }
    sub_DllHeading_000005C0(M2C_FIELD(arg0_s, s32 *, 0x10));
}
