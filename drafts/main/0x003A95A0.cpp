//@flags: fpreg
#include <math.h>
//! 0x003A95A0 sub_main_003A95A0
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


extern "C" f32 f_Code_002DBEFC(f32, f32);
extern "C" s32 sub_main_003A9654(void);
extern "C" s32 sub_main_003A971C(u8 *, f32);



//! 0x003A95A0 sub_main_003A95A0
static __forceinline f32 Call1(f32 a0, const f32 &a1) { return f_Code_002DBEFC(a0, a1); }
extern "C" void sub_main_003A95A0(u8 *arg0, u8 *arg1) {
    f32 *at_0;
    u8 * h11 = arg0;
    u8 *arg1_c = arg1;
    u8*arg0_c = h11;
    f32 one = 1.0f;
    f32 temp_s16;
    f32 temp_s16_c2;
    u8 * h4 = arg0_c;
    f32 temp_s16_c;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s19_c;
    {
        at_0 = &M2C_FIELD(arg0_c, f32 *, 0x4C);
        *at_0 = (f32) M2C_FIELD(arg1_c, f32 *, 0);
    }
    u8 * h17 = h4;
    f32 h14 = (f32) M2C_FIELD(arg1_c, f32 *, 4);
    u8 * h1 = h17;
    M2C_FIELD(h17, f32 *, 0x50) = h14;
    M2C_FIELD(h17, f32 *, 0x54) = (f32) M2C_FIELD(arg1_c, f32 *, 8);
    sub_main_003A9654();
    u8 * h3 = h17;
    h3 = h3;
    f32 h10 = M2C_FIELD(h3, f32 *, 0x4C);
    temp_s19 = M2C_FIELD(h3, f32 *, 0x40) - h10;
    temp_s19_c = temp_s19;
    u8 * h8 = h1;
    f32 h9 = M2C_FIELD(h8, f32 *, 0x48);
    arg1_c = h8;
    f32 h7 = M2C_FIELD(arg1_c, f32 *, 0x54);
    temp_s16 = h9 - h7;
    temp_s16_c2 = temp_s16;
    u8 * arg0_c_t84 = h17;
    f32 h6 = temp_s16_c2;
    f32 h15 = M2C_FIELD(arg0_c_t84, f32 *, 0x44);
    temp_s16_c = h6;
    f32 h12 = M2C_FIELD(arg0_c_t84, f32 *, 0x50);
    h9 = h15 - h12;
    temp_s16_c = temp_s16_c;
    M2C_FIELD(h17, f32 *, 0x5C) = (f32) (f_Code_002DBEFC(temp_s19_c, temp_s16_c) * 0.024543693f);
    f32 h0 = temp_s19_c * temp_s19_c;
    temp_s18 = h9;
    h12 = 0.024543693f;
    f32 h5 = temp_s16_c;
    f32 sq = (h0) + (h5 * h5);
    f32 h16 = temp_s18;
    f32 neg_s18 = -h16;
    f32 h13 = (f32) (Call1(neg_s18, sqrtf((h0) + (h5 * h5))) * h12);
    M2C_FIELD(h17, f32 *, 0x58) = h13;
    M2C_FIELD(h17, f32 *, 0x60) = 0.0f;
    u8 * h2 = h17;
    sub_main_003A971C(h2, 1.0f);
}
