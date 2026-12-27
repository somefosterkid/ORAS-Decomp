//! 0x00370028 sub_main_00370028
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


extern "C" u8 *sub_main_001292C8(u8 *, u8 **, u8 *);
extern "C" u8 *sub_main_0012BB30(...);
extern "C" s32 sub_main_002020C8(void);
extern "C" u8 *sub_main_00202990(...);
extern "C" s32 sub_main_004F2E34(void);





extern s32 data_005DD810;
extern s32 data_005DD86C;

static inline void TwinHeld(u8 * arg0, u8 ** arg1_c, u8 * temp_r0, int kHeld)
{
    temp_r0 = sub_main_0012BB30(arg1_c, kHeld, M2C_FIELD(*arg1_c, s32 (**)(u8 **), 0x1C)(arg1_c), 1);
    if (!(temp_r0 == 0)) {
        sub_main_004F2E34();
    }
    M2C_FIELD(arg0, u8 **, 0xA4) = temp_r0;
}

static inline void TwinHeld(u8 * arg0, u8 ** arg1_c, u8 * temp_r0_2, u8 * temp_r7, u8 * var_r0_2, int kHeld)
{
      var_r0_2 = sub_main_0012BB30(arg1_c, kHeld, M2C_FIELD(*arg1_c, s32 (**)(u8 **), 0x1C)(arg1_c), 1);
      if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_main_001292C8(var_r0_2, arg1_c, temp_r0_2);
        M2C_FIELD(var_r0_2, s32 **, 0) = &data_005DD810;
        M2C_FIELD(var_r0_2, u8 **, 0x48) = temp_r0_2;
      }
      M2C_FIELD(temp_r7, u8 **, 0x34) = var_r0_2;
      M2C_FIELD(var_r0_2, s8 *, 0x1C) = 1;
      M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
}

static __forceinline void Part1(u8 **arg1_c_1, u8 *obj1) { u8 *var_r0; { int k0 = 0x58 ; var_r0 = sub_main_0012BB30 ( arg1_c_1 , k0 , M2C_FIELD ( * arg1_c_1 , s32 ( * * ) ( u8 * * ) , 0x1C ) ( arg1_c_1 ) , 1 ) ; } if ( ! ( var_r0 == 0 ) ) { var_r0 = sub_main_00202990 ( var_r0 , sub_main_002020C8 ( ) ) ; } M2C_FIELD ( obj1 , u8 * * , 0xA0 ) = var_r0 ; }
extern "C" void sub_main_00370028(u8 *arg0, u8 **arg1, s32 arg2) {
    s32 h2;
    u8 **arg1_c = arg1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r7;
    u8 *var_r0;
    u8 *var_r0_2;
    if (!(M2C_FIELD(arg0, u8 **, 0xA0) != 0)) {
        u8 ** h7 = arg1_c;
        Part1(h7, arg0);
    }
    if (!(M2C_FIELD(arg0, u8 **, 0xA4) != 0)) {
        TwinHeld(arg0, arg1, temp_r0, 6);
    }
    s32 h5 = arg2;
    s32 h10 = h5;
    if (h5 != 0) {
block_9:
        {
            s32 size_c = 0xC;
            temp_r0_2 = sub_main_0012BB30(arg1_c, size_c, M2C_FIELD(*arg1_c, s32 (**)(u8 **), 0x1C)(arg1_c), 1);
        }
        if (!(temp_r0_2 == 0)) {
            u8 * first1 = (u8 *) M2C_FIELD(arg0, u8 **, 0xA0);
            s32 first2 = (s32) M2C_FIELD((arg0 + 0xA0), s32 *, 4);
            M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005DD86C;
            M2C_FIELD(temp_r0_2, u8 **, 4) = first1;
            M2C_FIELD((temp_r0_2 + 4), s32 *, 4) = first2;
        }
        h2 = h10;
        temp_r7 = arg0 + (h2 * 4);
        u8 * h0 = temp_r0_2;
        if (!(M2C_FIELD(temp_r7, u8 **, 0x34) != 0)) {
            u8 * h8 = arg0;
            u8 * h1 = h8;
            u8 * arg3_0 = h1;
            arg1_c = arg1_c;
            s32 h3 = 76;
            u8 h4 = h3;
            u8 * h6 = arg3_0;
            u8 * h9 = temp_r7;
            TwinHeld(h6, arg1_c, h0, h9, var_r0_2, h4);
        }
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        goto block_9;
    }
    return;
}
