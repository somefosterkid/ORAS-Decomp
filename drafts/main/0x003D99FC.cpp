//! 0x003D99FC sub_main_003D99FC
#include "types.h"
#include "main/Unk_main_Obj0.h"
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


extern "C" u32 sub_main_0011CA10(s32, u32);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_00128B34(s32, u32, int, u32, u8 *);
extern "C" u32 sub_main_00132374(u8 *);
extern "C" s32 sub_main_0036B194(u8 *, s32, int);
extern "C" s32 sub_main_0036EEFC(void* h);






extern s32 data_005F45BC;

static inline void TwinHeld(u8 * temp_r0_2, int kHeld)
{
    if (sub_main_00132374(temp_r0_2) >= kHeld) {
        sub_main_0011F074(0, 0, 0);
    }
}

extern "C" u16 sub_main_003D99FC(u8 *arg0, u32 arg1) {
    u8 * h7 = arg0;
    u8 *sp4;
    u8 *sp8;
    s32 var_r0;
    u32 temp_r0;
    u8 *temp_r6;
    u8 *temp_r7;
    u16 arg1_l = arg1;
    u8 *temp_r6_s14C0 = temp_r6 + 0x14C0;
    u8 *temp_r7_sF20 = temp_r7 + 0xF20;
    u8 * h10 = h7;
    temp_r6 = h10 + 0x8000;
    temp_r7 = h10 + 0xD000;
    u8 *arg0_s8 = h10 + 0x8;
    u8 * arg0_in = h10;
    s32 h1 = 0x9400;
    u16 arg1_in = arg1_l;
    if (M2C_FIELD(arg0_in, u8 *, 0) != 0) {
        if (arg1_in >= 0x218U) {
            s32 kept = 0;
            sub_main_0011F074(kept, kept, kept);
        }
        s32 h6 = (s32) (data_005F45BC + (arg1_in * 0x38));
        {
            s32 *at_0 = &M2C_FIELD(temp_r6_s14C0, s32 *, 0x0);
            *at_0 = h6;
        }
        M2C_FIELD(arg0_s8, Unk_main_Obj0 *, 0).Set0(0);
        M2C_FIELD(temp_r7_sF20, s8 *, 0x0) = 0;
        var_r0 = 1;
        s32 h4 = (s16) arg1_in;
        M2C_FIELD(arg0_in, s16 *, 0xC) = h4;
        return var_r0;
    }
    if (sub_main_0036EEFC(M2C_FIELD(arg0_in, void **, 4)) == 0) {
        var_r0 = 0;
        return var_r0;
    }
    if ((temp_r0 = sub_main_0011CA10(M2C_FIELD(arg0_in, s32 *, 4), arg1_l)) >= 0x4A58U) {
        sub_main_0011F074(0, 0, 0);
    }
    u8 *temp_r0_2 = arg0_in + h1 + 0xC8;
    sp4 = temp_r0_2;
    sp8 = temp_r0_2;
    u32 h0 = arg1_l;
    sub_main_00128B34(M2C_FIELD(arg0_in, s32 *, 4), h0, 0, temp_r0, temp_r0_2);
    TwinHeld(temp_r0_2, 19032);
    s32 h2 = 1;
    u8 * h8 = temp_r6_s14C0;
    sub_main_0036B194(sp4, M2C_FIELD(h8, s32 *, 0x0), 0);
    u32 h3 = (s16) h0;
    u32 h5 = (s32) M2C_FIELD(temp_r6_s14C0, s32 *, 0x0);
    u8 * h11 = arg0_s8;
    M2C_FIELD(h11, s32 *, 0x0) = h5;
    temp_r7_sF20 = temp_r7_sF20;
    {
        s8 *at_3 = &M2C_FIELD(temp_r7_sF20, s8 *, 0x0);
        *at_3 = 0;
    }
    h3 = h3;
    M2C_FIELD(arg0_in, s16 *, 0xC) = h3;
    return h2;
}
