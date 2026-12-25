//@flags: fpreg
//! DllHeading:0x000096AC sub_DllHeading_000096AC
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


extern "C" s32 sub_DllHeading_00000220(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllHeading_00000288(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000438(u8 *, s32, s32, s32, int, int, s32, int, int, int, int);
extern "C" s32 sub_DllHeading_000005C8(int, int, s32);
extern "C" s32 sub_DllHeading_00000678(int, int, int);
extern "C" s32 sub_DllHeading_00003E7C(u8 *);






extern s32 data_DllHeading_00013EE8;

extern "C" void sub_DllHeading_000096AC(u8 *arg0) {
    s32 *temp_r1;
    s32 temp_r1_2;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r3;
  u8 * arg0_l = arg0;
    sub_DllHeading_00000288(arg0_l + 4, M2C_FIELD(arg0_l, s32 *, 0x10), 0x17);
    temp_r0 = M2C_FIELD(arg0_l, u8 **, 0xC);
    sub_DllHeading_00000438(arg0_l + 4, M2C_FIELD(arg0_l, s32 *, 0x10), M2C_FIELD(temp_r0, s32 *, 0x44), M2C_FIELD(temp_r0, s32 *, 0x48), 0x17, 0x14, M2C_FIELD(M2C_FIELD(temp_r0, s32 **, 0x4C), s32 *, 0x28), 3, 0, 2, 1);
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), s32 **, 0x4C);
    if (!((s32) (M2C_FIELD(temp_r1, s32 *, 0xC) + M2C_FIELD(temp_r1, s32 *, 0x14) + M2C_FIELD(temp_r1, s32 *, 0x28)) <= (s32) M2C_FIELD(arg0_l, s32 *, 0x20))) {
        if (!(sub_DllHeading_000005C8(0x100039, -1, M2C_FIELD(arg0_l, s32 *, 0x20)) == 0)) {
            sub_DllHeading_00000220(0x100039, 0, -1, 0);
        }
        M2C_FIELD(arg0_l, s32 *, 0x20) = (s32) (M2C_FIELD(arg0_l, s32 *, 0x20) + 1);
    } else {
        s32 temp_r0_2;
        if (!(M2C_FIELD(arg0_l, s32 *, 0x24) != 0)) {
            sub_DllHeading_00000678(0x100039, 0, -1);
            sub_DllHeading_00000220(0x100037, 0, -1, 0);
        }
        { s32 rc = M2C_FIELD(arg0_l, s32 *, 0x24) + 1; temp_r0_2 = rc; }
        M2C_FIELD(arg0_l, s32 *, 0x24) = temp_r0_2;
        if (temp_r0_2 < 0x1E) {
            goto block_15;
        }
        M2C_FIELD(arg0_l, s32 *, 0x24) = 0;
        { s32 rc = M2C_FIELD(arg0_l, s32 *, 0x20); temp_r1_2 = rc; }
        { { u8 * *g_c = &M2C_FIELD(arg0_l, u8 **, 0xC); u8 * rc = (u8 *)(((s32 *)((u8 *)&data_DllHeading_00013EE8 + (*M2C_FIELD((*g_c), s32 **, 0x4C) * 0x318)))); temp_r3 = rc; }
}
        s32 t18 = M2C_FIELD(temp_r3, s32 *, 0x18);
        var_r0 = 0;
        goto loop_9;
block_8:
        if (var_r0 != 6) {
loop_9:
            if ((s32) M2C_FIELD((temp_r3 + (var_r0 * 4)), s32 *, 0) > temp_r1_2) {
                goto loop_13;
            }
            if (temp_r1_2 >= (s32) M2C_FIELD((temp_r3 + (var_r0 * 4)), s32 *, 4)) {
                goto loop_13;
            }
block_11:
            M2C_FIELD(arg0_l, u8 *, 0x28) = var_r0;
        } else {
            if ((s32) M2C_FIELD(temp_r3, s32 *, 0x18) <= temp_r1_2) {
                goto block_11;
            }
loop_13:
            var_r0 += 1;
            if ((u32) var_r0 < 7U) {
                goto block_8;
            }
        }
        M2C_FIELD(arg0_l, s8 *, 0x1C) = 5;
    }
block_15:
    sub_DllHeading_00003E7C(arg0_l);
    return;
}
