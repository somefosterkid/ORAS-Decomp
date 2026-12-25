//@flags: fpreg
//! DllNuts:0x00007270 sub_DllNuts_00007270
#include "types.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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
extern "C" s32 sub_DllNuts_000002A0(s32);
extern "C" s32 sub_DllNuts_000004E8(u8 *, s32, s32, Vec3 *);
extern "C" s32 sub_DllNuts_000004F0(u8 *, s32, s32, Vec3 *);
extern "C" s32 sub_DllNuts_00000508(s32, int);
extern "C" s32 sub_DllNuts_00000510(s32, s32, int, s32);
extern "C" s32 sub_DllNuts_000006A0(s32);
extern "C" s32 sub_DllNuts_000006A8(s32);
extern "C" s32 sub_DllNuts_00003DF0(s32);
extern "C" s32 sub_DllNuts_00003EA0(s32);
extern "C" s32 sub_DllNuts_00005ADC(s32);










extern s32 data_DllNuts_0000E284;

extern "C" void sub_DllNuts_00007270(Unk_DllNuts_vtable_0000E704 *arg0) {
    s32 var_r2;
    s32 *temp_r7_3;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_19;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_22;
    s32 temp_r0_23;
    s32 temp_r0_23_c;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_26;
    s32 temp_r0_27;
    s32 temp_r0_28;
    s32 temp_r0_29;
    s32 temp_r0_2;
    s32 temp_r0_30;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r3;
    u32 temp_r0;
    u8 var_r6;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r5;
    u8 *temp_r5_10;
    u8 *temp_r5_11;
    u8 *temp_r5_12;
    u8 *temp_r5_13;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *temp_r5_8;
    u8 *temp_r5_9;
    temp_r0 = arg0->m_30 - 2;
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 3:
        goto sw0_3;
    case 2:
        goto sw0_2;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    default:
        goto block_2;
    }
block_2:
    goto block_12;
sw0_0:
    temp_r5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x6C);
    temp_r0_2 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x14), s32 *, 0x10));
    temp_r0_3 = sub_DllNuts_00000508(temp_r0_2, 1);
    {
        Vec3 sp0;
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5, s32 *, 0xC), temp_r0_2, 1, temp_r0_3);
        sub_DllNuts_00003EA0(M2C_FIELD(((u8 *)arg0), s32 *, 0x84));
        temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x88);
        temp_r0_4 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0xC), s32 *, 0x10));
        temp_r7 = sub_DllNuts_00000508(temp_r0_4, 0);
        M2C_FIELD(&sp0, s32 *, 0x0) = sub_DllNuts_00000508(temp_r0_4, 2);
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_2, s32 *, 0x10), temp_r0_4, 0, temp_r7);
        temp_r4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x68);
        temp_r0_5 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x18), s32 *, 0x10));
        temp_r0_6 = sub_DllNuts_00000508(temp_r0_5, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        var_r3 = temp_r0_6;
        var_r2 = 1;
        var_r1 = temp_r0_5;
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0xC);
        goto block_15;
sw0_1:
        temp_r5_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x6C);
        temp_r0_7 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0x14), s32 *, 0x10));
        temp_r0_8 = sub_DllNuts_00000508(temp_r0_7, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_3, s32 *, 0xC), temp_r0_7, 1, temp_r0_8);
        sub_DllNuts_00003DF0(M2C_FIELD(((u8 *)arg0), s32 *, 0x74));
        temp_r5_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x70);
        temp_r0_9 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0x14), s32 *, 0x10));
        temp_r0_10 = sub_DllNuts_00000508(temp_r0_9, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_4, s32 *, 0xC), temp_r0_9, 1, temp_r0_10);
        sub_DllNuts_00003EA0(M2C_FIELD(((u8 *)arg0), s32 *, 0x84));
        sub_DllNuts_00005ADC(M2C_FIELD(((u8 *)arg0), s32 *, 0x7C));
        temp_r4_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x88);
        temp_r0_11 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0xC), s32 *, 0x10));
        temp_r6 = sub_DllNuts_00000508(temp_r0_11, 0);
        M2C_FIELD(&sp0, s32 *, 0x0) = sub_DllNuts_00000508(temp_r0_11, 2);
        sub_DllNuts_00000510(M2C_FIELD(temp_r4_2, s32 *, 0x10), temp_r0_11, 0, temp_r6);
block_12:
        return;
sw0_3:
        temp_r5_5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x6C);
        temp_r0_12 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_5, u8 **, 0x14), s32 *, 0x10));
        temp_r0_13 = sub_DllNuts_00000508(temp_r0_12, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_5, s32 *, 0xC), temp_r0_12, 1, temp_r0_13);
        temp_r5_6 = M2C_FIELD(((u8 *)arg0), u8 **, 0x78);
        temp_r0_14 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_6, u8 **, 0x18), s32 *, 0x10));
        temp_r0_15 = sub_DllNuts_00000508(temp_r0_14, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_6, s32 *, 0xC), temp_r0_14, 1, temp_r0_15);
        temp_r5_7 = M2C_FIELD(((u8 *)arg0), u8 **, 0x70);
        temp_r0_16 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_7, u8 **, 0x14), s32 *, 0x10));
        temp_r0_17 = sub_DllNuts_00000508(temp_r0_16, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_7, s32 *, 0xC), temp_r0_16, 1, temp_r0_17);
        temp_r4_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x88);
        temp_r0_18 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 0xC), s32 *, 0x10));
        temp_r6_2 = sub_DllNuts_00000508(temp_r0_18, 0);
        M2C_FIELD(&sp0, s32 *, 0x0) = sub_DllNuts_00000508(temp_r0_18, 2);
        sub_DllNuts_00000510(M2C_FIELD(temp_r4_3, s32 *, 0x10), temp_r0_18, 0, temp_r6_2);
        return;
