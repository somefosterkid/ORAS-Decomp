//! 0x004798F0 sub_main_004798F0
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0010018C(...);
extern "C" u8 **sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0012FC88(...);
extern "C" u8 **sub_main_00164A34(s32);
extern "C" s32 sub_main_0037447C(u8 **, u8 *, s32, s32);
extern "C" u8 **sub_main_00374E7C(u8 **);
extern "C" s32 sub_main_00380A2C(u8 *, u8 ** *);
extern "C" s32 sub_main_00380B58(u8 *, u8 *, s32);
extern "C" s32 sub_main_00381D20(s32, u8 **);
extern "C" s32 sub_main_00381D8C(u8 **);
extern "C" s32 sub_main_00396570(s32 *);
extern "C" s32 sub_main_00399B0C(u8 **, u8 *, int, s8 *);
extern "C" u8 **sub_main_0039BAA4(u8 **);
extern "C" s32 sub_main_003A2158(...);
extern "C" u8 *sub_main_003A2170(...);
extern "C" s32 sub_main_003A8044(void);
extern "C" s32 sub_main_004C7224(s32, u8 *);


















extern s32 data_00595D28;
extern s32 data_005960D4;
extern s32 sub_main_00380008;

extern "C" s32 sub_main_004798F0(u8 *arg0) {
    u8 **sp0[2];
    s8 sp8[28];
    s32 sp30[2];
    s32 temp_r0;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r0;
    s32 var_r7;
    s32 var_r7_2;
    u32 var_r6;
    u32 var_r6_2;
    u8 **temp_r0_2;
    u8 **temp_r0_4;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 **var_r0_6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *arg0_s108 = arg0 + 0x108;
    if (!(M2C_FIELD(arg0, u8 **, 0) == 0)) {
        var_r0 = sub_main_004C7224(M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x104);
        if (var_r0 == 0) {
            return var_r0;
        }
        if (M2C_FIELD(arg0, u8 ***, 0x10C) == 0) {
            goto block_5;
        }
        var_r0 = 1;
        return var_r0;
    }
    sub_00126174(0, 0, 0);
    goto block_29;
block_5:
    {
        s32 *at_0 = &M2C_FIELD(arg0_s108, s32 *, 0x0);
        *at_0 = (s32) M2C_FIELD(arg0, s32 *, 0x104);
    }
    var_r0_2 = sub_main_001235A8(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_main_00374E7C(var_r0_2);
    }
    M2C_FIELD(arg0, u8 ***, 0x10C) = var_r0_2;
    temp_r0 = sub_main_0012FC88(arg0 + 0x108, 5);
    sp0[0] = 0;
    M2C_FIELD(sp0, s32 * *, 0x4) = (s32 *)1;
    sub_main_0037447C(M2C_FIELD(arg0, u8 ***, 0x10C), M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4), temp_r0);
    var_r0_3 = sub_main_001235A8(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
    if (!(var_r0_3 == 0)) {
        var_r0_3 = sub_main_00374E7C(var_r0_3);
    }
    M2C_FIELD(arg0, u8 ***, 0x110) = var_r0_3;
    temp_r3 = sub_main_0012FC88(arg0 + 0x108, 6);
    sp0[0] = M2C_FIELD(arg0, u8 ***, 0x10C);
    M2C_FIELD(sp0, s32 * *, 0x4) = (s32 *)1;
    if (sub_main_0037447C(M2C_FIELD(arg0, u8 ***, 0x110), M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4), temp_r3) == 0) {
        goto block_31;
    }
    for (;;) {
        var_r6 = 0;
loop_11:
        temp_r0_2 = sub_main_001235A8(0x1C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
        if (!(temp_r0_2 != 0)) {
            var_r7 = 0;
        } else {
            var_r7 = sub_main_00381D8C(temp_r0_2);
        }
        temp_r5 = arg0 + (var_r6 * 4);
        M2C_FIELD(temp_r5, s32 *, 0x120) = var_r7;
        var_r0_4 = sub_main_001235A8(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
        if (!(var_r0_4 == 0)) {
            var_r0_4 = sub_main_00374E7C(var_r0_4);
        }
        M2C_FIELD(temp_r5, u8 ***, 0x118) = var_r0_4;
          temp_r3_2 = sub_main_0012FC88(arg0 + 0x108, M2C_FIELD((&data_00595D28 + var_r6), s32 *, 0));
        sp0[0] = M2C_FIELD(arg0, u8 ***, 0x10C);
        M2C_FIELD(sp0, s32 * *, 0x4) = (s32 *)1;
        if (sub_main_0037447C(M2C_FIELD(temp_r5, u8 ***, 0x118), M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4), temp_r3_2) == 0) {
            goto block_32;
        }
block_17:
        sp0[0] = 0;
        M2C_FIELD(*M2C_FIELD((temp_r5 + 0x118), u8 ***, 8), s32 (**)(u8 **, u8 *, s32, u8 **), 0xC)(M2C_FIELD((temp_r5 + 0x118), u8 ***, 8), M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(temp_r5, u8 ***, 0x118));
        sub_main_00381D20(var_r7, M2C_FIELD(arg0, u8 ***, 0x10C));
        var_r6 += 1;
        if (var_r6 < 2U) {
            goto loop_11;
        }
        var_r6_2 = 0;
loop_19:
        temp_r0_4 = sub_main_001235A8(0x1C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
        if (!(temp_r0_4 != 0)) {
            var_r7_2 = 0;
            goto block_22;
        }
        var_r7_2 = sub_main_00381D8C(temp_r0_4);
block_22:
        temp_r5_2 = arg0 + (var_r6_2 * 4);
        M2C_FIELD(temp_r5_2, s32 *, 0x134) = var_r7_2;
        var_r0_5 = sub_main_001235A8(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
        if (!(var_r0_5 == 0)) {
            var_r0_5 = sub_main_00374E7C(var_r0_5);
        }
        M2C_FIELD(temp_r5_2, u8 ***, 0x128) = var_r0_5;
          temp_r3_3 = sub_main_0012FC88(arg0 + 0x108, M2C_FIELD((&data_005960D4 + var_r6_2), s32 *, 0));
        sp0[0] = M2C_FIELD(arg0, u8 ***, 0x10C);
        M2C_FIELD(sp0, s32 * *, 0x4) = (s32 *)1;
        if (sub_main_0037447C(M2C_FIELD(temp_r5_2, u8 ***, 0x128), M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4), temp_r3_3) == 0) {
            goto block_33;
        }
block_25:
        sp0[0] = 0;
        M2C_FIELD(*M2C_FIELD((temp_r5_2 + 0x128), u8 ***, 0xC), s32 (**)(u8 **, u8 *, s32, u8 **), 0xC)(M2C_FIELD((temp_r5_2 + 0x128), u8 ***, 0xC), M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(temp_r5_2, u8 ***, 0x128));
        sub_main_00381D20(var_r7_2, M2C_FIELD(arg0, u8 ***, 0x10C));
        var_r6_2 += 1;
        if (var_r6_2 < 3U) {
            goto loop_19;
        }
        sub_main_00396570(&sp30[0]);
        sp30[1] = 8;
        sp30[0] = 0;
        var_r0_6 = sub_main_001235A8(0x160, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void **, 4));
        if (!(var_r0_6 == 0)) {
            var_r0_6 = sub_main_0039BAA4(var_r0_6);
        }
        M2C_FIELD(arg0, u8 ***, 0x114) = var_r0_6;
        M2C_FIELD(sp0, s32 * *, 0x4) = &sp30[0];
        sp0[0] = 0;
        M2C_FIELD(*var_r0_6, s32 (**)(u8 **, u8 *, s32, u8 **), 0x10)(var_r0_6, M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 ***, 0x110));
        sub_main_0010018C(&sp8[0], &sub_main_00380008, 0x14, 2);
        sp8[0] = 2;
        M2C_FIELD(sp8, s32 *, 0x4) = 0x10;
        sp8[20] = 2;
        M2C_FIELD(sp8, s32 *, 0x18) = 0x10;
        sub_main_00399B0C(M2C_FIELD(arg0, u8 ***, 0x114), M2C_FIELD(arg0, u8 **, 0), 2, &sp8[0]);
        sp8[0] = 0;
        sp8[1] = 1;
        temp_r5_3 = sub_main_003A2170(sub_main_003A8044(), 0, 0);
        temp_r0_6 = sub_main_003A2158(sub_main_003A8044(), 0, 0);
        M2C_FIELD(arg0, s32 *, 0xF8) = temp_r0_6;
        sp0[0] = sub_main_00164A34(temp_r0_6);
  M2C_FIELD(sp0, u16 *, 0x4) = (u16) M2C_FIELD(temp_r5_3, s32 *, 0x10);
  M2C_FIELD(sp0, u16 *, 0x6) = (u16) M2C_FIELD(temp_r5_3, s32 *, 0x14);
        sub_main_00380B58(arg0 + 0x2C, M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4));
        sub_main_00380A2C(arg0 + 0x2C, &sp0[0]);
        temp_r5_4 = sub_main_003A2170(sub_main_003A8044(), 0, 1);
        temp_r0_7 = sub_main_003A2158(sub_main_003A8044(), 0, 1);
        M2C_FIELD(arg0, s32 *, 0x100) = temp_r0_7;
        sp0[0] = sub_main_00164A34(temp_r0_7);
  M2C_FIELD(sp0, u16 *, 0x4) = (u16) M2C_FIELD(temp_r5_4, s32 *, 0x10);
  M2C_FIELD(sp0, u16 *, 0x6) = (u16) M2C_FIELD(temp_r5_4, s32 *, 0x14);
        sub_main_00380B58(arg0 + 0xB4, M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4));
        sub_main_00380A2C(arg0 + 0xB4, &sp0[0]);
        temp_r5_5 = sub_main_003A2170(sub_main_003A8044(), 1, 0);
        temp_r0_8 = sub_main_003A2158(sub_main_003A8044(), 1, 0);
        M2C_FIELD(arg0, s32 *, 0xFC) = temp_r0_8;
        sp0[0] = sub_main_00164A34(temp_r0_8);
  M2C_FIELD(sp0, u16 *, 0x4) = (u16) M2C_FIELD(temp_r5_5, s32 *, 0x10);
  M2C_FIELD(sp0, u16 *, 0x6) = (u16) M2C_FIELD(temp_r5_5, s32 *, 0x14);
        sub_main_00380B58(arg0 + 0x70, M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4));
        sub_main_00380A2C(arg0 + 0x70, &sp0[0]);
        M2C_FIELD(arg0, s8 *, 0x29) = 1;
block_29:
        var_r0 = 1;
        return var_r0;
block_31:
        sub_00126174(M2C_FIELD(arg0, u8 ***, 0x110));
        sub_00126174(0, 0, 0);
        continue;
block_32:
        sub_00126174(M2C_FIELD(temp_r5, u8 ***, 0x118));
        sub_00126174(0, 0, 0);
        goto block_17;
block_33:
        sub_00126174(M2C_FIELD(temp_r5_2, u8 ***, 0x128));
        sub_00126174(0, 0, 0);
        goto block_25;
    }
}
