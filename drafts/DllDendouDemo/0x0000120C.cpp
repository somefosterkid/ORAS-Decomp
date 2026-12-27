//@flags: fpreg
//! DllDendouDemo:0x0000120C sub_DllDendouDemo_0000120C
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_flow_000007CC_A0.h"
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


extern "C" s32 sub_DllDendouDemo_00000280(u8 *, int, int, int, int);
extern "C" u8 *sub_DllDendouDemo_00000288(u32 size, void* heap);
extern "C" s32 sub_DllDendouDemo_00000290(void);
extern "C" s32 sub_DllDendouDemo_00000298(void);
extern "C" s32 sub_DllDendouDemo_000002A0(s32, s32);
extern "C" s32 sub_DllDendouDemo_000002A8(s32, s32);
extern "C" u32 sub_DllDendouDemo_000002B0(...);
extern "C" s32 sub_DllDendouDemo_000002B8(...);
extern "C" s32 sub_DllDendouDemo_000002C0(s32, int);
extern "C" s32 sub_DllDendouDemo_000002C8(void* dev, u32 i);
extern "C" s32 sub_DllDendouDemo_000002D0(s32, int);
extern "C" s32 sub_DllDendouDemo_000002D8(s32, int);
extern "C" s32 sub_DllDendouDemo_000002E0(s32, int);
extern "C" s32 sub_DllDendouDemo_00002864(u8 *, u8 *, s32);
extern "C" s32 sub_DllDendouDemo_00002974(u8 *, u8 *, s32);















static __forceinline u8 * Step1(Unk_DllDendouDemo_flow_000007CC_A0 *arg0, void *temp_r2, u8 *temp_r0_5) {
    if (temp_r0_5 != 0) {
        u8 *self2 = temp_r0_5;
        temp_r2 = M2C_FIELD(((u8 *)arg0), void **, 8);
        M2C_FIELD(self2, void **, 0) = temp_r2;
        M2C_FIELD(self2, s32 *, 0xC) = sub_DllDendouDemo_000002C8(temp_r2, 0);
        M2C_FIELD(self2, s32 *, 4) = sub_DllDendouDemo_000002D0(M2C_FIELD(self2, s32 *, 0), 1);
        M2C_FIELD(self2, s32 *, 8) = sub_DllDendouDemo_000002D8(M2C_FIELD(self2, s32 *, 0), 0);
        M2C_FIELD(self2, s32 *, 0x10) = sub_DllDendouDemo_000002E0(M2C_FIELD(self2, s32 *, 0), 0);
        temp_r0_5 = self2;
    }
    return temp_r0_5;
}
extern "C" void sub_DllDendouDemo_0000120C(Unk_DllDendouDemo_flow_000007CC_A0 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_3_c;
    void *temp_r2;
    s32 temp_r7;
    s8 temp_r1;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r4;
    u8 *temp_r6;
    s32 h0_1 = 0x1CE;
    sub_DllDendouDemo_00000280(((u8 *)arg0) + 0x2C, h0_1 ^ (0x01C00000 >> 0x17), 0x480000, h0_1, 0x01C00000);
    M2C_FIELD(((u8 *)arg0), u8 **, 0x28) = sub_DllDendouDemo_00000288(0x60, M2C_FIELD(((u8 *)arg0), void **, 0x30));
    temp_r0 = sub_DllDendouDemo_00000288(0x68, M2C_FIELD(((u8 *)arg0), void **, 0x30));
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
        {
            s32 *rt_1 = &M2C_FIELD(temp_r0, s32 *, 0x18);
            rt_1[0] = 0;
            rt_1[1] = 0;
        }
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x24) = 0;
        M2C_FIELD(temp_r0, f32 *, 0x28) = 0.0f;
        M2C_FIELD(temp_r0, f32 *, 0x2C) = 0.0f;
        M2C_FIELD(temp_r0, f32 *, 0x30) = 0.0f;
        M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
        {
            s32 *rt_5 = &M2C_FIELD(temp_r0, s32 *, 0x38);
            rt_5[0] = 0;
            rt_5[1] = 0;
        }
        M2C_FIELD(temp_r0, s8 *, 0x50) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x5C) = 0;
    }
    u8 * temp_r0_c = temp_r0;
    temp_r4 = ((u8 *)arg0) + 0x2C;
    M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 0) = temp_r0_c;
    temp_r7 = arg0->m_c;
    sub_DllDendouDemo_00000290();
    s32 temp_r0_2 = sub_DllDendouDemo_00000298();
    M2C_FIELD(temp_r0_c, s32 *, 0) = temp_r0_2;
    sub_DllDendouDemo_000002A0(temp_r0_2, M2C_FIELD(temp_r4, s32 *, 0x10));
    s32 h0 = M2C_FIELD(temp_r4, s32 *, 0x10);
    sub_DllDendouDemo_000002A8(M2C_FIELD(temp_r4, s32 *, 0xC), h0);
    u8 * h0_0 = (u8 *)arg0;
    sub_DllDendouDemo_00002864(temp_r0_c, temp_r4, temp_r7);
    sub_DllDendouDemo_00002974(temp_r0_c, temp_r4, temp_r7);
    temp_r6 = M2C_FIELD(((u8 *)arg0), u8 **, 0x28);
    for (var_r4 = 0; sub_DllDendouDemo_000002B0(*M2C_FIELD((h0_0), s32 **, 0)) > var_r4; var_r4 += 1) {
        temp_r0_3 = sub_DllDendouDemo_000002B8(*M2C_FIELD((h0_0), s32 **, 0), var_r4);
        temp_r0_3_c = temp_r0_3;
        if (sub_DllDendouDemo_000002C0(temp_r0_3_c, 2) == 0) {
            M2C_FIELD((temp_r6 + (M2C_FIELD(temp_r6, u8 *, 0x20) * 4)), s32 *, 8) = temp_r0_3_c;
            M2C_FIELD(temp_r6, u8 *, 0x20) = (u8) (M2C_FIELD(temp_r6, u8 *, 0x20) + 1);
        }
    }
    temp_r0_4 = M2C_FIELD((h0_0), u8 **, 0x28);
    temp_r1 = 6 - M2C_FIELD(temp_r0_4, u8 *, 0x20);
    M2C_FIELD(temp_r0_4, s8 *, 0x21) = temp_r1;
    M2C_FIELD(M2C_FIELD((h0_0), u8 **, 0x28), s8 *, 0x22) = temp_r1;
    temp_r0_5 = sub_DllDendouDemo_00000288(0x14, M2C_FIELD((h0_0), void **, 0x30));
    temp_r0_5 = Step1(arg0, temp_r2, temp_r0_5);
    M2C_FIELD(M2C_FIELD((h0_0), u8 **, 0x28), u8 **, 4) = temp_r0_5;
    M2C_FIELD(M2C_FIELD((h0_0), u8 **, 0x28), s32 *, 0x5C) = 0;
}
