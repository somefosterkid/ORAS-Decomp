//@flags: fpreg
//! DllShinkaDemo:0x00002C94 sub_DllShinkaDemo_00002C94
#include "types.h"
extern "C" unsigned char data_0000351C[];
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


extern "C" s32 sub_DllShinkaDemo_00000468(s32, int);
extern "C" s32 sub_DllShinkaDemo_00000488(s32, s32, s32);
extern "C" s32 sub_DllShinkaDemo_00000490(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllShinkaDemo_00000510(s32, int, s32);
extern "C" s32 sub_DllShinkaDemo_00000540(s32, int);
extern "C" s32 sub_DllShinkaDemo_00000548(...);
extern "C" s32 sub_DllShinkaDemo_00000708(s32, int, u16);
extern "C" s32 sub_DllShinkaDemo_00000738(s32, int, int, int, int);
extern "C" s32 sub_DllShinkaDemo_00000740(s32, int, s32);
extern "C" s32 sub_DllShinkaDemo_000019B0(u8 *, u8 *);
extern "C" s32 sub_DllShinkaDemo_00002228(u8 *, const void *, s32);











extern s32 data_DllShinkaDemo_00004000;
extern s32 data_DllShinkaDemo_000040B8;

extern "C" void sub_DllShinkaDemo_00002C94(u8 *arg0, u8 *arg1) {
    s32 temp_r0_2;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r4;
    u32 temp_r0;
    u32 var_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    default:
        goto block_2;
    }
block_2:
    goto block_9;
sw0_0:
    sub_DllShinkaDemo_00000510(M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 8), s32 *, 0x18), 0, M2C_FIELD(arg1, s32 *, 0x28));
    sub_DllShinkaDemo_00000708(M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 8), s32 *, 0x18), 1, M2C_FIELD(arg0, u16 *, 0x38));
    sub_DllShinkaDemo_00002228(arg0, data_0000351C, M2C_FIELD(((s32 *)((u8 *)(&data_DllShinkaDemo_00004000) + 0x98)), s32 *, 4));
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
    M2C_FIELD(arg0, s32 *, 0x24) = 4;
    M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
block_9:
    return;
sw0_1:
    temp_r4 = *M2C_FIELD(arg1, u8 ***, 8);
    sub_DllShinkaDemo_00000488(M2C_FIELD(temp_r4, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x70), M2C_FIELD(temp_r4, s32 *, 0x78));
    sub_DllShinkaDemo_00000738(M2C_FIELD(temp_r4, s32 *, 0x18), 1, 0x1A, 3, 0);
    sub_DllShinkaDemo_00000738(M2C_FIELD(temp_r4, s32 *, 0x18), 1, 0x18, 4, 0);
    sub_DllShinkaDemo_00000490(M2C_FIELD(temp_r4, void **, 0x18), 1, 0xC, 1);
    sub_DllShinkaDemo_00000490(M2C_FIELD(temp_r4, void **, 0x18), 1, 0x12, 1);
    sub_DllShinkaDemo_00000548(M2C_FIELD(temp_r4, s32 *, 0x6C), sub_DllShinkaDemo_00000540(M2C_FIELD(temp_r4, s32 *, 0x18), 1), data_DllShinkaDemo_000040B8);
    sub_DllShinkaDemo_00000468(M2C_FIELD(temp_r4, s32 *, 0x6C), 1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    var_r0 = M2C_FIELD(arg0, u32 *, 8) + 1;
block_11:
    M2C_FIELD(arg0, u32 *, 8) = var_r0;
    return;
sw0_2:
    temp_r0_2 = sub_DllShinkaDemo_000019B0(arg0, arg1);
    if (!(temp_r0_2 != 1)) {
        var_r0 = 3;
        goto block_11;
    }
    if (!(temp_r0_2 == 5)) {
        return;
sw0_3:
        var_r4 = 0;
        temp_r6 = *M2C_FIELD(arg1, u8 ***, 8);
        do {
            if (sub_DllShinkaDemo_00000740(M2C_FIELD(temp_r6, s32 *, 0x18), 1, var_r4 + 0xA) == 0) {
                goto block_9;
            }
            var_r4 += 1;
        } while (var_r4 < 2);
    }
    temp_r4_2 = *M2C_FIELD(arg1, u8 ***, 8);
    sub_DllShinkaDemo_00000490(M2C_FIELD(temp_r4_2, void **, 0x18), 1, 0xC, 0);
    sub_DllShinkaDemo_00000490(M2C_FIELD(temp_r4_2, void **, 0x18), 1, 0x12, 0);
    sub_DllShinkaDemo_00000468(M2C_FIELD(temp_r4_2, s32 *, 0x6C), 0);
    M2C_FIELD(arg0, u32 *, 8) = 4U;
    return;
sw0_4:
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
        goto block_25;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), u8 *, 0x10) != 1)) {
        var_r0_2 = M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x60);
        var_r1 = M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x64);
        goto block_24;
    }
    var_r0_2 = M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x68);
    var_r1 = M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x6C);
block_24:
    M2C_FIELD(arg0, u32 *, 8) = 0U;
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_2;
    M2C_FIELD(arg0, s32 *, 0x14) = var_r1;
    return;
block_25:
    s32 first1 = (s32) M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x58);
    s32 first2 = (s32) M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x5C);
    M2C_FIELD(arg0, u32 *, 8) = 0U;
    M2C_FIELD(arg0, s32 *, 0x10) = first1;
    M2C_FIELD(arg0, s32 *, 0x14) = first2;
    return;
}
