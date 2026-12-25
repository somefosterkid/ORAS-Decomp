//@flags: fpreg
//! DllBattle:0x000A9BFC sub_DllBattle_000A9BFC
#include "types.h"
#include "MathTypes.h"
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


extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000228(void* allocation);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000670(void *, u32);
extern "C" s32 sub_DllBattle_00000958(s32, void *, int, int);
extern "C" u32 sub_DllBattle_00000DC0(s32, u32);
extern "C" s32 **sub_DllBattle_00001EA0(u8 *, s32);
extern "C" u32 sub_DllBattle_00001EA8(s32, int);








extern s32 data_DllBattle_000E6220;
extern s32 data_DllBattle_001092B0;

extern "C" s32 **sub_DllBattle_000A9BFC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, s32 arg6) {
    s32 **temp_r0;
    s32 **temp_r0_2;
    void *temp_r8;
    s32 var_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 var_r0;
    u32 var_r4;
    u32 var_r6;
    u8 *temp_r1;
    u8 *temp_r4;
    s32 zero = 0;
    temp_r4 = arg5;
    { s32 *rt_0 = &M2C_FIELD(arg0, s32 *, 0); rt_0[0] = arg1; rt_0[1] = arg2; rt_0[2] = arg3; rt_0[3] = arg4; rt_0[4] = zero; }
    { s32 ** rc = sub_DllBattle_00001EA0(arg0 + 0x24, arg6); temp_r0_2 = rc; }
    *temp_r0_2 = &data_DllBattle_000E6220;
    temp_r0 = ((s32 **) &M2C_FIELD(temp_r0_2, u8 *, -0x24));
    M2C_FIELD(temp_r0, u8 *, 0x18) = (u8) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0, s32 **, 0), u8 **, 0x10), u8 *, 1);
    { s32 * c19_0 = M2C_FIELD(temp_r0, s32 **, 0); M2C_FIELD(temp_r0, u8 *, 0x19) = (u8) *M2C_FIELD(c19_0, u8 **, 0x10); }
    var_r0 = 0;
    for (;;) {
        temp_r1 = (u8 *) (((s32 **) &M2C_FIELD(temp_r0, u8 *, (var_r0 * 8))));
        var_r0 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x19C) = zero;
        M2C_FIELD(temp_r1, s32 *, 0x1A0) = zero;
        if (var_r0 < 0x18U) continue;
        {
            u32 w0 = M2C_FIELD(temp_r4, u32 *, 0);
            u32 w1 = M2C_FIELD(temp_r4, u32 *, 4);
            u32 w2 = M2C_FIELD(temp_r4, u32 *, 8);
            u32 w3 = M2C_FIELD(temp_r4, u32 *, 0xC);
            M2C_FIELD(temp_r0, u32 *, 0x280) = w0;
            M2C_FIELD(temp_r0, u32 *, 0x284) = w1;
            M2C_FIELD(temp_r0, u32 *, 0x288) = w2;
            M2C_FIELD(temp_r0, u32 *, 0x28C) = w3;
        }
        temp_r8 = M2C_FIELD(&data_DllBattle_001092B0, void **, 0xC);
        var_r0_2 = sub_DllBattle_000001E8(0x78, temp_r8);
        if (var_r0_2 == 0) {
        } else {
            var_r0_2 = sub_DllBattle_00000958(var_r0_2, temp_r8, 7, 1);
        }
        M2C_FIELD(temp_r0, s32 *, 0xB4) = var_r0_2;
        M2C_FIELD(temp_r0, s32 *, 0xBC) = -1;
        if (var_r0_2 == 0) {
            return temp_r0;
        }
        temp_r0_3 = sub_DllBattle_00001EA8(var_r0_2, -1);
        var_r4 = 0;
        var_r6 = 0;
        if ((s32)temp_r0_3 <= (s32)0U) {
            return temp_r0;
        }
loop_6:
        temp_r0_4 = sub_DllBattle_00000DC0(M2C_FIELD(temp_r0, s32 *, 0xB4), var_r6);
        if (var_r4 < temp_r0_4) {
            var_r4 = temp_r0_4;
        }
        var_r6 += 1;
        if (temp_r0_3 > var_r6) goto loop_6;
        if (var_r4 == 0) goto block_15;
        if (!(var_r4 & 3)) goto block_12;
loop_11:
        var_r4 += 1;
        if (var_r4 & 3) goto loop_11;
block_12:
        if (M2C_FIELD(temp_r0, s32 *, 0xB8) == 0) {
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
            sub_DllBattle_00000228(M2C_FIELD(temp_r0, void **, 0xB8));
        }
        M2C_FIELD(temp_r0, s32 *, 0xB8) = sub_DllBattle_00000670(temp_r8, var_r4);
block_15:
        return temp_r0;
    }
}
