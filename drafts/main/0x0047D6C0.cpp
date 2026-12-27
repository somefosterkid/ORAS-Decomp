//! 0x0047D6C0 sub_main_0047D6C0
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011C844(s32, u8 **, int, int);
extern "C" s8 sub_main_001234B0(s32, int);
extern "C" void *sub_main_00123574(int, u8 **);
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_0036DC68(s32, s8 *, u8 *, u8 *);







extern s32 data_005E1004;

static __forceinline u8 * Step1(u8 **arg2_c, s8 *sp0, u8 * &temp_r3, int kHeld6C, u8 *const &temp_r0_4_c, int const &c1) {
    u8 *temp_r2;
    sp0[0] = c1;
    M2C_FIELD(sp0, s32 *, 0x4) = kHeld6C;
    temp_r2 = temp_r0_4_c + 8;
    temp_r3 = temp_r0_4_c + 0xC;
    s32 const &c0 = 0;
    M2C_FIELD(sp0, s32 *, 0x8) = c0;
    sp0[12] = 0;
    M2C_FIELD(sp0, u8 ** *, 0x18) = arg2_c;
    M2C_FIELD(sp0, s32 *, 0x1C) = 4;
    {
        u8 * *at_2 = &M2C_FIELD(sp0, u8 * *, 0x20);
        *at_2 = temp_r2;
    }
    return temp_r2;
}
extern "C" s32 sub_main_0047D6C0(u8 *arg0, s32 arg1, u8 **arg2, s32 arg3, u32 arg4, s32 arg5) {
    s32 kept;
    s32 h1 = 4;
    u8 *arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    u8 **arg2_c = arg2;
    s8 sp0[40];
    s16 temp_r0;
    void *temp_r0_2;
    void *temp_r0_6;
    s32 var_r6;
    s32 var_r7;
    s8 temp_r0_3;
    s8 temp_r0_5;
    u8 *temp_r0_4;
    u8 *temp_r2;
    u8 *temp_r3;
    int kHeld6C = 0x1;
    var_r7 = arg5;
    var_r6 = 1;
    if (M2C_FIELD(arg0_c, s32 *, 0x10) == 0) {
        goto block_3;
    }
    sub_00126174(0, 0, 0);
    var_r6 = 0;
block_2:
    return var_r6;
block_3:
    if (!(arg3 <= 0)) {
        if (arg3 > 0xFA) {
            goto block_6;
        }
        if (arg4 < 0x41U) {
            goto block_7;
        }
    }
block_6:
    sub_00126174(0, 0, 0);
    return 0;
block_7:
    temp_r0 = (s16) arg3;
    M2C_FIELD(arg0_c, s16 *, 8) = temp_r0;
    temp_r0_2 = sub_main_00123574(temp_r0 * 4, arg2_c);
    M2C_FIELD(arg0_c, void **, 0x10) = temp_r0_2;
    u32 arg1_135 = M2C_FIELD(arg0_c, s16 *, 8) * 4;
    sub_main_0015EBE0(temp_r0_2, arg1_135);
    M2C_FIELD(arg0_c, s32 *, 4) = arg1;
    s32 arg1_in = arg1;
    temp_r0_3 = sub_main_001234B0(arg1_in, 0x6C);
    M2C_FIELD(arg0_c, s8 *, 0xC) = temp_r0_3;
    if (!(temp_r0_3 != 0)) {
        sub_main_0011C844(M2C_FIELD(arg0_c, s32 *, 4), arg2_c, 0x6C, 0);
    }
    temp_r0_4 = sub_main_001235A8(0x10, arg2_c);
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(temp_r0_4, s32 **, 0) = &data_005E1004;
        M2C_FIELD(temp_r0_4, u8 **, 4) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
    }
    u8 * h2 = temp_r0_4;
    u8 * h5 = h2;
    u8 * temp_r0_4_c = h5;
    bool h3 = var_r7 != 0;
    M2C_FIELD(arg0_c, u8 **, 0x14) = temp_r0_4_c;
    if (!(h3)) {
        {
            
            var_r7 = (M2C_FIELD(*arg2_c, s32 (**)(u8 **), 0x34)(arg2_c));
        }
    }
    var_r6 = 0;
    if (M2C_FIELD(temp_r0_4_c, u8 **, h1) == 0) {
        {
            u8 * *at = &M2C_FIELD(temp_r0_4_c, u8 **, h1);
            *at = arg0_c;
        }
        int const &c1 = 0x10;
        s32 h0 = var_r7;
        temp_r2 = Step1(arg2_c, sp0, temp_r3, kHeld6C, temp_r0_4_c, c1);
        M2C_FIELD(sp0, u8 * *, 0x24) = temp_r3;
        M2C_FIELD(sp0, s32 *, 0x4) = (s8)h0;
        {
            (&M2C_FIELD(sp0, s32 *, 0x10))[0] = h0;
            (&M2C_FIELD(sp0, s32 *, 0x10))[1] = 0;
        }
        sub_main_0036DC68(M2C_FIELD(M2C_FIELD(temp_r0_4_c, u8 **, h1), s32 *, h1), &sp0[0], temp_r2, temp_r3);
    } else {
        kept = 0;
        s32 arg6_0 = kept;
        sub_00126174(arg6_0, kept, (u8)kept);
        var_r6 = 0;
        s32 h4 = (s8)kept;
        sub_00126174(h4, h4, h4);
    }
    temp_r0_5 = (s8) arg4;
    M2C_FIELD(arg0_c, s8 *, 0xA) = temp_r0_5;
    if ((s32) temp_r0_5 <= 0) {
        goto block_2;
    }
    temp_r0_6 = sub_main_00123574(temp_r0_5 * h1, arg2_c);
    M2C_FIELD(arg0_c, void **, 0x18) = temp_r0_6;
    u32 arg1_179 = M2C_FIELD(arg0_c, s8 *, 0xA) * h1;
    sub_main_0015EBE0(temp_r0_6, arg1_179);
    M2C_FIELD(arg0_c, s8 *, 0xB) = 0;
    goto block_2;
}
