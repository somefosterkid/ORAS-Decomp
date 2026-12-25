//@flags: fpreg
//! DllTownmap:0x00007BFC sub_DllTownmap_00007BFC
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


extern "C" s32 sub_DllTownmap_000001D8(u32 size, void* heap);
extern "C" u8 *sub_DllTownmap_00000218(void);
extern "C" s32 sub_DllTownmap_00000378(s32, int);
extern "C" s32 sub_DllTownmap_000003D8(void);
extern "C" s32 sub_DllTownmap_00000450(...);
extern "C" s32 sub_DllTownmap_00000460(s32);
extern "C" u8 *sub_DllTownmap_000004C8(s32, u8 *, int, int);
extern "C" s32 sub_DllTownmap_000004E0(int);
extern "C" s32 sub_DllTownmap_000004E8(...);
extern "C" s32 sub_DllTownmap_00000500(s32);
extern "C" s32 sub_DllTownmap_00000508(...);
extern "C" s32 sub_DllTownmap_00000510(u8 *, int);
extern "C" s32 sub_DllTownmap_00000518(u8 *, u8 *);
extern "C" s32 sub_DllTownmap_000005C8(s32, s32);
extern "C" s32 sub_DllTownmap_000005D0(u8 *);
extern "C" s32 sub_DllTownmap_000005D8(...);
extern "C" s32 sub_DllTownmap_000005E0(s32, int, s32, int);
extern "C" s32 sub_DllTownmap_000005E8(s32, int);
extern "C" s32 sub_DllTownmap_000005F0(s32, int);
extern "C" s32 sub_DllTownmap_00005274(u8 *, int, int);




















extern s32 data_DllTownmap_0000F12C;
extern s32 data_DllTownmap_0000F150;
extern s32 data_DllTownmap_0000F340;
extern s32 data_DllTownmap_0000F518;

static __forceinline s32 * Step1(u8 *arg1, s32 arg4, u8 *temp_r0, u8 *temp_r5) {
    s32 *temp_r3;
    {
        u8 **at_5 = &M2C_FIELD(temp_r5, u8 **, 0xC);
        *at_5 = arg1;
    }
    M2C_FIELD(temp_r5, s32 *, 0x10) = arg4;
    sub_DllTownmap_00000218();
    M2C_FIELD(temp_r5, s32 *, 0x14) = sub_DllTownmap_000003D8();
    temp_r3 = (s32 *)((u8 *)(&data_DllTownmap_0000F340) + 0x50);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllTownmap_0000F340;
    M2C_FIELD(temp_r0, s32 **, 0x74) = temp_r3;
    return temp_r3;
}
extern "C" u8 *sub_DllTownmap_00007BFC(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *temp_r3;
    s32 *temp_r0_2;
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r5;
    temp_r0 = sub_DllTownmap_000004C8(arg0, arg1, 0, 0);
    temp_r5 = temp_r0 + 0x7C;
    {
        s32 * *at = &M2C_FIELD(temp_r0, s32 **, 0x74);
        *at = &data_DllTownmap_0000F12C;
    }
    { s32 **at_3 = &M2C_FIELD(temp_r0, s32 **, 0x78); *at_3 = &data_DllTownmap_0000F150; }
    M2C_FIELD(temp_r0, s32 **, 0x7C) = &data_DllTownmap_0000F518;
    M2C_FIELD(temp_r5, s32 *, 4) = arg3;
    M2C_FIELD(temp_r5, s32 *, 8) = 0;
    temp_r3 = Step1(arg1, arg4, temp_r0, temp_r5);
    M2C_FIELD(temp_r0, u8 **, 0xB0) = arg1;
    M2C_FIELD(temp_r0, s32 **, 0x78) = (s32 *) (temp_r3 + 0x24);
    M2C_FIELD(temp_r0, s32 **, 0x7C) = (s32 *) (temp_r3 + 0x3C);
    M2C_FIELD(temp_r0, s8 *, 0xB4) = 0;
    {
        s8 *at_13 = &M2C_FIELD(temp_r0, s8 *, 0x594);
        *at_13 = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x58) = arg2;
    temp_r0_2 = M2C_FIELD(sub_DllTownmap_00000218(), s32 **, 0x1C);
    { s32 *at_11 = &M2C_FIELD(temp_r0, s32 *, 0xA8); *at_11 = (s32) (*temp_r0_2 + 0x20400); }
    M2C_FIELD(temp_r0, s32 *, 0xAC) = (s32) (*temp_r0_2 + 0x12000 + 0x9A0);
    M2C_FIELD(temp_r0, s32 *, 0x5A0) = sub_DllTownmap_00000378(arg4, 4);
    M2C_FIELD(temp_r0, s8 *, 0x5A4) = 1;
    M2C_FIELD(temp_r0, s8 *, 0x5A5) = 1;
    {
        temp_r5_2 = sub_DllTownmap_00000500(arg2);
        temp_r5_2_c = temp_r5_2;
    }
    temp_r7 = sub_DllTownmap_00000460(arg2);
    sub_DllTownmap_00000508(temp_r0, M2C_FIELD(temp_r0, u8 **, 0xB0), sub_DllTownmap_00000450(arg2), 0xF, temp_r0 + 0x5A0, 1, temp_r7, temp_r5_2_c);
    sub_DllTownmap_00000510(temp_r0, 1);
    sub_DllTownmap_000005D0(temp_r0);
    temp_r6 = sub_DllTownmap_00000450();
    temp_r7_2 = sub_DllTownmap_000005D8(sub_DllTownmap_000005D0(temp_r0), 1);
    var_r0 = sub_DllTownmap_000001D8(0x18, M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x88), void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllTownmap_000005C8(var_r0, temp_r6);
    }
    M2C_FIELD(temp_r0, s32 *, 0x94) = var_r0;
    sub_DllTownmap_000005E0(var_r0, 6, temp_r7_2, 0);
    sub_DllTownmap_000005E8(M2C_FIELD(temp_r0, s32 *, 0x94), 0);
    sub_DllTownmap_000005F0(M2C_FIELD(temp_r0, s32 *, 0x94), 1);
    sub_DllTownmap_00005274(temp_r0 + 0x7C, 0, 3);
    var_r0_2 = sub_DllTownmap_000001D8(0x28, M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0xB0), void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllTownmap_000004E8(var_r0_2, sub_DllTownmap_000004E0(8), 0x20, M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0xB0), s32 *, 4), 1, 5);
    }
    M2C_FIELD(temp_r0, s32 *, 0x5B0) = var_r0_2;
    sub_DllTownmap_00000518(temp_r0, temp_r0 + 0x74);
    return temp_r0;
}
