//! DllDendouPC:0x0000247C sub_DllDendouPC_0000247C
#include "types.h"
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


extern "C" s32 sub_DllDendouPC_000001D0(u8 *, int, int, int, int);
extern "C" Unk_DllBattle_Obj8 *sub_DllDendouPC_000001D8(u8 *, int);
extern "C" s32 sub_DllDendouPC_000001E0(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" u8 *sub_DllDendouPC_000001F0(u32 size, void* heap);
extern "C" s32 sub_DllDendouPC_000002F0(u8 *, int, int, int, int);
extern "C" u8 *sub_DllDendouPC_00000410(u8 *, u8 *);
extern "C" s32 sub_DllDendouPC_00000418(u8 *, u8 *, int, int);
extern "C" s32 sub_DllDendouPC_00000420(u8 *, u8 *, int, int, int);
extern "C" s32 sub_DllDendouPC_00000428(u8 *, int, u8 *);
extern "C" s32 sub_DllDendouPC_00000430(u8 *, int, u8 *);
extern "C" s32 sub_DllDendouPC_00000438(...);
extern "C" s32 sub_DllDendouPC_00000440(u8 *, int);
extern "C" s32 sub_DllDendouPC_00000448(...);
extern "C" s32 sub_DllDendouPC_00000450(u8 *, int, int, u8 *, int);
extern "C" s32 sub_DllDendouPC_00000458(...);
extern "C" s32 sub_DllDendouPC_00000460(u8 *);
extern "C" u8 *sub_DllDendouPC_00000468(...);
extern "C" s32 sub_DllDendouPC_00000470(u8 *, u8 *);
extern "C" u8 *sub_DllDendouPC_00000478(u8 *, s32, s32, int, u8 *, int);
extern "C" s32 sub_DllDendouPC_00000480(u8 *);
extern "C" s32 sub_DllDendouPC_00000488(u8 *, s32);
extern "C" s32 sub_DllDendouPC_00000490(u8 *);
extern "C" s32 sub_DllDendouPC_00000498(u8 *, int);
extern "C" s32 sub_DllDendouPC_000004A0(u8 *, u8 *, s32, int);
























extern s32 data_DllDendouPC_000040E0;
extern s32 data_DllDendouPC_000040F0;
extern s32 data_DllDendouPC_00004104;
extern s32 data_DllDendouPC_00004134;
extern s32 data_DllDendouPC_000042BC;

static __forceinline u8 * Step1(u8 *arg1, u8 *var_r0_2, u8 *arg0_c) {
    s32 spC;
    s32 temp_fp;
    u8 *temp_r0;
    u8 *temp_r2;
    temp_fp = M2C_FIELD(arg0_c, s32 *, 0);
    u8 * arg1_in = arg1;
    u8 *part = arg0_c + 0x4;
    u8 * part_in = part;
    spC = sub_DllDendouPC_00000460(M2C_FIELD(part_in, u8 **, 0x0));
    temp_r0 = sub_DllDendouPC_00000468(var_r0_2, arg1_in, temp_fp, spC, sub_DllDendouPC_000001D8(M2C_FIELD(part_in, u8 **, 0x0), 1), &data_DllDendouPC_000040E0, 2);
    temp_r2 = (u8 *)((s32 *)((u8 *)(&data_DllDendouPC_000042BC) + 0x48));
    {
        s32 **at_1 = &M2C_FIELD(temp_r0, s32 **, 0);
        *at_1 = &data_DllDendouPC_000042BC;
    }
    u8 *temp_r0_24 = temp_r0 + 0x24;
    M2C_FIELD(temp_r0_24, u8 **, 0x50) = temp_r2;
    M2C_FIELD(temp_r0_24, u8 **, 0x60) = (u8 *) (temp_r2 + 0x24);
    M2C_FIELD((temp_r0_24 + 0x60), s32 *, 4) = 0;
    var_r0_2 = temp_r0;
    sub_DllDendouPC_00000470(temp_r0, temp_r0_24 + 0x60);
    return var_r0_2;
}
static __forceinline Unk_DllBattle_Obj8 * Call1(u8 * const &a0, const s32 &a1) { return sub_DllDendouPC_000001D8(a0, a1); }
extern "C" void sub_DllDendouPC_0000247C(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 * arg0_self = arg0;
    s32 spC;
    s32 temp_fp;
    s32 var_r5;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    var_r0 = sub_DllDendouPC_000001F0(0x40, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllDendouPC_00000410(var_r0, arg1);
    }
    M2C_FIELD(arg0, u8 **, 4) = var_r0;
    sub_DllDendouPC_00000418(var_r0, arg1, 0x80, 0xA);
    sub_DllDendouPC_00000420(M2C_FIELD(arg0, u8 **, 4), arg1, 0, 0, 0);
    sub_DllDendouPC_00000428(M2C_FIELD(arg0, u8 **, 4), 2, arg1);
    sub_DllDendouPC_00000430(M2C_FIELD(arg0, u8 **, 4), 1, arg1);
    sub_DllDendouPC_00000438(M2C_FIELD(arg0, u8 **, 4), 0, &data_DllDendouPC_000040F0, 1, arg1, 1);
    sub_DllDendouPC_00000440(M2C_FIELD(arg0, u8 **, 4), 0x10000);
    sub_DllDendouPC_00000448(M2C_FIELD(arg0, u8 **, 4), &data_DllDendouPC_00004104, 0, 2, 1, 0);
    sub_DllDendouPC_00000450(M2C_FIELD(arg0, u8 **, 4), 0x65, 1, arg1, 8);
    sub_DllDendouPC_00000458(M2C_FIELD(arg0, u8 **, 4), 1, &data_DllDendouPC_00004134, 6);
    var_r0_2 = sub_DllDendouPC_000001F0(0x8C, M2C_FIELD(arg1, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = Step1(arg1, var_r0_2, arg0);
    }
    M2C_FIELD(arg0, u8 **, 0x90) = var_r0_2;
    s32 arg2_in = arg2;
    if ((var_r0_3 = sub_DllDendouPC_000001F0(0x24, M2C_FIELD(arg1, void **, 4))) != 0) {
        var_r0_3 = sub_DllDendouPC_00000478(var_r0_3, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), 6, arg1, 1);
    }
    M2C_FIELD(arg0, u8 **, 0x10) = var_r0_3;
    sub_DllDendouPC_00000480(var_r0_3);
    var_r5 = 0;
    do {
        sub_DllDendouPC_00000488(M2C_FIELD(arg0, u8 **, 0x10), var_r5);
        var_r5 += 1;
    } while (var_r5 < 6);
    sub_DllDendouPC_00000490(M2C_FIELD(arg0, u8 **, 0x10));
    sub_DllDendouPC_00000498(arg0_self + 0x14, 0x78);
    sub_DllDendouPC_000001D0(M2C_FIELD(arg0_self, u8 **, 4), 0, 0, 1, 1);
    const s32 &k_10 = 0;
    sub_DllDendouPC_000001E0(Call1(M2C_FIELD(arg0_self, u8 **, 4), 1), k_10, 1.0f);
    const s32 &k_5 = 0;
    sub_DllDendouPC_000001D0(M2C_FIELD(arg0_self, u8 **, 4), k_5, 2, 1, 1);
    const f32 &k_17 = 1.0f;
    const s32 &k_22 = 1;
    sub_DllDendouPC_000001E0(sub_DllDendouPC_000001D8(M2C_FIELD(arg0_self, u8 **, 4), k_22), 2, k_17);
    const s32 &k = 0;
    const s32 &k_2 = 1;
    const s32 &k_3 = 1;
    const s32 &k_4 = 1;
    const s32 &k_23 = 0;
    sub_DllDendouPC_000001D0(M2C_FIELD(arg0_self, u8 **, 4), k_23, 1, k_3, k_4);
    const s32 &k_11 = 1;
    const f32 &k_12 = 1.0f;
    sub_DllDendouPC_000001E0(sub_DllDendouPC_000001D8(M2C_FIELD(arg0_self, u8 **, 4), k_3), k_11, k_12);
    const s32 &k_6 = 1;
    const s32 &k_7 = 0;
    const s32 &k_8 = 1;
    const s32 &k_9 = 1;
    sub_DllDendouPC_000001D0(M2C_FIELD(arg0_self, u8 **, 4), k_6, k_7, k_8, k_9);
    const s32 &k_15 = 0;
    const f32 &k_16 = 1.0f;
    const s32 &k_24 = 1;
    sub_DllDendouPC_000001E0(sub_DllDendouPC_000001D8(M2C_FIELD(arg0_self, u8 **, 4), k_24), k_15, k_16);
    const s32 &k_18 = 1;
    const s32 &k_19 = 1;
    const s32 &k_20 = 1;
    const s32 &k_21 = 1;
    sub_DllDendouPC_000001D0(M2C_FIELD(arg0_self, u8 **, 4), k_18, k_19, 1, k_21);
    s32 k_13 = k_22;
    f32 k_14 = 1.0f;
    u8 *part_2 = arg0_self + 0x4;
    sub_DllDendouPC_000001E0(sub_DllDendouPC_000001D8(M2C_FIELD(part_2, u8 **, 0x0), k_11), k_13, k_14);
    sub_DllDendouPC_000002F0(M2C_FIELD(part_2, u8 **, 0x0), 1, 0x11, 0x12, 0);
    sub_DllDendouPC_000002F0(M2C_FIELD(part_2, u8 **, 0x0), 1, 0x25, 9, 0);
    sub_DllDendouPC_000002F0(M2C_FIELD(part_2, u8 **, 0x0), 1, 0x29, 0xA, 0);
    sub_DllDendouPC_000004A0(M2C_FIELD(part_2, u8 **, 0x0), arg1, arg2_in, 3);
}
