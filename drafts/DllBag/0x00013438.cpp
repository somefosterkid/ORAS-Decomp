//@flags: fpreg
//! DllBag:0x00013438 sub_DllBag_00013438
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


extern "C" s32 sub_DllBag_00000188(u8 *, int);
extern "C" s32 sub_DllBag_00000190(u8 *);
extern "C" s32 sub_DllBag_00000200(u8 *, int);
extern "C" u8 *sub_DllBag_00000760(u32 size, void* heap);
extern "C" u8 *sub_DllBag_00000A88(u8 *, u8 *);
extern "C" s32 sub_DllBag_00000A90(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBag_00000A98(s32, s32);
extern "C" s32 sub_DllBag_00000AA0(void);
extern "C" s32 sub_DllBag_00000AA8(s32, s32);
extern "C" s32 sub_DllBag_00000AB0(void);
extern "C" s32 sub_DllBag_00000AB8(u8 *, u8 *, int, int, int);
extern "C" s32 sub_DllBag_00000AC0(u8 *, int, u8 *);
extern "C" s32 sub_DllBag_00000AC8(u8 *, int, u8 *);
extern "C" s32 sub_DllBag_00000AD0(...);
extern "C" s32 sub_DllBag_00000AD8(u8 *, int);
extern "C" s32 sub_DllBag_00000AE0(u8 *, int, int);
extern "C" s32 sub_DllBag_00000AE8(...);
extern "C" s32 sub_DllBag_00000AF0(u8 *, int, int, u8 *, int);
extern "C" s32 sub_DllBag_00000AF8(...);
extern "C" u8 *sub_DllBag_00000B00(...);
extern "C" s32 sub_DllBag_00000B08(u8 *, s32, s32, int);
extern "C" s32 sub_DllBag_00000B10(...);
extern "C" s32 sub_DllBag_00000B18(u8 *, int);
extern "C" u8 *sub_DllBag_00000B20(...);
extern "C" s32 sub_DllBag_00000B28(u8 *, u8 *);
extern "C" s32 sub_DllBag_00000B30(u8 *, int);
extern "C" s32 sub_DllBag_00000B38(u8 *, int, int, int);
extern "C" s32 sub_DllBag_00000B40(u8 *, int, int);
extern "C" u8 *sub_DllBag_00000B48(u8 *, s32, s32, int, int, int);
extern "C" s32 sub_DllBag_00000B50(u8 *, s32, int);
extern "C" u8 *sub_DllBag_00000B58(u8 *, s32, s32, int, s32);
extern "C" s32 sub_DllBag_00000B60(u8 *);
extern "C" s32 sub_DllBag_00000B68(u8 *, s32);
extern "C" u8 *sub_DllBag_00000B70(void);
extern "C" s32 sub_DllBag_00000B78(u8 *, s32, int);
extern "C" s32 sub_DllBag_00000B80(u8 *, s32, s32);
extern "C" s32 sub_DllBag_00000B88(u8 *, u8 *, s32, int);





































extern s32 data_DllBag_00015494;
extern s32 data_DllBag_000154B4;
extern s32 data_DllBag_0001552C;
extern s32 data_DllBag_00015728;
extern s32 data_DllBag_000157F0;
extern s32 data_DllBag_00015CC8;

static __forceinline u8 * Step1(u8 *arg1, u8 *var_r0_3, u8 *part) {
    s32 temp_fp;
    s32 temp_sl;
    u8 *temp_r0;
    temp_sl = M2C_FIELD(part, s32 *, 0x0);
        temp_fp = sub_DllBag_00000190(M2C_FIELD(((u8 *) (part + 0x4)), u8 **, 0x0));
        temp_r0 = sub_DllBag_00000B20(var_r0_3, arg1, temp_sl, temp_fp, sub_DllBag_00000200(M2C_FIELD(((u8 *) (part + 0x4)), u8 **, 0x0), 1), &data_DllBag_00015494, 4);
    return temp_r0;
}
extern "C" void sub_DllBag_00013438(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *arg0_s = arg0;
    s32 temp_fp;
    s32 temp_r1;
    s32 temp_sl;
    s32 var_r0_5;
    s8 var_r1;
    s32 var_r5;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r3;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_6;
    u8 *var_r0_7;
    var_r0 = sub_DllBag_00000760(0x40, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllBag_00000A88(var_r0, arg1);
    }
    M2C_FIELD(arg0, u8 **, 8) = var_r0;
    sub_DllBag_00000A90(var_r0, arg1, 0x80, 0xA);
    sub_DllBag_00000A98(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    sub_DllBag_00000AA0();
    sub_DllBag_00000AA8(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    sub_DllBag_00000AB0();
    sub_DllBag_00000AB8(M2C_FIELD(arg0, u8 **, 8), arg1, 0, 0, 0);
    sub_DllBag_00000AC0(M2C_FIELD(arg0, u8 **, 8), 3, arg1);
    sub_DllBag_00000AC8(M2C_FIELD(arg0, u8 **, 8), 6, arg1);
    sub_DllBag_00000AD0(M2C_FIELD(arg0, u8 **, 8), 0, &data_DllBag_000154B4, 6, arg1, 1);
    sub_DllBag_00000AD8(M2C_FIELD(arg0, u8 **, 8), 0x10000);
    sub_DllBag_00000AE0(M2C_FIELD(arg0, u8 **, 8), 1, 0);
    sub_DllBag_00000AE0(M2C_FIELD(arg0_s, u8 **, 8), 2, 0);
    sub_DllBag_00000AE8(M2C_FIELD(arg0_s, u8 **, 8), &data_DllBag_0001552C, 0, 3, 1, 0);
    sub_DllBag_00000AF0(M2C_FIELD(arg0_s, u8 **, 8), 0xA4, 1, arg1, 8);
    sub_DllBag_00000AF8(M2C_FIELD(arg0_s, u8 **, 8), 1, &data_DllBag_00015728, 0xA);
    sub_DllBag_00000AF8(M2C_FIELD(arg0_s, u8 **, 8), 2, &data_DllBag_000157F0, 6);
    var_r0_2 = sub_DllBag_00000760(0x18, M2C_FIELD(arg1, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllBag_00000B00(var_r0_2, sub_DllBag_00000190(M2C_FIELD(arg0_s, u8 **, 8)));
    }
    M2C_FIELD(arg0_s, u8 **, 0x58) = var_r0_2;
    u8 * var_r0_2_in = var_r0_2;
    sub_DllBag_00000B08(var_r0_2_in, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x10), 1);
    sub_DllBag_00000B10(M2C_FIELD(arg0_s, u8 **, 0x58), sub_DllBag_00000188(M2C_FIELD(arg0_s, u8 **, 8), 1), 0);
    sub_DllBag_00000B18(M2C_FIELD(arg0_s, u8 **, 0x58), 0);
    var_r0_3 = sub_DllBag_00000760(0x8C, M2C_FIELD(arg1, void **, 4));
    u8 * var_r0_3_c = var_r0_3;
    if (var_r0_3_c != 0) {
        u8 *part = arg0_s + 0x4;
        temp_r0 = Step1(arg1, var_r0_3, part);
        temp_r0_c = temp_r0;
        temp_r3 = (u8 *)((s32 *)((u8 *)(&data_DllBag_00015CC8) + 0x48));
        M2C_FIELD(temp_r0_c, s32 **, 0) = &data_DllBag_00015CC8;
        M2C_FIELD(temp_r0_c, u8 **, 0x74) = temp_r3;
        M2C_FIELD(temp_r0_c, u8 **, 0x84) = (u8 *) (temp_r3 + 0x24);
        M2C_FIELD((temp_r0_c + 0x84), s32 *, 4) = 0;
        sub_DllBag_00000B28(temp_r0_c, temp_r0_c + 0x84);
        sub_DllBag_00000B30(temp_r0_c, 0);
        sub_DllBag_00000B38(temp_r0_c, 0x17, 0x1000, 0);
        sub_DllBag_00000B40(temp_r0_c, 0x17, 0x60001);
        sub_DllBag_00000B40(temp_r0_c, 0x16, 0x60001);
        var_r0_3 = temp_r0_c;
    }
    M2C_FIELD(arg0_s, u8 **, 0x5C) = var_r0_3;
    var_r0_4 = sub_DllBag_00000760(0x24, M2C_FIELD(arg1, void **, 4));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllBag_00000B48(var_r0_4, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), 6, 0, 0);
    }
    M2C_FIELD(arg0_s, u8 **, 0x20) = var_r0_4;
    sub_DllBag_00000B50(var_r0_4, M2C_FIELD(arg1, s32 *, 4), 5);
    var_r1 = 0;
    var_r0_5 = 0;
    for (;;) {
        temp_r1 = var_r1 + 1;
        u8 * arg0_in = arg0_s;
        var_r0_5 += 2;
        temp_ip = arg0_in + (temp_r1 * 4);
        M2C_FIELD((arg0_in + (var_r1 * 4)), s32 *, 0x24) = -1;
        u8 * temp_ip_in = temp_ip;
        var_r1 = temp_r1 + 1;
        M2C_FIELD(temp_ip_in, s32 *, 0x24) = -1;
        if (var_r0_5 >= 6) {
            break;
        }
    }
    var_r0_6 = sub_DllBag_00000760(0x1C, M2C_FIELD(arg1, void **, 4));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllBag_00000B58(var_r0_6, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), 2, arg2);
    }
    M2C_FIELD(arg0_s, u8 **, 0x3C) = var_r0_6;
    sub_DllBag_00000B60(var_r0_6);
    var_r5 = 0;
    do {
        sub_DllBag_00000B68(M2C_FIELD(arg0_s, u8 **, 0x3C), var_r5);
        var_r5 += 1;
    } while (var_r5 < 2);
    M2C_FIELD(arg0_s, s32 *, 0x40) = 0;
    M2C_FIELD(arg0_s, s32 *, 0x44) = 0;
    M2C_FIELD(arg0_s, s32 *, 0x48) = 0;
    M2C_FIELD(arg0_s, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0_s, s32 *, 0x50) = 0;
    M2C_FIELD(arg0_s, s32 *, 0x54) = 0;
    var_r0_7 = sub_DllBag_00000760(0x14, M2C_FIELD(arg1, void **, 4));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllBag_00000B70();
    }
    M2C_FIELD(arg0_s, u8 **, 0x6C) = var_r0_7;
    sub_DllBag_00000B78(var_r0_7, M2C_FIELD(arg1, s32 *, 4), 1);
    sub_DllBag_00000B80(M2C_FIELD(arg0_s, u8 **, 0x6C), M2C_FIELD(arg1, s32 *, 4), arg2);
    sub_DllBag_00000B88(M2C_FIELD(arg0_s, u8 **, 8), arg1, arg2, 3);
}
