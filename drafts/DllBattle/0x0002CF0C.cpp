//@flags: fpreg
//! DllBattle:0x0002CF0C sub_DllBattle_0002CF0C
#include "types.h"
#include "Unk_Rec60_DllBattle_00000AF8.h"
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


extern "C" s32 sub_DllBattle_00000AF8(s32, s16 *, s32, s32, s32 *);
extern "C" s32 sub_DllBattle_000626F0(u8 *, s32);


static void sub_DllBattle_0002CF0C_body(u8 *arg0, s16 arg1, s8 arg2, s8 arg3, s32 arg4, s32 k0, s32 z) {
    Unk_Rec60_DllBattle_00000AF8 rec_4;
    s16 sp40[6];
    s32 temp_r0_7;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    rec_4.m_C = z;
    rec_4.m_D = z;
    rec_4.m_E = z;
    rec_4.m_F = k0;
    rec_4.m_0 = z;
    rec_4.m_4 = k0;
    rec_4.m_8 = -1;
    rec_4.m_20 = -1;
    rec_4.m_10 = z;
    rec_4.m_14 = z;
    rec_4.m_18 = z;
    rec_4.m_1C = z;
    rec_4.m_24 = z;
    rec_4.m_28 = z;
    rec_4.m_2C = z;
    rec_4.m_30 = z;
    rec_4.m_34 = k0;
    rec_4.m_38 = z;
    rec_4.m_11 = z;
    rec_4.m_8 = (M2C_FIELD(arg0, s32 *, 0x1A4) * 4) + 0x1D;
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB8), u8 ***, 0x28);
    rec_4.m_18 = M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x34)(temp_r0);
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB8), u8 ***, 0x28);
    rec_4.m_1C = M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x34)(temp_r0_2);
    rec_4.m_30 = M2C_FIELD(arg0, s32 *, 0x1A0);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xB8);
    if ((M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 0x144)(temp_r0_3) != 0) || (temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xB8), (M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 0x64)(temp_r0_4) == 2)) || (temp_r0_5 = M2C_FIELD(arg0, u8 **, 0xB8), (M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 *), 0x64)(temp_r0_5) == 3)) || (temp_r0_6 = M2C_FIELD(arg0, u8 **, 0xB8), (M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 *), 0x64)(temp_r0_6) == 4))) {
        rec_4.m_28 = M2C_FIELD(arg0, s32 *, 0x1A4);
    }
    rec_4.m_2C = k0;
    sp40[0] = arg1;
    M2C_FIELD(sp40, s8 *, 0x2) = arg2;
    M2C_FIELD(sp40, s8 *, 0x4) = (s8) arg4;
    M2C_FIELD(sp40, s8 *, 0x3) = arg3;
    M2C_FIELD(sp40, s8 *, 0x5) = z;
    M2C_FIELD(sp40, s32 *, 0x8) = 0x1E240;
    s32 arg0_137 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB8), s32 *, 0x8C);
    temp_r0_7 = sub_DllBattle_00000AF8(arg0_137, &sp40[0], M2C_FIELD(arg0, s32 *, 0x168), M2C_FIELD((arg0 + 0x168), s32 *, 4), (s32 *)&rec_4);
    M2C_FIELD(arg0, s32 *, 0x164) = temp_r0_7;
    u8 *arg0_p = arg0 + 0x100;
    M2C_FIELD(arg0_p, s16 *, 0x70) = arg1;
    M2C_FIELD(arg0_p, s16 *, 0x72) = (s16) arg2;
    M2C_FIELD(arg0, s8 *, 0x193) = z;
    sub_DllBattle_000626F0(arg0, temp_r0_7);
}

extern "C" void sub_DllBattle_0002CF0C(u8 *arg0, s16 arg1, s8 arg2, s8 arg3, s32 arg4) {
  s32 arg4_l = arg4;
  u8 * arg0_l = arg0;
  s8 arg2_l = arg2;
    sub_DllBattle_0002CF0C_body(arg0_l, arg1, arg2_l, arg3, arg4_l, 1, 0);
}
