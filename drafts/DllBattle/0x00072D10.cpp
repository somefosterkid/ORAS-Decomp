//@flags: fpreg
//! DllBattle:0x00072D10 sub_DllBattle_00072D10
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


extern "C" s32 _ZnwjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBattle_00000760(s32);
extern "C" s32 sub_DllBattle_00000768(s32, s32);
extern "C" s32 sub_DllBattle_00072DC0(u8 *, u8 *, s32);
extern "C" s32 sub_DllBattle_00072F84(u8 *, u8 *, s32);





static __forceinline void Step1(u8 *arg0, u32 arg1, u8 *arg0_s, s32 temp_r6, s32 temp_r7_c, u8 *temp_r1_2_in) {
    s32 var_r0;
    var_r0 = _ZnwjP13Unk_main_Heap(0x180, temp_r7_c);
            if (var_r0 != 0) {
                var_r0 = sub_DllBattle_00000760(var_r0);
            }
            *(s32 *)temp_r1_2_in = var_r0;
            sub_DllBattle_00000768(var_r0, temp_r6);
            *(s64 *)((u8 *)(temp_r1_2_in) + 0x28) = 0;
            sub_DllBattle_00072F84(arg0_s, temp_r1_2_in, temp_r7_c);
}
extern "C" void sub_DllBattle_00072D10(u8 *arg0, u32 arg1) {
        s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_c;
    s32 var_r0;
    s32 var_r2;
    u8 temp_r2;
    u8 *temp_r1_2;
    u8 *temp_r2_2;
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x815);
    u8 * v_10 = M2C_FIELD(arg0, u8 * *, 0x10);
    if (temp_r2 == arg1) {
        var_r2 = 0;
    } else if ((temp_r2 << 0x1F) == (arg1 << 0x1F)) {
        var_r2 = 2;
    } else if (arg1 <= 1U) {
        var_r2 = 1;
    } else {
        var_r2 = 3;
    }
    temp_r2_2 = v_10 + (var_r2 * 4);
    {
        s32 *g_5c = &M2C_FIELD(temp_r2_2, s32 *, 0x5C);
        temp_r6 = (*g_5c);
        u8 * val = ((u8 *) (arg0 + (arg1 * 0x38) + 0x800));
        temp_r1_2 = val + 0x38;
        if (temp_r6 != 0) {
            
            Step1(arg0, arg1, arg0, temp_r6, M2C_FIELD(arg0, s32 *, 0), temp_r1_2);
            return;
        }
        sub_DllBattle_00072DC0(arg0, temp_r1_2, M2C_FIELD(temp_r2_2, s32 *, 0x6C));
    }
}
