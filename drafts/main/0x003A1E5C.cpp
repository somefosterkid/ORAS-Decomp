//@flags: fpreg
//! 0x003A1E5C sub_main_003A1E5C
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_main_0011DA9C(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_main_0012AAA0(s32, s32, int);
extern "C" s32 *sub_main_0012BB30(...);
extern "C" s32 sub_main_00138F88(s32, s32, s32, int, int);
extern "C" s32 sub_main_0016B670(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_main_003A2188(u8 *, s32);






static inline void TwinHeld(u8 * temp_r1_2, u8 * temp_r1_3, int kHeld)
{
    if ((u32) M2C_FIELD(temp_r1_2, u32 *, 0xAC) > kHeld) {
        temp_r1_3 = M2C_FIELD(temp_r1_2, u8 **, 0xA8);
        if (M2C_FIELD(temp_r1_3, u8 *, 0) != kHeld) {
            M2C_FIELD(temp_r1_3, s8 *, 1) = 1;
        }
    }
}

static inline void Part_sub_main_003A1E5C(u8 *arg0, s32 arg1, s8 arg3, u8 *h10, u8 *h1, s32 arg2_c, u8 **temp_r5) {
    f32 zero;
    s32 *temp_r0;
    s32 *temp_r0_5;
    s32 *temp_r1;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    u32 var_r6;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r5_2;
    {
        s32 h8 = 1;
        u16 size_c = 8;
        temp_r0 = sub_main_0012BB30(temp_r5, size_c, M2C_FIELD(*temp_r5, s32 (**)(u8 **), 0x1C)(temp_r5), h8);
    }
    M2C_FIELD(arg0, s32 **, 0x20) = temp_r0;
    M2C_FIELD((arg0 + 0x20), s32 *, 4) = 1;
    *temp_r0 = 0;
    var_r6 = 0;
    s32 h6 = arg1;
    var_r0 = 1;
    u8 * h7 = arg0;
    u8 * h9 = arg0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x24) > 1U) {
        do {
            var_r6 += 2;
            s32 h4 = var_r0 + 1;
            M2C_FIELD((M2C_FIELD(h9, s32 **, 0x20) + (var_r0 * 8)), s32 *, 0) = 0;
            temp_r0_2 = h4;
            var_r0 = (s8)temp_r0_2;
            u8 * h5 = arg0;
            temp_r1 = (s32 *)(M2C_FIELD(h5, u8 **, 0x20) + (var_r0 * 8));
            *temp_r1 = 0;
            var_r0 = temp_r0_2 + 1;
        } while ((u32) M2C_FIELD(arg0, u32 *, 0x24) > var_r6);
    }
    s32 h2 = h6;
    s32 arg1_in = h2;
    M2C_FIELD(arg0, s32 *, 0x28) = 0xFFFF;
    temp_r0_3 = sub_main_00138F88(M2C_FIELD(h1, s32 *, 4), M2C_FIELD(h1, s32 *, 0x30), arg1_in, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_3;
    sub_main_0012AAA0(M2C_FIELD(arg0, s32 *, 4), temp_r0_3, 0x10000);
    sub_main_003A2188(h7, arg2_c);
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x38);
    M2C_FIELD(temp_r0_4, s8 *, 0x45) = arg3;
    M2C_FIELD(temp_r0_4, s8 *, 0) = 0xC;
    M2C_FIELD(temp_r0_4, s32 *, 0x10) = 1;
    M2C_FIELD(temp_r0_4, s8 *, 0x48) = 1;
    temp_r0_5 = M2C_FIELD(arg0, s32 **, 0x20);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 **, 0x60) = temp_r0_5;
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x38);
    if (sub_main_0016B670((Unk_DllBattle_Obj8 *)(*temp_r0_5), 0) == 0) {
        sub_main_0011DA9C((Unk_DllBattle_Obj8 *)(*M2C_FIELD(temp_r5_2, u8 ***, 0x60)), 0, 1);
    }
    u8 ** h3 = M2C_FIELD(temp_r5_2, u8 ***, 0x60);
    temp_r1_2 = M2C_FIELD(*h3, u8 **, 4);
    TwinHeld(temp_r1_2, temp_r1_3, 0);
    zero = 0.0f;
    u8 * h11 = *M2C_FIELD(temp_r5_2, u8 ***, 0x60);
    temp_r0_6 = M2C_FIELD(h11, u8 **, 4);
    u32 h0 = (u32) M2C_FIELD(temp_r0_6, u32 *, 0xAC);
    if (IsIndexValid(0, h0)) {
        temp_r0_7 = M2C_FIELD(temp_r0_6, u8 **, 0xA8);
        if (M2C_FIELD(temp_r0_7, u8 *, 0) != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 8), f32 *, 0x10) = zero;
        }
    }
    M2C_FIELD(h10, s8 *, 0x1C) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
extern "C" void sub_main_003A1E5C(u8 *arg0, s32 arg1, s32 arg2, s8 arg3) {
    u8 * h10 = arg0;
    u8 * h1 = arg0;
    s32 arg2_c = arg2;
    u8 **temp_r5;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u8 ***, 4);
    Part_sub_main_003A1E5C(arg0, arg1, arg3, h10, h1, arg2_c, temp_r5);
}
