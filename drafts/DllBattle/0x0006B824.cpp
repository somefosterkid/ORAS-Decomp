//! DllBattle:0x0006B824 sub_DllBattle_0006B824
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u64 sub_DllBattle_00072018(u8 *, u8);
extern "C" s32 sub_DllBattle_000768E8(s32, u32, u8 *, u8 *);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" u32 sub_DllBattle_0007AB50(s32, u8);





//! DllBattle:0x0006B824 sub_DllBattle_0006B824
extern "C" s32 sub_DllBattle_0006B824(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 sp0;
    u8 sp4;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r8;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u64 temp_ret;
    u64 temp_ret_c;
    u64 temp_ret_2;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r1;
    u32 var_r1_2;
    temp_r8 = M2C_FIELD(arg0, s32 *, 4);
    u8* a_78 = ((u8 *) (arg0 + 0x1000 + 0x20C));
    temp_ret = sub_DllBattle_00072018(a_78, M2C_FIELD(arg1, u8 *, 0x19));
    temp_ret_c = temp_ret;
    temp_r0_2 = (u32) temp_ret_c;
    var_r1 = (u32) (temp_ret_c >> 32);
    if (!(temp_r0_2 == 0xA)) {
        var_r1 = temp_r0_2;
    }
    if (temp_r0_2 < 0xAU) {
        sub_DllBattle_000768E8(temp_r8, var_r1, &sp0, &sp4);
        if (sp0 != 4 && !(sub_DllBattle_0007AB50(temp_r8, sp0) <= (u32) sp4) && sub_DllBattle_0007A934(arg1, 0x11) == 0x63) {
            return 1;
        }
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    temp_ret_2 = sub_DllBattle_00072018(((u8 *) (arg0 + 0x1000 + 0x20C)), M2C_FIELD(arg2, u8 *, 0x19));
    temp_r0_3 = (u32) temp_ret_2;
    var_r1_2 = (u32) (temp_ret_2 >> 32);
    if (!(temp_r0_3 == 0xA)) {
        var_r1_2 = temp_r0_3;
    }
    if (temp_r0_3 < 0xAU) {
        sub_DllBattle_000768E8(temp_r5, var_r1_2, &sp0, &sp4);
        if (sp0 != 4 && !(sub_DllBattle_0007AB50(temp_r5, sp0) <= (u32) sp4) && sub_DllBattle_0007A934(arg2, 0x11) == 0x63) {
            return 1;
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x8C) & 7) {
        return 1;
    }
    temp_r0_4 = M2C_FIELD(arg1, s32 *, 0x90);
    if (temp_r0_4 & 7) {
        temp_r1 = temp_r0_4 & 7;
        if (temp_r1 == 2) {
            var_r0 = (u32) (temp_r0_4 << 7) >> 0x10;
        } else if (temp_r1 == 3) {
            var_r0_2 = temp_r0_4 << 0x17;
            var_r0 = var_r0_2 >> 0x1A;
        } else if (temp_r1 == 4) {
            var_r0_2 = temp_r0_4 << 0x11;
            var_r0 = var_r0_2 >> 0x1A;
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
            var_r0 = 0;
        }
        if (M2C_FIELD(arg2, u8 *, 0x19) == (u8) var_r0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
