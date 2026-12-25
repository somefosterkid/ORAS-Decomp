//! DllPorocCase:0x0000928C sub_DllPorocCase_0000928C
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
#include "DllPorocCase/Unk_DllPorocCase_struct_000019A0_14.h"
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


extern "C" s32 sub_DllPorocCase_00000284(u8 *);
extern "C" s32 sub_DllPorocCase_000002CC(s32);
extern "C" s32 sub_DllPorocCase_000002D4(s32, int);
extern "C" s32 sub_DllPorocCase_000002DC(...);
extern "C" s32 sub_DllPorocCase_00000A0C(u8 *, s32);
extern "C" s32 sub_DllPorocCase_00000A14(...);
extern "C" s32 sub_DllPorocCase_00000A24(s32, s32, int, s32, int, s32);
extern "C" s32 sub_DllPorocCase_00000A2C(s32);
extern "C" s32 sub_DllPorocCase_00000A34(...);
extern "C" s32 sub_DllPorocCase_00000A3C(s32, s32, s32, s32, int, s32);
extern "C" s32 sub_DllPorocCase_00000A44(...);
extern "C" s32 sub_DllPorocCase_00000A4C(u8 *, s32);
extern "C" s32 sub_DllPorocCase_00000A54(s32, s32);
extern "C" void sub_DllPorocCase_00000A1C(void *p);
extern "C" void sub_DllPorocCase_0000928C(u8 *arg0) {
    Unk_DllPorocCase_vtable_00010ADC *arg0_t = (Unk_DllPorocCase_vtable_00010ADC *)arg0;
    
    
    
    
    
    
    u8 *arg0_s = arg0;
    s32 temp_r5 = sub_DllPorocCase_000002CC(M2C_FIELD(arg0, s32 *, 4));
    s32 temp_r6 = sub_DllPorocCase_000002DC(temp_r5, sub_DllPorocCase_000002D4(M2C_FIELD(arg0, s32 *, 4), 1));
    s32 temp_r5_2 = sub_DllPorocCase_000002DC(temp_r5, sub_DllPorocCase_000002D4(M2C_FIELD(arg0, s32 *, 4), 2));
    s32 temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38);
    { u8 * ld0 = M2C_FIELD(arg0, u8 **, 0x14); sub_DllPorocCase_00000A0C(ld0, M2C_FIELD(arg0, s32 *, 4));
     }sub_DllPorocCase_00000A14((M2C_FIELD(arg0, s32 *, 0x10)), M2C_FIELD(arg0, s32 *, 4), sub_DllPorocCase_00000284(M2C_FIELD(arg0, u8 **, 0x14)), (M2C_FIELD(arg0, s32 *, 0x10)));
    sub_DllPorocCase_00000A1C(arg0_t->m_10);
    s32 temp_r3_2 = sub_DllPorocCase_00000284(M2C_FIELD(arg0, u8 **, 0x14));
    sub_DllPorocCase_00000A24(temp_r7, M2C_FIELD(arg0, s32 *, 4), 1, temp_r3_2, -1, 0);
    sub_DllPorocCase_00000A2C(M2C_FIELD(arg0_s, s32 *, 0x10));
    u8 * v_14_2 = M2C_FIELD(arg0_s, u8 **, 0x14);
    sub_DllPorocCase_00000A34(temp_r7, M2C_FIELD(arg0_s, s32 *, 4), M2C_FIELD(M2C_FIELD(v_14_2, u8 **, 0xC), s32 *, 0x10), temp_r6, temp_r5_2, 3, 0);
    u8 * v_14 = M2C_FIELD(arg0_s, u8 **, 0x14);
    sub_DllPorocCase_00000A34(temp_r7, M2C_FIELD(arg0_s, s32 *, 4), M2C_FIELD(M2C_FIELD(v_14, u8 **, 0xC), s32 *, 0x10), temp_r6, temp_r5_2, 0, 0);
    s32 temp_r2 = sub_DllPorocCase_00000284(M2C_FIELD(arg0_s, u8 **, 0x14));
    sub_DllPorocCase_00000A3C(temp_r7, M2C_FIELD(arg0_s, s32 *, 4), temp_r2, temp_r6, 5, 0);
    u8 * v_14_3 = M2C_FIELD(arg0_s, u8 **, 0x14);
    sub_DllPorocCase_00000A34(temp_r7, M2C_FIELD(arg0_s, s32 *, 4), M2C_FIELD(M2C_FIELD(v_14_3, u8 **, 0xC), s32 *, 0x10), temp_r6, temp_r5_2, 4, 0);
    sub_DllPorocCase_00000A44(temp_r7, M2C_FIELD(arg0_s, s32 *, 4), 1, sub_DllPorocCase_00000284(M2C_FIELD(arg0_s, u8 **, 0x14)), 0);
    sub_DllPorocCase_00000A4C(M2C_FIELD(arg0_s, u8 **, 0x14), M2C_FIELD(arg0_s, s32 *, 4));
    
    u8 * v_14_4 = M2C_FIELD(arg0_s, u8 **, 0x14);
    sub_DllPorocCase_00000A34(temp_r7, M2C_FIELD(arg0_s, s32 *, 4), M2C_FIELD(M2C_FIELD(v_14_4, u8 **, 0xC), s32 *, 0x10), temp_r6, temp_r5_2, 0xA, 0);
    sub_DllPorocCase_00000A34(temp_r7, M2C_FIELD(arg0_s, s32 *, 4), M2C_FIELD(arg0_s, s32 *, 0x30), temp_r6, temp_r5_2, 8, 0);
    sub_DllPorocCase_00000A54(M2C_FIELD((arg0_s + 4), s32 *, 0x10), M2C_FIELD(arg0_s, s32 *, 4));
}
