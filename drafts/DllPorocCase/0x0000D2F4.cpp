//@flags: fpreg
//! DllPorocCase:0x0000D2F4 sub_DllPorocCase_0000D2F4
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_flow_000017B4_A0.h"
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


extern "C" s32 sub_DllPorocCase_000001E4(...);
extern "C" s32 sub_DllPorocCase_000001EC(...);
extern "C" s32 sub_DllPorocCase_000001F4(u8 *, s32, s32, s32, void *, s32, void *, s32);
extern "C" s32 sub_DllPorocCase_0000021C(u8 *);
extern "C" s32 sub_DllPorocCase_0000043C(void);
extern "C" void *sub_DllPorocCase_000004DC(u8 *);
extern "C" s32 sub_DllPorocCase_0000050C(void);
extern "C" s32 sub_DllPorocCase_00000594(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPorocCase_00000C44(s32, s32, s32, s32 *, s32, s32);
extern "C" s32 sub_DllPorocCase_00000C4C(s32, u8 *);
extern "C" s32 sub_DllPorocCase_00000C54(...);











extern s32 data_DllPorocCase_0000F000;
extern s32 data_DllPorocCase_0000F08C;
extern s32 data_DllPorocCase_000103B0;
extern s32 data_DllPorocCase_000149CC;
extern s32 data_DllPorocCase_000149EC;
extern s32 data_DllPorocCase_000150A8;

static __forceinline void Call1(const s32 &a0, const s32 &a1, s32 * const &a3, const s32 &a4) { sub_DllPorocCase_00000C44(a0, a1, 0, a3, a4, 1); }
extern "C" void sub_DllPorocCase_0000D2F4(Unk_DllPorocCase_flow_000017B4_A0 *arg0, s32 arg1, s32 arg2) {
    if (!(M2C_FIELD(&data_DllPorocCase_000149CC, s32 *, 0x20) & 1) && (sub_DllPorocCase_000001E4(&data_DllPorocCase_000149EC) != 0)) {
        M2C_FIELD(&data_DllPorocCase_000150A8, s32 *, 8) = 0x2B;
        sub_DllPorocCase_000001EC(&data_DllPorocCase_000149EC);
    }
    const int kHeld4B = 0x4B;
    {
        s32 sp10[4];
        sp10[0] = ((int const &) kHeld4B);
        sp10[2] = 0;
        sp10[1] = 1;
        sp10[3] = 8;
        sub_DllPorocCase_000001F4(((u8 *)arg0), arg1, arg2, 1, &data_DllPorocCase_000150A8, 2, &data_DllPorocCase_000103B0, 1);
        M2C_FIELD(&sp10[0], u64 *, 0) = M2C_FIELD(&data_DllPorocCase_0000F000, u64 *, 0x94);
        sub_DllPorocCase_0000043C();
        Call1(arg0->m_5c, sub_DllPorocCase_0000050C(), &sp10[0], arg1);
    }
    sub_DllPorocCase_00000C4C(arg0->m_5c, ((u8 *)arg0) + 0x74);
    s32 temp_r0 = sub_DllPorocCase_0000021C(((u8 *)arg0));
    sub_DllPorocCase_00000C54(arg0->m_5c, temp_r0, 0, 0, &data_DllPorocCase_0000F08C, arg1, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x1F2, 0);
}
