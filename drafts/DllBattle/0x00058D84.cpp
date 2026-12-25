//@flags: fpreg
#include <math.h>
//! DllBattle:0x00058D84 sub_DllBattle_00058D84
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


extern "C" f32 sub_DllBattle_00000570(f32 y, f32 x);
static __forceinline void Piece1(u8 *arg1, f32 temp_s19, f32 temp_s17, f32 temp_s1) { M2C_FIELD(arg1, f32 *, 0) = (f32) (sub_DllBattle_00000570(temp_s19, -sqrtf((temp_s17 * temp_s17) + (temp_s1 * temp_s1))) * 0.024543693f); }
extern "C" void sub_DllBattle_00058D84(s32 arg0, u8 *arg1, s32 arg2) {
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s1;
    f32 temp_s1_c;
    u8 *temp_r1_220 = ((u8 *) (arg0 + (arg2 * 0xC))) + 0x220;
    u8 * temp_r1_in = ((u8 *) (arg0 + (arg2 * 0xC)));
    u8 *part = temp_r1_in + 0x208;
    f32 val = M2C_FIELD(((u8 *) (arg0 + (arg2 * 0xC))), f32 *, 0x208);
    u8 * part_in = part;
    f32 v_20C = M2C_FIELD(part_in, f32 *, 0x4);
    f32 v_20C_in = v_20C;
    f32 val_2 = M2C_FIELD(part_in, f32 *, 0x8);
    temp_s17 = (M2C_FIELD(temp_r1_220, f32 *, 0x0) + (M2C_FIELD(part, f32 *, 0x0))) - val;
    u8 * temp_r1_220_in = temp_r1_220;
    temp_s19 = (v_20C_in + M2C_FIELD((temp_r1_220_in), f32 *, 4)) - M2C_FIELD(((u8 *) (((u8 *) (arg0 + (arg2 * 0xC))) + 0x238)), f32 *, 4);
    u8 * val_3 = ((u8 *) (arg0 + (arg2 * 0xC)));
    temp_s1 = (val_2 + M2C_FIELD(temp_r1_220_in, f32 *, 0x8)) - M2C_FIELD(((u8 *) (val_3 + 0x238)), f32 *, 8);
    f32 temp_s19_in = temp_s19;
    temp_s1_c = temp_s1;
    f32 arg3_0 = temp_s17;
    f32 arg3_1 = temp_s1_c;
    temp_s18 = sub_DllBattle_00000570(arg3_0, arg3_1) * 0.024543693f;
    Piece1(arg1, temp_s19_in, temp_s17, temp_s1_c);
    {
        f32 *rt_0 = &M2C_FIELD(arg1, f32 *, 4);
        rt_0[0] = temp_s18;
        rt_0[1] = 0.0f;
    }
}
