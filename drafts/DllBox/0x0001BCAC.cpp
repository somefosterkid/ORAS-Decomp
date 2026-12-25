//! DllBox:0x0001BCAC sub_DllBox_0001BCAC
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


extern "C" s32 sub_DllBox_000001D8(u8 *, int);
extern "C" s32 sub_DllBox_00000208(...);
extern "C" u8 *sub_DllBox_00000218(u32 size, void* heap);
extern "C" s32 sub_DllBox_00000350(u8 *, int, int, int, int);
extern "C" s32 sub_DllBox_00000550(u8 *);
extern "C" u8 *sub_DllBox_00000710(u8 *, u8 *);
extern "C" s32 sub_DllBox_00000718(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBox_00000720(u8 *, u8 *, int, int, int);
extern "C" s32 sub_DllBox_00000728(u8 *, int, u8 *);
extern "C" s32 sub_DllBox_00000730(u8 *, int, u8 *);
extern "C" s32 sub_DllBox_00000738(...);
extern "C" s32 sub_DllBox_00000740(u8 *, int);
extern "C" s32 sub_DllBox_00000748(u8 *, int, int);
extern "C" s32 sub_DllBox_00000750(...);
extern "C" s32 sub_DllBox_00000758(u8 *, int, int, u8 *, int);
extern "C" s32 sub_DllBox_00000760(u8 *, u8 *, s32, int);
extern "C" s32 sub_DllBox_00000768(...);
extern "C" u8 *sub_DllBox_00000770(u8 *, s32, s32, s32, s32, s32 *);
extern "C" s32 sub_DllBox_00000778(...);
extern "C" s32 sub_DllBox_00000780(u8 *, int);
extern "C" s32 sub_DllBox_00000788(...);
extern "C" s32 sub_DllBox_00000790(u8 *);
extern "C" s32 sub_DllBox_00000798(u8 *);
extern "C" s32 sub_DllBox_000007A0(...);
extern "C" u8 *sub_DllBox_000007A8(u8 *, u8 *, s32, s32, s32, s32 *, s32);
extern "C" s32 sub_DllBox_000007B0(u8 *, u8 *);
extern "C" s32 sub_DllBox_000007B8(u8 *, int, int, int);
extern "C" u8 *sub_DllBox_000007C0(u8 *, s32, s32, int, s32, s32 *);
extern "C" s32 sub_DllBox_000007C8(u8 *);
extern "C" s32 sub_DllBox_000007D0(u8 *, u32);
extern "C" s32 sub_DllBox_000007D8(u8 *);
extern "C" u8 *sub_DllBox_000007E0(u8 *, s32, s32, int, s32);
extern "C" s32 sub_DllBox_000007E8(u8 *);
extern "C" s32 sub_DllBox_000007F0(u8 *, int);
extern "C" u8 *sub_DllBox_000007F8(u8 *);
extern "C" s32 sub_DllBox_00000800(u8 *, int, int, int, int, s32 *, s32);
extern "C" s32 sub_DllBox_00000808(s32, u8 *, int);





































extern s32 data_DllBox_00020DF0;
extern s32 data_DllBox_0002102C;
extern s32 data_DllBox_0002107C;
extern s32 data_DllBox_000210C4;
extern s32 data_DllBox_000263A8;

extern "C" void sub_DllBox_0001BCAC(u8 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    s32 *arg3_c = arg3;
    s32 spC;
    s32 temp_fp;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_sl;
    u32 var_r5;
    u8 *temp_r0_3;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    var_r0 = sub_DllBox_00000218(0x40, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllBox_00000710(var_r0, arg1);
    }
    M2C_FIELD(arg0, u8 **, 4) = var_r0;
    sub_DllBox_00000718(var_r0, arg1, 0x80, 0xA);
    sub_DllBox_00000720(M2C_FIELD(arg0, u8 **, 4), arg1, 0, 0, 0);
    sub_DllBox_00000728(M2C_FIELD(arg0, u8 **, 4), 3, arg1);
    sub_DllBox_00000730(M2C_FIELD(arg0, u8 **, 4), 4, arg1);
    sub_DllBox_00000738(M2C_FIELD(arg0, u8 **, 4), 0, &data_DllBox_0002102C, 4, arg1, (s32 *)1);
    sub_DllBox_00000740(M2C_FIELD(arg0, u8 **, 4), 0x10000);
    sub_DllBox_00000748(M2C_FIELD(arg0, u8 **, 4), 1, 0);
    sub_DllBox_00000748(M2C_FIELD(arg0, u8 **, 4), 2, 0);
    sub_DllBox_00000748(M2C_FIELD(arg0, u8 **, 4), 3, 0);
    sub_DllBox_00000750(M2C_FIELD(arg0, u8 **, 4), &data_DllBox_0002107C, 0, 3, 1, 0);
    sub_DllBox_00000758(M2C_FIELD(arg0, u8 **, 4), 0x98, 1, arg1, 8);
    sub_DllBox_00000760(M2C_FIELD(arg0, u8 **, 4), arg1, arg2, 0x1B);
    sub_DllBox_00000768(M2C_FIELD(arg0, u8 **, 4), 2, &data_DllBox_000210C4, 6);
    sub_DllBox_00000350(M2C_FIELD(arg0, u8 **, 4), 2, 6, 1, 1);
    sub_DllBox_00000350(M2C_FIELD(arg0, u8 **, 4), 0, 0, 1, 1);
    sub_DllBox_00000350(M2C_FIELD(arg0, u8 **, 4), 2, 0xD, 1, 1);
    var_r0_2 = sub_DllBox_00000218(0x50, M2C_FIELD(arg1, void **, 4));
    if (var_r0_2 != 0) {
        temp_r0_c = sub_DllBox_00000550(M2C_FIELD(arg0, u8 **, 4));
        var_r0_2 = sub_DllBox_00000770(var_r0_2, temp_r0_c, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0x10), arg3_c);
    }
    M2C_FIELD(arg0, u8 **, 0x34) = var_r0_2;
    sub_DllBox_00000778(M2C_FIELD(arg0, u8 **, 0x34), sub_DllBox_000001D8(M2C_FIELD(arg0, u8 **, 4), 1));
    temp_sl = sub_DllBox_00000780(M2C_FIELD(arg0, u8 **, 4), 3);
    temp_r5 = sub_DllBox_00000780(M2C_FIELD(arg0, u8 **, 4), 2);
    sub_DllBox_00000788(M2C_FIELD(arg0, u8 **, 0x34), sub_DllBox_00000780(M2C_FIELD(arg0, u8 **, 4), 0), temp_r5, temp_sl);
    temp_r5_2 = sub_DllBox_00000790(M2C_FIELD(arg0, u8 **, 4));
    sub_DllBox_000007A0(M2C_FIELD(arg0, u8 **, 0x34), sub_DllBox_00000798(M2C_FIELD(arg0, u8 **, 4)), temp_r5_2);
    var_r0_3 = sub_DllBox_00000218(0x8C, M2C_FIELD(arg1, void **, 4));
    if (var_r0_3 != 0) {
        temp_fp = M2C_FIELD(arg0, s32 *, 0);
        u8 *part = arg0 + 0x4;
        u8 * part_in = part;
        spC = sub_DllBox_00000550(M2C_FIELD(part_in, u8 **, 0x0));
        temp_r0_2 = sub_DllBox_000001D8(M2C_FIELD(part_in, u8 **, 0x0), 2);
        
        temp_r0_3 = sub_DllBox_000007A8(var_r0_3, arg1, temp_fp, spC, temp_r0_2, &data_DllBox_00020DF0, 4);
        M2C_FIELD(temp_r0_3, u8 **, 0x74) = (u8 *) ((s32 *)((u8 *)(&data_DllBox_000263A8) + 0x48));
        u8 * temp_r0_3_in = temp_r0_3;
        M2C_FIELD(temp_r0_3_in, s32 **, 0) = &data_DllBox_000263A8;
        M2C_FIELD(temp_r0_3, u8 **, 0x84) = (u8 *) ((s32 *)((u8 *)(&data_DllBox_000263A8) + 0x6C));
        M2C_FIELD((temp_r0_3 + 0x84), s32 *, 4) = 0;
        sub_DllBox_000007B0(temp_r0_3, temp_r0_3 + 0x84);
        sub_DllBox_000007B8(temp_r0_3, 2, 0x80, 0);
        var_r0_3 = temp_r0_3;
    }
    M2C_FIELD(arg0, u8 **, 0xE40) = var_r0_3;
    
    var_r0_4 = sub_DllBox_00000218(0x24, M2C_FIELD(arg1, void **, 4));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllBox_000007C0(var_r0_4, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), 0x7E, arg2, (s32 *)1);
    }
    M2C_FIELD(arg0, u8 **, 0x14) = var_r0_4;
    sub_DllBox_000007C8(var_r0_4);
    var_r5 = 0;
    do {
        sub_DllBox_000007D0(M2C_FIELD(arg0, u8 **, 0x14), var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x7EU);
    sub_DllBox_000007D8(M2C_FIELD(arg0, u8 **, 0x14));
    sub_DllBox_00000208(arg0 + 0x400 + 0x58, 0x9D8);
    var_r0_5 = sub_DllBox_00000218(0x1C, M2C_FIELD(arg1, void **, 4));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllBox_000007E0(var_r0_5, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), 2, arg2);
    }
    M2C_FIELD(arg0, u8 **, 0x18) = var_r0_5;
    sub_DllBox_000007E8(var_r0_5);
    sub_DllBox_000007F0(M2C_FIELD(arg0, u8 **, 0x18), 0);
    sub_DllBox_000007F0(M2C_FIELD(arg0, u8 **, 0x18), 1);
    var_r0_6 = sub_DllBox_00000218(0x94, M2C_FIELD(arg1, void **, 4));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllBox_000007F8(var_r0_6);
    }
    M2C_FIELD(arg0, u8 **, 0x2C) = var_r0_6;
    sub_DllBox_00000800(var_r0_6, 0, 0x109, 8, 0x16D, (s32 *)0x6C, 0);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s8 *, 0x30) = 0;
    sub_DllBox_00000808(M2C_FIELD((arg0 + 0x18), s32 *, 0x1C), M2C_FIELD(arg0, u8 **, 0x18), 1);
}
