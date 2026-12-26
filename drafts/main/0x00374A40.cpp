//! 0x00374A40 sub_main_00374A40
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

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


extern "C" s32 sub_main_001288DC(s32, s32, s32, void *, s32 *);
extern "C" s32 sub_main_0012894C(s32, s32, s32 *);
extern "C" void *sub_main_0012BB30(s32, s32, int, int);
extern "C" s32 sub_main_00137A30(s32, s32, s32, s32, int, s32 *);
extern "C" s32 sub_main_00139DA4(void* allocation);





extern "C" s32 sub_main_00374A40(u8 *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 * h7 = arg0;
    u8 *arg0_s = arg0;
    // separate frame slots (an array made armcc hoist a shared base register):
    // w0=sp8, w1=spC, rec[3]=sp10..sp18, w6=sp20
    s32 w0;
    s32 w1;
    s32 rec[3];
    s32 w6;
    void *temp_r5;
    s32 var_r0;
    if (arg5 == 0) {
        goto block_6;
    }
    var_r0 = sub_main_00137A30(arg3, arg4, arg2, arg1, 0x80, &w0);
    if (var_r0 == 0) {
        goto block_5;
    }
    bool h0 = !(M2C_FIELD(arg0, s32 *, 0x3C) != 0);
    u8 * h2 = h7;
    if (h0) {
        M2C_FIELD(h2, s32 *, 0x3C) = var_r0;
    }
block_4:
    {
        h7 = arg0;
        s32 *at_1 = &M2C_FIELD(h7, s32 *, 0x44);
        u32 h8 = M2C_FIELD(h7, s32 *, 0x44);
        *at_1 = (s32) (h8 | 8);
    }
    int kHeld1 = 1;
    var_r0 = kHeld1;
block_5:
    return var_r0;
block_6:
    s32 arg3_in_2 = arg3;
    s32 arg4_in_3 = arg4;
    sub_main_0012894C(arg3_in_2, arg4_in_3, &w1);
    kHeld1 = kHeld1;
    int kHeld1_in = kHeld1;
    w0 = w1;
    {
        void * rc = sub_main_0012BB30(arg1, w1, 0x80, kHeld1_in);
        void * h10 = rc;
        temp_r5 = h10;
    }
    s32 arg4_in_2 = arg4;
    void * temp_r5_in = temp_r5;
    w6 = 0;
    sub_main_0012894C(arg4_in_2, arg4_in_2, &rec[0]);
    arg3 = arg3;
    void * h5 = temp_r5_in;
    s32 h9 = rec[2];
    sub_main_001288DC(arg3, h9, rec[0], h5, &w6);
    if (!(w6 >= 0)) {
        void * h4 = temp_r5_in;
        void * h6 = h4;
        h4 = h6;
        sub_main_00139DA4(h4);
        return 0;
    }
    u8 * h1 = arg0_s;
    arg0 = h1;
    bool h3 = !(M2C_FIELD(arg0, s32 *, 0x3C) != 0);
    arg0_s = arg0;
    if (h3) {
        arg0_s = arg0_s;
        arg0 = arg0_s;
        M2C_FIELD(arg0, void **, 0x3C) = temp_r5_in;
    }
    goto block_4;
}
