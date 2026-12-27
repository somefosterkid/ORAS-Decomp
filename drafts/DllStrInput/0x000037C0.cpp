//@flags: fpreg
//! DllStrInput:0x000037C0 sub_DllStrInput_000037C0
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
template <bool S> struct M2C_bc { template <class T, class U> static T f(U x) { return (T)x; } };
template <> struct M2C_bc<true> { template <class T, class U> static T f(U x) { return *(T *)&x; } };
template <class T, class U> static inline T M2C_bitcast(U x) { return M2C_bc<sizeof(T) == sizeof(U)>::template f<T>(x); }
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


extern "C" s32 sub_DllStrInput_000001B0(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStrInput_000001B8(...);
#include "Vec3.h"
extern "C" s32 sub_DllStrInput_000001C0(s32, int, int, ...);
extern "C" s32 sub_DllStrInput_00002D84(...);
extern "C" s32 sub_DllStrInput_00002E9C(u8 *, int, u32, int);
extern "C" s32 sub_DllStrInput_00003574(u8 *);
extern "C" s32 sub_DllStrInput_0000371C(u8 *, u16, int);
extern "C" s32 sub_DllStrInput_00003E18(u8 *, int, u8 *, u32, ...);








extern s32 data_DllStrInput_00007154;

static inline void Part_sub_DllStrInput_000037C0(u8 **temp_r6, u8 *temp_r5, s32 kept) {
    M2C_FIELD(temp_r5, u16 *, 0x56) = 0U;
    sub_DllStrInput_0000371C(M2C_FIELD(temp_r6, u8 **, 0), M2C_FIELD(temp_r5, u16 *, 0x54), kept);
}
extern "C" u16 sub_DllStrInput_000037C0(u8 *arg0, u8 *arg3) {
    u8 *sp0;
    s32 temp_sb;
    s32 var_r4;
    s32 var_r7;
    u16 temp_ip;
    u16 var_r0;
    u32 temp_fp;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;
    u8 **temp_r0;
    u8 **temp_r6;
    u8 **temp_r7_2;
    u8 *temp_r0_2;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r5;
    temp_r5 = arg0 + 4;
    u8 *temp_r7;
    s32 kept = 0;
    temp_r6 = M2C_FIELD(arg0, u8 ***, 0x64);
    var_r0 = M2C_FIELD(temp_r6, u16 *, 0x12);
    if (var_r0 == 0) {
        goto block_22;
    }
    if (M2C_FIELD(temp_r5, u16 *, 0x56) == 0) {
        goto block_23;
    }
    temp_ip = M2C_FIELD(arg0, u16 *, 0x58);
    temp_r3 = arg0 + 4;
    if (!((s32) (0x10 - temp_ip) <= 0)) {
        var_r4 = 0;
        var_r7 = 0x10 - temp_ip;
        goto loop_5;
    }
    goto block_9;
loop_5:;
    temp_sb = var_r4 + temp_ip;
    temp_sb = temp_sb;
    temp_fp = M2C_FIELD(temp_r3, u16 *, 0x56) + temp_sb;
    if (!(temp_fp < 0x11U)) {
        M2C_FIELD((temp_r3 + (temp_sb * 2)), s16 *, 0x24) = 0;
    } else {
        M2C_FIELD((temp_r3 + (temp_sb * 2)), u16 *, 0x24) = (u16) M2C_FIELD((temp_r3 + (temp_fp * 2)), u16 *, 0x24);
    }
    var_r7 -= 1;
    var_r4 += 1;
    if (var_r7 != 0) {
        goto loop_5;
    }
block_9:;
    u8 * h0 = &M2C_FIELD(temp_r6, u8 *, 0x12);
    M2C_FIELD(temp_r3, s16 *, 0x44) = 0;
    s32 h2 = (u16) (sub_DllStrInput_00002D84(arg0, ((u8 **) h0), 3, temp_r3) + M2C_FIELD(temp_r5, u16 *, 0x54));
    M2C_FIELD(temp_r5, u16 *, 0x54) = h2;
block_10:;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x64);
    var_r4_2 = 0;
    M2C_FIELD(temp_r0, s16 *, 0x12) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x16) = 0;
    temp_r7 = M2C_FIELD(temp_r6, u8 **, 0);
    do {
        sub_DllStrInput_000001B0(M2C_FIELD(temp_r7, void **, 4), 3, M2C_FIELD(((s32 *)((u8 *)(&data_DllStrInput_00007154) + (var_r4_2 * 4))), s32 *, 0), 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 0x12U);
    sub_DllStrInput_000001B0(M2C_FIELD(temp_r7, void **, 4), 3, 0x35, 0);
    var_r4_3 = 0;
loop_13:;
    temp_r0_2 = temp_r5 + (var_r4_3 * 2);
    if (!(M2C_FIELD(temp_r0_2, u16 *, 0x24) == 0)) {
        sub_DllStrInput_00003E18(M2C_FIELD(temp_r6, u8 **, 0), 3, temp_r0_2 + 0x24, var_r4_3, arg0 + 0x68);
        var_r4_3 += 1;
        if (var_r4_3 < 0x11U) {
            goto loop_13;
        }
    }
    temp_r7_2 = M2C_FIELD(arg0, u8 ***, 0x64);
    var_r4_4 = 0;
    do {
        sub_DllStrInput_00002E9C(M2C_FIELD(temp_r7_2, u8 **, 0), 3, var_r4_4, 0);
        var_r4_4 += 1;
    } while (var_r4_4 < 0x11U);
    temp_r4 = M2C_FIELD(temp_r6, u8 **, 0);
    {
        Vec3 pos;
        s32 kept_2 = 3;
        sub_DllStrInput_000001B8(&pos, M2C_FIELD(temp_r4, s32 *, 4), kept_2, M2C_FIELD(((s32 *)((u8 *)(&data_DllStrInput_00007154) + (M2C_FIELD(temp_r5, u16 *, 0x54) * 4))), s32 *, 0));
        pos.x += -9.0f;
        sub_DllStrInput_000001C0(M2C_FIELD(temp_r4, s32 *, 4), kept_2, 0x33, &pos);
    }
    Part_sub_DllStrInput_000037C0(temp_r6, temp_r5, kept);
    sub_DllStrInput_000001B0(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), void **, 4), 3, 0x35, kept);
    if (!(M2C_FIELD(temp_r5, u16 *, 0x54) != M2C_FIELD(temp_r5, s32 *, 0x58))) {
        goto block_20;
    }
    goto block_21;
block_20:;
    sub_DllStrInput_00003574(arg0);
block_21:;
    var_r0 = 1;
block_22:;
    return var_r0;
block_23:;
    M2C_FIELD(temp_r5, u16 *, 0x54) = (u16) (sub_DllStrInput_00002D84(arg0, ((u8 **) &M2C_FIELD(temp_r6, u8 *, 0x12)), 3) + M2C_FIELD(temp_r5, u16 *, 0x54));
    goto block_10;
}
