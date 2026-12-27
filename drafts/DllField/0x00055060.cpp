//@flags: fpreg
//! DllField:0x00055060 sub_DllField_00055060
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


extern "C" u8 **sub_DllField_000001F8(...);
extern "C" u8 **sub_DllField_00000208(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" u8 **sub_DllField_00000290(u8 **, int, s32);
extern "C" s32 sub_DllField_000002B8(u8 **, s32, u8 **);
extern "C" s32 sub_DllField_00000C18(s32);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(s32, u8 *);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00002940(u8 *);
extern "C" s32 sub_DllField_000029D8(int);
extern "C" s32 sub_DllField_0002FBBC(u8 *, int);
extern "C" s32 sub_DllField_0002FE44(u8 *, int, u8 **);
extern "C" s32 sub_DllField_0007E4C4(u8 *, int, int, int, int, int);
extern "C" s32 sub_DllField_0008B64C(...);















extern s32 data_DllField_00107878;

//! DllField:0x00055060 sub_DllField_00055060
extern "C" s32 sub_DllField_00055060(s32 arg0, u8 *arg1) {
    s32 temp_r0_4;
    s32 temp_r8;
    s32 temp_r8_c2;
    s32 temp_r8_c;
    s32 temp_sb;
    u8 **temp_r0_2;
    u8 **temp_r0_2_c;
    s32 temp_r5;
    u8 **temp_r0_5;
    u8 **var_r4_2;
    u8 **var_r5;
    u8 * * temp_r0_2_t58;
    s32 h6 = M2C_FIELD(arg1, s32 *, 4);
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_3;
    u8 *var_r4;
    temp_r5 = M2C_FIELD((arg1 + 4), s32 *, 4);
    temp_r0 = sub_DllField_00001048();
    temp_sb = h6;
    temp_r0_c = temp_r0;
    temp_r8 = M2C_FIELD(M2C_FIELD(temp_r0_c, u8 **, 0xC), s32 *, 0x18);
    temp_r8_c2 = temp_r8;
    temp_r8_c = temp_r8_c2;
    temp_r0_2 = sub_DllField_000001F8(0x9C, sub_DllField_00000C18(temp_r8_c));
    temp_r0_2_c = temp_r0_2;
    if (temp_r0_2_c == 0) {
        var_r4 = 0;
    } else {
        temp_r0_2_t58 = temp_r0_2_c;
        temp_r0_3 = sub_DllField_00000C20(temp_r0_2_t58, sub_DllField_00000C18(temp_r8_c));
        M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllField_00107878;
        M2C_FIELD(temp_r0_3, s32 *, 0x18) = 0;
        var_r4 = (u8 *) (sub_DllField_0008B64C(temp_r0_3 + 0x18 + 8) - 0x20);
        M2C_FIELD(var_r4, s32 *, 0x78) = 0x25;
    }
    u8 * h4 = var_r4;
    sub_DllField_00000C28(temp_r8_c, h4);
    u8 * h7 = h4;
    if (temp_r5 != 0) {
        sub_DllField_0007E4C4(h7, 0, 0x54, -1, -1, 0);
    } else {
        sub_DllField_0007E4C4(h7, 0, 0x2E, -1, -1, 0);
    }
    temp_r0_4 = sub_DllField_00000278(8);
    if ((var_r5 = sub_DllField_000001F8(0x28, temp_r0_4)) != 0) {
        var_r5 = sub_DllField_00000208(var_r5, sub_DllField_000029D8(8), 0x12, temp_r0_4, 0, 5);
    }
    temp_r0_5 = sub_DllField_000001F8(0x10, temp_r0_4);
    if (temp_r0_5 == 0) {
        var_r4_2 = 0;
    } else {
        var_r4_2 = sub_DllField_00000290(temp_r0_5, 0x100, temp_r0_4);
    }
    temp_sb = temp_sb;
    s32 arg2_1 = temp_sb;
    sub_DllField_000002B8(var_r5, arg2_1, var_r4_2);
    sub_DllField_0002FBBC(h7, 1);
    sub_DllField_0002FE44(h7, 0, var_r4_2);
    if (var_r4_2 != 0) {
        M2C_FIELD(*var_r4_2, s32 (**)(u8 **), 4)(var_r4_2);
    }
    if (var_r5 != 0) {
        M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
    }
    sub_DllField_00002940(temp_r0_c);
    return 0;
}
