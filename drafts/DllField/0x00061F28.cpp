//@flags: fpreg
//! DllField:0x00061F28 sub_DllField_00061F28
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


#include "MathTypes.h"
#include "Unk_Rec8_DllField_000035F0.h"
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00001610(...);
extern "C" s32 sub_DllField_00002CA8(s32 *, s32);
extern "C" s32 sub_DllField_00002D10(s32 *);
extern "C" s32 sub_DllField_000033D0(Vec4 *);
extern "C" s32 sub_DllField_00003400(s32 *);
extern "C" s32 sub_DllField_00003408(s32 *);
extern "C" s32 sub_DllField_00003430(s32 *, int, int);
extern "C" s32 sub_DllField_000034A8(Vec4 *);
extern "C" s32 sub_DllField_00003568(s32 *, int);
extern "C" s32 sub_DllField_000035E8(s32, u8, Vec4 *);
extern "C" s32 sub_DllField_000035F0(s32 *, s32, Vec4 *);
extern "C" s32 sub_DllField_000035F8(s32 *);
extern "C" s32 sub_DllField_00003600(s32 *, s32);















extern "C" s32 sub_DllField_00061F28(s32 arg0, u8 *arg1) {
    Vec4 sp0;
    Vec4 sp10;
    Unk_Rec8_DllField_000035F0 rec_20;
    s32 sp28;
    s32 sp30;
    s32 *temp_r4;
    s32 temp_r0;
    u8 temp_r6;
    u8 temp_r5;
    u8 h2 = (u8) M2C_FIELD(arg1, s32 *, 4);
    temp_r5 = h2;
    u8 temp_r5_s = temp_r5;
    temp_r4 = M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), s32 **, 0x1C);
    s32 temp_r7 = *temp_r4 + 0x20400;
    temp_r6 = temp_r7;
    sub_DllField_000034A8(&sp0);
    u8 h1 = temp_r6;
    if (!(sub_DllField_000035E8(h1, temp_r5, &sp0) == 0)) {
        sub_DllField_000035F0((s32 *)&rec_20, h1, &sp0);
        if (sub_DllField_00003400((s32 *)&rec_20) == 0) {
            goto block_4;
        }
        sub_DllField_00000330(0, 0, 0);
        goto block_11;
    }
    sub_DllField_000033D0(&sp0);
    goto block_12;
block_4:
    if (!(sub_DllField_00003568((s32 *)&rec_20, 6) != 0)) {
        if (sub_DllField_00003568((s32 *)&rec_20, 4) != 0) {
            goto block_11;
        }
        if (sub_DllField_000035F8((s32 *)&rec_20) == 0) {
            goto block_11;
        }
        sub_DllField_00003408((s32 *)&rec_20);
        sub_DllField_000033D0(&sp0);
        sub_DllField_000034A8(&sp10);
        if (!(sub_DllField_000035E8(temp_r7, temp_r5_s, &sp10) == 0)) {
            sub_DllField_00002CA8(&sp30, temp_r7);
            sub_DllField_000035F0(&sp28, temp_r7, &sp10);
            if (sub_DllField_00003400(&sp28) == 0) {
                goto block_13;
            }
            sub_DllField_00000330(0, 0, 0);
            sub_DllField_00003408(&sp28);
            sub_DllField_00002D10(&sp30);
        }
        sub_DllField_000033D0(&sp10);
        return 0;
    }
block_11:
    sub_DllField_00003408((s32 *)&rec_20);
    sub_DllField_000033D0(&sp0);
block_12:
    return 0;
block_13:
    temp_r0 = sub_DllField_000035F8(&sp28);
    sub_DllField_00003600(&sp30, temp_r0);
    sub_DllField_00001610(*temp_r4 + 0x1C800 + 0xD4, 0x50, temp_r0);
    sub_DllField_00003430(&sp28, 4, 1);
    sub_DllField_00003430(&sp28, 6, 1);
    sub_DllField_00003408(&sp28);
    sub_DllField_00002D10(&sp30);
    sub_DllField_000033D0(&sp10);
    s32 h0 = temp_r0;
    return h0;
}
