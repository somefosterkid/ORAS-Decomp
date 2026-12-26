//@flags: fpreg
//! DllTownmap:0x0000BFC0 sub_DllTownmap_0000BFC0
#include "types.h"
struct Unk_main_Heap;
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


extern "C" s32 sub_DllTownmap_000001D8(u32 size, Unk_main_Heap* heap);
extern "C" u8 *sub_DllTownmap_00000218(void);
extern "C" s32 sub_DllTownmap_00000278(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTownmap_00000378(s32, int);
extern "C" s32 sub_DllTownmap_000003F0(u8 *, int);
extern "C" s32 sub_DllTownmap_00000450(s32);
extern "C" s32 sub_DllTownmap_00000460(s32);
extern "C" u8 *sub_DllTownmap_000004C8(s32, s32, int, int);
extern "C" s32 sub_DllTownmap_000004E0(int);
extern "C" s32 sub_DllTownmap_000004E8(s32, s32, int, s32, int, s32);
extern "C" s32 sub_DllTownmap_00000500(s32);
extern "C" s32 sub_DllTownmap_00000508(u8 *, u8 *, s32, int, u8 *, s32, s32, s32);
extern "C" s32 sub_DllTownmap_00000510(u8 *, int);
extern "C" s32 sub_DllTownmap_00000518(u8 *, u8 *);
extern "C" u8 *sub_DllTownmap_00000770(int, s32 *);
extern "C" void *sub_DllTownmap_00000780(u8 *);
extern "C" s32 sub_DllTownmap_000008D0(...);
extern "C" s32 sub_DllTownmap_000008D8(...);
extern "C" s32 sub_DllTownmap_00000A08(...);
extern "C" s32 sub_DllTownmap_00000A10(int);
extern "C" s32 sub_DllTownmap_00000A18(int, int);
extern "C" s32 sub_DllTownmap_00000A20(void* p, u32 a, u32 b);
extern "C" s32 sub_DllTownmap_0000BC44(u8 *);























extern s32 data_DllTownmap_0000F5CC;

extern "C" u8 *sub_DllTownmap_0000BFC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK32 arg4, s32 arg5) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    void *temp_r7_2;
    s32 var_r0;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6_3;
    s32 arg0_in = arg0;
    temp_r0 = sub_DllTownmap_000004C8(arg0_in, arg1, 0, 0);
    {
        s32 * *at = &M2C_FIELD(temp_r0, s32 **, 0);
        *at = &data_DllTownmap_0000F5CC;
    }
    s32 arg5_in = arg5;
    M2C_FIELD(temp_r0, u8 **, 0x74) = (u8 *) ((s32 *)((u8 *)(&data_DllTownmap_0000F5CC) + 0x48));
    M2C_FIELD((temp_r0 + 0x74), s32 *, 4) = arg1;
    M2C_FIELD(temp_r0, s8 *, 0x7C) = 0;
    M2C_FIELD(temp_r0, M2C_UNK32 *, 0xA4) = arg4;
    M2C_FIELD(temp_r0, s32 *, 0x58) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0xA8) = arg3;
    temp_r0_2 = M2C_FIELD(sub_DllTownmap_00000218(), u8 **, 0x1C);
    { s32 *g_80 = &M2C_FIELD(temp_r0, s32 *, 0x80); { s32 *g_8 = &M2C_FIELD(temp_r0_2, s32 *, 8); (*g_80) = (s32) (*g_8);
    M2C_FIELD(temp_r0, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0) + 0x3400 + 0x18);
    M2C_FIELD(temp_r0, s32 *, 0xBC) = sub_DllTownmap_00000378(arg5_in, 7);
    M2C_FIELD(temp_r0, s8 *, 0xC0) = 1;
    M2C_FIELD(temp_r0, s8 *, 0xC1) = 1;
    temp_r6 = sub_DllTownmap_00000500(arg5_in);
    temp_r7 = sub_DllTownmap_00000460(arg5_in);
    temp_r0_3 = sub_DllTownmap_00000450(arg5_in);
    spC = temp_r6;
    sp8 = temp_r7;
    sp4 = 1;
    s32 temp_r6_in = temp_r6;
    sub_DllTownmap_00000508(temp_r0, M2C_FIELD(temp_r0, u8 **, 0x78), temp_r0_3, 0xF, temp_r0 + 0xBC, 1, temp_r7, temp_r6_in);
    sub_DllTownmap_00000510(temp_r0, 1);
    { s32 rc = sub_DllTownmap_00000500(M2C_FIELD(temp_r0, s32 *, 0x5C)); temp_r6_2 = rc; }
    temp_r4 = sub_DllTownmap_00000460(M2C_FIELD(temp_r0, s32 *, 0x5C));
    sub_DllTownmap_00000A08(M2C_FIELD(temp_r0, M2C_UNK32 *, 0xA4), sub_DllTownmap_000003F0(temp_r0, 0), temp_r4, temp_r6_2, 0);
    sub_DllTownmap_00000A10(M2C_FIELD(temp_r0, M2C_UNK32 *, 0xA4));
    sub_DllTownmap_00000A18(M2C_FIELD(temp_r0, M2C_UNK32 *, 0xA4), 0x10);
    var_r0 = sub_DllTownmap_000001D8(0x28, M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x78), Unk_main_Heap **, 4));
    if (var_r0 != 0) {
        temp_r0_4 = sub_DllTownmap_000004E0(8);
        var_r0 = sub_DllTownmap_000004E8(var_r0, temp_r0_4, 0x54, M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x78), s32 *, 4), 1, 5);
        sp4 = 5;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC8) = var_r0;
    temp_r6_3 = sub_DllTownmap_00000770(M2C_FIELD(temp_r0, M2C_UNK32 *, 0xA4), &sp4);
    sub_DllTownmap_000008D0(temp_r0, M2C_FIELD(temp_r0, u8 **, 0x78), sub_DllTownmap_000003F0(temp_r0, 0), temp_r6_3, 0x1B);
    temp_r7_2 = sub_DllTownmap_00000780(temp_r0);
    var_r4 = 0;
    do {
        sub_DllTownmap_000008D8(temp_r7_2, M2C_FIELD((temp_r6_3 + (var_r4 * 0x1C)), s32 *, 0), 0x60062);
        var_r4 += 1;
    } while (var_r4 < 0x1BU);
    sub_DllTownmap_00000A20(temp_r7_2, 0x14, 0);
    sub_DllTownmap_00000A20(temp_r7_2, 0x15, 0);
    sub_DllTownmap_00000278(M2C_FIELD(temp_r0, void **, 0x5C), 0, M2C_FIELD(temp_r6_3, s32 *, 0x230), 0);
    sub_DllTownmap_00000278(M2C_FIELD(temp_r0, void **, 0x5C), 0, M2C_FIELD(temp_r6_3, s32 *, 0x24C), 0);
    u8 * temp_r0_in = temp_r0;
    sub_DllTownmap_00000518(temp_r0_in, temp_r0_in + 0x74);
    sub_DllTownmap_0000BC44(temp_r0);
    return temp_r0; }
}
}
