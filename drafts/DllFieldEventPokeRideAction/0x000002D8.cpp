//@flags: fpreg
//! DllFieldEventPokeRideAction:0x000002D8 sub_DllFieldEventPokeRideAction_000002D8
#include "types.h"
#include "DllFieldEventPokeRideAction/Unk_DllFieldEventPokeRideAction_flow_000002D8_A0.h"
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


extern "C" s32 sub_DllFieldEventPokeRideAction_00000180(s32, u8 *);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000188(u8 *, s32);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000190(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000198(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001A0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001A8(u8 *, s32, s32, u8 *, int, s8 *);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001B0(u8 *, s32);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001B8(u8 *);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001C0(u8 *);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001C8(u8 *);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001D0(u8 *, s32, int, u8 *);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001D8(u8 *, s32, u8 *, int, u32, int);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001E0(u8 *, u32, f32);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001E8(u8 *, u32, f32);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001F0(void);















extern s32 data_DllFieldEventPokeRideAction_00001000;

static __forceinline void Call1(u8 * a0, s32 a1, const s32 &a2, u8 * a3) { sub_DllFieldEventPokeRideAction_000001D0(a0, a1, a2, a3); }
extern "C" s32 sub_DllFieldEventPokeRideAction_000002D8(Unk_DllFieldEventPokeRideAction_flow_000002D8_A0 *arg0, s32 unused, s32 arg2) {
    Unk_DllFieldEventPokeRideAction_flow_000002D8_A0 *arg0_c = arg0;
    s32 var_r1;
    s32 temp_r6;
    s32 var_r0;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_r7;
    u8 *temp_sb;
    Unk_DllFieldEventPokeRideAction_flow_000002D8_A0 *arg0_in;
    s8 sp8[44];
    if (arg0_c->m_2c == 0) {
        return 1;
    }
    var_r0 = sub_DllFieldEventPokeRideAction_00000180(arg0_c->m_20, ((u8 *)arg0_c) + 0x40);
    if (var_r0 != 0) {
        sub_DllFieldEventPokeRideAction_00000188(((u8 *)arg0_c) + 0x44, arg0_c->m_40);
        var_r5 = 0;
        arg0_in = arg0_c;
        do {
            if (sub_DllFieldEventPokeRideAction_00000198(((u8 *)arg0_in) + (var_r5 << 6) + 0x48, arg0_in->m_3c, sub_DllFieldEventPokeRideAction_00000190(((u8 *)arg0_in) + 0x44, M2C_FIELD((&data_DllFieldEventPokeRideAction_00001000 + var_r5), s32 *, 0)), 0, 0, 1) == 0) {
                sub_DllFieldEventPokeRideAction_000001A0(0, 0, 0);
            }
            var_r5 += 1;
        } while (var_r5 < 6U);
        int const &c0 = 0; sp8[0] = c0;
        M2C_FIELD(sp8, s32 *, 0x4) = 0;
        M2C_FIELD(sp8, s32 *, 0x8) = 0;
        M2C_FIELD(sp8, s32 *, 0xC) = 4;
        M2C_FIELD(sp8, s32 *, 0x10) = 0;
        M2C_FIELD(sp8, s32 *, 0x14) = 0;
        M2C_FIELD(sp8, s32 *, 0x20) = 0;
        M2C_FIELD(sp8, s32 *, 0x24) = 0;
        M2C_FIELD(sp8, s32 *, 0x18) = 0;
        M2C_FIELD(sp8, s32 *, 0x28) = 1;
        M2C_FIELD(sp8, s32 *, 0x1C) = 5;
        sub_DllFieldEventPokeRideAction_000001A8(((u8 *)arg0_c) + 0x284, (arg0_c->m_3c), (arg0_c->m_3c), ((u8 *)arg0_c) + 0x48, 0, &sp8[0]);
        sub_DllFieldEventPokeRideAction_000001B0(((u8 *)arg0_c) + 0x284, arg2);
        var_r5_2 = 0;
        do {
            temp_sb = ((u8 *)arg0_c) + var_r5_2;
            temp_r6 = var_r5_2 + 1;
            temp_r7 = ((u8 *)arg0_c) + (temp_r6 << 6);
            M2C_FIELD(temp_sb, s8 *, 0x27C) = 0;
            if (sub_DllFieldEventPokeRideAction_000001B8(temp_r7 + 0x48) > 0) {
                var_r1 = 1;
                goto block_15;
            }
            if (sub_DllFieldEventPokeRideAction_000001C0(temp_r7 + 0x48) > 0) {
                var_r1 = 2;
                goto block_15;
            }
            if (sub_DllFieldEventPokeRideAction_000001C8(temp_r7 + 0x48) > 0) {
                var_r1 = 3;
block_15:
                Call1(temp_r7 + 0x48, var_r1, 0, (((u8 *)arg0_c) + (var_r5_2 * 0x24)) + 0x1C8);
                M2C_FIELD(sp8, s32 *, 0) = 0;
                sub_DllFieldEventPokeRideAction_000001D8(((u8 *)arg0_c) + 0x284, arg0_c->m_3c, (((u8 *)arg0_c) + (var_r5_2 * 0x24)) + 0x1C8, 0, var_r5_2, -1);
                sub_DllFieldEventPokeRideAction_000001E0(((u8 *)arg0_c) + 0x284, var_r5_2, 0.0f);
                sub_DllFieldEventPokeRideAction_000001E8(((u8 *)arg0_c) + 0x284, var_r5_2, 0.0f);
                if (temp_r6 != 5) {
                    M2C_FIELD(temp_sb, s8 *, 0x27C) = 1;
                } else if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 0x24), u8 **, 0xC), s32 *, 0xA24) != 0) && (((sub_DllFieldEventPokeRideAction_000001F0() - 0x1000) - 7) == 0)) {
                    sub_DllFieldEventPokeRideAction_000001E0(((u8 *)arg0_c) + 0x284, var_r5_2, 1.0f);
                }
            }
            var_r5_2 += 1;
        } while (var_r5_2 < 5U);
        arg0_c->m_358 = 0.0f;
        var_r0 = 1;
        arg0_c->m_35c = 16.0f;
        arg0_c->m_2d = 1;
        return var_r0;
    }
    return var_r0;
}
