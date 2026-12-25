//@flags: fpreg
//! 0x003B4954 sub_main_003B4954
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u32 sub_main_0014EB30(void);
extern "C" u32 sub_main_0014EB54(u16);
extern "C" s32 sub_main_0014EB80(s32, s32);
extern "C" s32 sub_main_0014EBEC(u16);
extern "C" s32 sub_main_0014F3DC(s32, u32, int);
extern "C" s32 sub_main_0014F530(s32, u32, int);
extern "C" s32 sub_main_0014FB88(s32, u32, int);
extern "C" u32 sub_main_0014FDAC(...);
extern "C" s32 sub_main_0014FE54(...);
extern "C" s32 sub_main_00153260(s32);
extern "C" s32 sub_main_001532E0(...);
extern "C" s32 sub_main_00153318(...);













extern "C" void sub_main_003B4954(u8 *arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    u32 temp_r6_2;
    u32 var_r4;
    var_r4 = 0;
    do {
        const u32 &jt = var_r4;
        u32 var_r4_in = var_r4;
        if (jt >= 4U) {
            sub_00126174(0, 0, 0);
        } else {
            sub_main_0014FB88(M2C_FIELD(arg0, s32 *, 0xC), var_r4_in, 0);
            sub_main_0014F3DC(M2C_FIELD(arg0, s32 *, 0xC), var_r4_in, 0);
            sub_main_0014F530(M2C_FIELD(arg0, s32 *, 0xC), var_r4_in, 0);
        }
        var_r4 = (u32) (u8) (var_r4 + 1);
    } while (var_r4 < 4U);
    temp_r8 = sub_main_00153318(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r7 = sub_main_001532E0(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r6 = sub_main_00153318(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4 = sub_main_001532E0(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r6_2 = sub_main_0014FDAC(temp_r6, temp_r4, sub_main_00153260(M2C_FIELD(arg0, s32 *, 0xC)));
    sub_main_0014EB80(temp_r8, temp_r7);
    for (u32 i = 0; sub_main_0014EB30() > i; ++i) {
        if (sub_main_0014EB54(i) <= temp_r6_2) { sub_main_0014FE54(arg0, sub_main_0014EBEC(i)); } else { break; }
    }
}
