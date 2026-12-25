//! DllField:0x000AE504 sub_DllField_000AE504
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000D88(void* a, u32 b);
extern "C" s32 sub_DllField_00001300(void* set, u32 idx);
extern "C" s32 sub_DllField_00003B00(s32, s32);
extern "C" s32 sub_DllField_00004FC8(...);
extern "C" s32 sub_DllField_000735FC(...);
extern "C" s32 sub_DllField_00073FD0(...);
extern "C" s32 sub_DllField_0007412C(...);









extern s32 data_DllField_000FBDBC;
extern s32 data_DllField_000FBDCC;
extern s32 data_DllField_001423B0;
extern s32 sub_DllField_000EB918;

extern "C" void sub_DllField_000AE504(u8 *arg0) {
    s32 *temp_r3;
    u32 var_r5;
    u32 var_r4_4;
    s32 var_r7;
    s32 var_r4_3;
    s32 var_r4_2;
    s32 var_r4;
    s32 temp_r8;
    s32 temp_r0_3;
    s32 temp_r0_2;
    s32 temp_r0;
    s32 *temp_r5;
    s32 sp30[3];
    s32 sp0[12];
    u8* arg0_c7;
    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_r5 = 0;
    var_r4 = 0;
loop_1:
    arg0_c7 = arg0;
    temp_r0 = sub_DllField_00003B00(M2C_FIELD(arg0_c7, s32 *, 0x110), var_r4);
    if (sub_DllField_00000D88((void *)(*M2C_FIELD(arg0_c7, s32 **, 0x100) + 0x13140), (u16) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FBDBC) + (temp_r0 * 4))), s32 *, 0)) == 0) {
        goto block_3;
    }
    (&sp0[0])[var_r5] = temp_r0;
    var_r5 += 1;
block_3:
    var_r4 += 1;
    if (var_r4 < 4) {
        goto loop_1;
    }
    if (var_r5 == 0) {
        goto block_6;
    }
    var_r4_2 = 0;
    goto block_7;
block_6:
    goto block_18;
block_7:
    if (var_r5 >= 4U) {
        goto block_11;
    }
block_8:
    { s32 ld0 = M2C_FIELD(arg0_c7, s32 *, 0x110); temp_r0_2 = sub_DllField_00003B00(ld0, var_r4_2);
     }if (sub_DllField_00000D88((void *)(*M2C_FIELD(arg0_c7, s32 **, 0x100) + 0x13140), (u16) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FBDBC) + (temp_r0_2 * 4))), s32 *, 0)) != 0) {
        goto block_10;
    }
    (&sp0[0])[var_r5] = temp_r0_2;
    var_r5 += 1;
block_10:
    var_r4_2 += 1;
    if (var_r4_2 < 4) {
        goto block_7;
    }
block_11:
    sub_DllField_00004FC8(M2C_FIELD(arg0_c7, s32 *, 0x110), &sp0[0]);
    __aeabi_vec_ctor_nocookie_nodtor(&sp0[0], &sub_DllField_000EB918, 0xC, 4);
    var_r4_3 = 0;
loop_12:
    u8 * arg0_c = arg0_c7;
sub_DllField_00073FD0(&sp30[0], arg0_c, 0, *M2C_FIELD((&data_DllField_001423B0 + M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FBDCC) + (var_r4_3 * 4))), s32 *, 0)), s32 **, 0));
temp_r3 = &sp0[0] + (var_r4_3 * 3);
    var_r4_3 += 1;
    CopyBlockTo<s32, 3>((s32 *) &M2C_FIELD(temp_r3, s32 *, 0x0), (const s32 *) &sp30[0]);
    if (var_r4_3 < 4) {
        goto loop_12;
    }
    var_r7 = 0;
loop_14:
    temp_r0_3 = sub_DllField_00003B00(M2C_FIELD(arg0_c, s32 *, 0x110), var_r7);
    {
        s32 * rc = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_001423B0) + (temp_r0_3 * 4))), s32 **, 0);
        temp_r5 = rc;
    }
    s32 *rec = &sp0[0] + (var_r7 * 3);
    sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(arg0_c, void **, 0x98), *temp_r5), rec);
    {
        s32 rc = sub_DllField_00000D88((void *)(*M2C_FIELD(arg0_c, s32 **, 0x100) + 0x13140), (u16) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FBDBC) + (temp_r0_3 * 4))), s32 *, 0));
        temp_r8 = rc;
    }
    var_r4_4 = 0;
loop_15:
    sub_DllField_0007412C(arg0_c, 0, M2C_FIELD(((s32 *)((u8 *)(temp_r5) + (var_r4_4 * 4))), s32 *, 0), temp_r8);
    var_r4_4 += 1;
    if (var_r4_4 < 3U) {
        goto loop_15;
    }
    var_r7 += 1;
    if (var_r7 < 4) {
        goto loop_14;
    }
    return;
block_18:
    sub_DllField_00000330(0, 0, 0);
    var_r4_2 = 0;
    goto block_8;
}
