//@flags: fpreg
//! DllField:0x00007EAC sub_DllField_00007EAC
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


#include "Vec3.h"
extern "C" void *sub_DllField_00000228(u8 *);
extern "C" s32 sub_DllField_00000308(...);
extern "C" s32 sub_DllField_00000340(u8 *, int);
extern "C" s32 sub_DllField_000003A0(s32, int);
extern "C" s32 sub_DllField_000003B0(s32);
extern "C" s32 sub_DllField_00000440(...);
extern "C" s32 sub_DllField_00000448(...);
extern "C" s32 sub_DllField_00000478(...);
extern "C" s32 sub_DllField_00000480(s32);
extern "C" s32 sub_DllField_00000488(u8 *);
extern "C" s32 sub_DllField_00000490(s32, int, s32, Vec3 *);
extern "C" s32 sub_DllField_00000498(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllField_000075CC(u8 *);
extern "C" s32 sub_DllField_00007860(u8 *);
extern "C" s32 sub_DllField_00007B44(u8 *);
extern "C" s32 sub_DllField_00093640(u8 *);
















extern s32 data_DllField_000FC8FC[];
extern s32 data_DllField_000FCBA0;

//! DllField:0x00007EAC sub_DllField_00007EAC
extern "C" void sub_DllField_00007EAC(u8 *arg0) {
    u8*arg0_c = arg0;
    u8* arg0_c79;
    Vec3 sp0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r7;
    s32 temp_r7_c;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r8;
    s32 *temp_r5;
    arg0_c79 = arg0_c;
    u8 * arg0_l = arg0_c79;
    u8 *arg0_l_s = arg0_l;
    if (!(M2C_FIELD(arg0_l, u8 *, 0x1C0) == M2C_FIELD(arg0_l, u8 *, 0x1C1))) {
        goto block_3;
    }
    goto block_4;
block_3:
    sub_DllField_00093640(arg0_l);
block_4:
    sub_DllField_00007860(arg0_l);
    if (!(M2C_FIELD(arg0_l, s8 *, 0x1C1) != 1)) {
        u8 * arg0_l_c = arg0_l;
        if (!(M2C_FIELD(arg0_l_c, s32 *, 0x88) == -1)) {
            if (sub_DllField_00000308(sub_DllField_00000228(arg0_l_c), 0, M2C_FIELD(arg0_l_c, s32 *, 0x88)) == 0) {
                goto block_9;
            }
        }
        sub_DllField_000003A0(M2C_FIELD(arg0_l_c, s32 *, 0x1208), 1);
        sub_DllField_00000478(M2C_FIELD(arg0_l_c, s32 *, 0x1208), sub_DllField_00000340(arg0_l_c, 0), data_DllField_000FC8FC[M2C_FIELD(arg0_l_c, u16 *, 0x120C) * 7]);
    }
    sub_DllField_00000480(M2C_FIELD(arg0_l_s, s32 *, 0x1208));
block_9:
    sub_DllField_00000480(M2C_FIELD(arg0_l_s, s32 *, 0x1C4));
    sub_DllField_000075CC(arg0_l_s);
    sub_DllField_00000488(arg0_l_s);
    if (!(M2C_FIELD(arg0_l_s, s32 *, 0x8C) == 0)) {
        var_r4 = 0;
        goto loop_12;
    }
    goto block_19;
loop_12:
    temp_r5 = (s32 *)((u8 *)(&data_DllField_000FCBA0) + (var_r4 * 0x10));
    temp_r8 = arg0_l_s + (var_r4 * 0xC) + 0xC0;
    sub_DllField_00000448(&sp0, sub_DllField_00000228(arg0_l_s), 0, M2C_FIELD(temp_r5, s32 *, 8));
    sub_DllField_00000490(M2C_FIELD(arg0_l_s, s32 *, 0x5C), 0, M2C_FIELD(temp_r5, s32 *, 0xC), &sp0);
    temp_r7 = sub_DllField_00000440(sub_DllField_00000228(arg0_l_s), 0, M2C_FIELD(temp_r5, s32 *, 0));
    temp_r7_c = temp_r7;
    var_r0 = 0;
    if (!(M2C_FIELD((arg0_l_s + (var_r4 * 4)), s32 *, 0x180) == 0)) {
        var_r0 = sub_DllField_000003B0(M2C_FIELD(arg0_l_s, s32 *, 0x8C));
        if (var_r0 == 0) {
            goto block_15;
        }
        var_r0 = 1;
    }
block_15:
    if (!(!(temp_r7_c & ~var_r0))) {
        if (M2C_FIELD(temp_r8, u8 *, 8) == 0) {
            goto block_26;
        }
    }
    sub_DllField_00000498(sub_DllField_00000228(arg0_l_s), 0, M2C_FIELD(temp_r5, s32 *, 0xC), 0);
block_18:
    var_r4 += 1;
    if (var_r4 < 0x10) {
        goto loop_12;
    }
block_19:
    sub_DllField_00007B44(arg0_l_s);
    if (M2C_FIELD(arg0_l_s, u8 *, 0x1C1) != 1) {
        goto block_25;
    }
    sub_DllField_00000228(arg0_l_s);
    temp_r0 = arg0_l_s + 0x1000 + 0x4D0;
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x24);
    if ((M2C_FIELD(temp_r0, f32 *, 0xC) - M2C_FIELD(temp_r0, f32 *, 4)) >= (f32) temp_r1) {
        goto block_25;
    }
    temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x1C);
    if (!(temp_r2 == 0x10)) {
        var_r1 = temp_r2 + 1;
        goto block_24;
    }
    goto block_27;
block_24:
    M2C_FIELD(temp_r0, s32 *, 0x1C) = var_r1;
block_25:
    return;
block_26:
    sub_DllField_00000498(sub_DllField_00000228(arg0_l_s), 0, M2C_FIELD(temp_r5, s32 *, 0xC), 1);
    goto block_18;
block_27:
    temp_r2_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    if (!(temp_r2_2 < temp_r1)) {
        var_r1 = 0;
        goto block_30;
    }
    var_r1 = temp_r2_2 + 1;
block_30:
    M2C_FIELD(temp_r0, s32 *, 0x20) = var_r1;
    if (temp_r2_2 >= temp_r1) {
        goto block_24;
    }
    return;
}