sw0_2:
sw0_4:
sw0_5:
        temp_r5_8 = M2C_FIELD(((u8 *)arg0), u8 **, 0x6C);
        temp_r0_19 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_8, u8 **, 0x14), s32 *, 0x10));
        temp_r0_20 = sub_DllNuts_00000508(temp_r0_19, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_8, s32 *, 0xC), temp_r0_19, 1, temp_r0_20);
        sub_DllNuts_00003DF0(M2C_FIELD(((u8 *)arg0), s32 *, 0x74));
        temp_r5_9 = M2C_FIELD(((u8 *)arg0), u8 **, 0x70);
        temp_r0_21 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_9, u8 **, 0x14), s32 *, 0x10));
        temp_r0_22 = sub_DllNuts_00000508(temp_r0_21, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_9, s32 *, 0xC), temp_r0_21, 1, temp_r0_22);
        temp_r4_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x88);
        temp_r0_23 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r4_4, u8 **, 0xC), s32 *, 0x10));
        temp_r0_23_c = temp_r0_23;
        temp_r6_3 = sub_DllNuts_00000508(temp_r0_23_c, 0);
        M2C_FIELD(&sp0, s32 *, 0x0) = sub_DllNuts_00000508(temp_r0_23_c, 2);
        var_r0 = M2C_FIELD(temp_r4_4, s32 *, 0x10);
        var_r3 = temp_r6_3;
        var_r2 = 0;
        var_r1 = temp_r0_23_c;
block_15:
        s32 arg1_1 = var_r1;
        sub_DllNuts_00000510(var_r0, arg1_1, var_r2, var_r3);
        return;
sw0_6:
        temp_r5_10 = M2C_FIELD(((u8 *)arg0), u8 **, 0x6C);
        temp_r0_24 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_10, u8 **, 0x14), s32 *, 0x10));
        temp_r0_25 = sub_DllNuts_00000508(temp_r0_24, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_10, s32 *, 0xC), temp_r0_24, 1, temp_r0_25);
        sub_DllNuts_00003DF0(M2C_FIELD(((u8 *)arg0), s32 *, 0x74));
        temp_r5_11 = M2C_FIELD(((u8 *)arg0), u8 **, 0x70);
        temp_r0_26 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_11, u8 **, 0x14), s32 *, 0x10));
        temp_r0_27 = sub_DllNuts_00000508(temp_r0_26, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_11, s32 *, 0xC), temp_r0_26, 1, temp_r0_27);
        sub_DllNuts_00003EA0(M2C_FIELD(((u8 *)arg0), s32 *, 0x84));
        temp_r5_12 = M2C_FIELD(((u8 *)arg0), u8 **, 0x88);
        temp_r0_28 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_12, u8 **, 0xC), s32 *, 0x10));
        temp_r7_2 = sub_DllNuts_00000508(temp_r0_28, 0);
        M2C_FIELD(&sp0, s32 *, 0x0) = sub_DllNuts_00000508(temp_r0_28, 2);
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_12, s32 *, 0x10), temp_r0_28, 0, temp_r7_2);
        temp_r5_13 = M2C_FIELD(((u8 *)arg0), u8 **, 0x8C);
        var_r6 = 0;
        do {
            temp_r7_3 = (s32 *)((u8 *)(&data_DllNuts_0000E284) + (var_r6 * 8));
            sub_DllNuts_000004E8(temp_r5_13 + 4, M2C_FIELD(temp_r5_13, s32 *, 0x10), *temp_r7_3, &sp0);
            sub_DllNuts_000004F0(temp_r5_13 + 4, M2C_FIELD(temp_r5_13, s32 *, 0x10), *temp_r7_3, &sp0);
            var_r6 += 1;
        } while ((u32) var_r6 < 0x34U);
        temp_r0_29 = sub_DllNuts_000002A0(M2C_FIELD(M2C_FIELD(temp_r5_13, u8 **, 0xC), s32 *, 0x10));
        temp_r0_30 = sub_DllNuts_00000508(temp_r0_29, 1);
        M2C_FIELD(&sp0, s32 *, 0x0) = 0;
        sub_DllNuts_00000510(M2C_FIELD(temp_r5_13, s32 *, 0x10), temp_r0_29, 1, temp_r0_30);
        temp_r4_5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x70);
        if (sub_DllNuts_000006A0(M2C_FIELD(temp_r4_5, s32 *, 0x20)) == 0) {
            goto block_12;
        }
    }
    sub_DllNuts_000006A8(M2C_FIELD(temp_r4_5, s32 *, 0x24));
    return;
}
