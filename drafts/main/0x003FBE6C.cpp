//@flags: fpreg
//! 0x003FBE6C sub_main_003FBE6C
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011FB38(s32, u16);
extern "C" u16 *sub_main_0011FBB8(...);
extern "C" s32 sub_main_00406E94(s32, u16);




extern "C" void sub_main_003FBE6C(u8 *arg0) {
    u8 *temp_sl_2;
    u8 *temp_r4;
    u32 var_r5;
    u16 temp_r8_2;
    u16 temp_r7_2;
    s8 temp_sb_2;
    s32 temp_r8_c;
    s32 temp_r8;
    s32 temp_r0_2;
    s32 *temp_sb;
    s32 *temp_r7_3;
    var_r5 = 0;
    u8 *self = arg0;
    do {
        temp_r4 = self + var_r5;
        if (M2C_FIELD(temp_r4, u8 *, 8) != 0) {
            if (M2C_FIELD(temp_r4, u8 *, 0x30) != 0) {
                sub_main_00406E94(M2C_FIELD(self, s32 *, 0), (u16) M2C_FIELD((self + (var_r5 * 4)), s32 *, 0x10));
            } else {
                sub_main_0011FB38(M2C_FIELD(self, s32 *, 0), (u16) M2C_FIELD((self + (var_r5 * 4)), s32 *, 0x10));
            }
            M2C_FIELD((self + (var_r5 * 4)), s32 *, 0x10) = 0;
            M2C_FIELD(temp_r4, u8 *, 0x30) = 0U;
            M2C_FIELD(temp_r4, u8 *, 8) = 0U;
        }
        if (M2C_FIELD(temp_r4, u8 *, 0x38) != 0) {
            u16 *dst = sub_main_0011FBB8(M2C_FIELD(self, s32 *, 0), (u16) M2C_FIELD((self + (var_r5 * 4)), s32 *, 0x40));
            *dst = M2C_FIELD((self + (var_r5 * 2)), u16 *, 0x60);
            M2C_FIELD((self + (var_r5 * 4)), s32 *, 0x40) = 0;
            M2C_FIELD((self + (var_r5 * 2)), u16 *, 0x60) = 0U;
            M2C_FIELD(temp_r4, u8 *, 0x38) = 0U;
        }
        if (M2C_FIELD(temp_r4, u8 *, 0x70) != 0) {
            {
                u16 rc = M2C_FIELD(((u8 *) (self + (var_r5 * 2))), u16 *, 0x78);
                temp_r7_2 = rc;
            }
            temp_r8 = M2C_FIELD(((u8 *) (self + (var_r5 * 4))), s32 *, 0x88);
            temp_r8_c = temp_r8;
            {
                s32 * rc = M2C_FIELD(self, s32 **, 4);
                temp_sb = rc;
            }
            if ((u32) temp_r7_2 >= 8U) {
                sub_00126174(0, 0, 0);
            }
            *sub_main_0011FBB8(*temp_sb, temp_r7_2) = (u16) temp_r8_c;
            {
                u16 *g_78 = &M2C_FIELD(((u8 *) (self + (var_r5 * 2))), u16 *, 0x78);
                (*g_78) = 0U;
                M2C_FIELD(((u8 *) (self + (var_r5 * 4))), s32 *, 0x88) = 0;
                M2C_FIELD(temp_r4, u8 *, 0x70) = 0U;
            }
        }
        if (M2C_FIELD(temp_r4, u8 *, 0xA8) != 0) {
            temp_sl_2 = self + (var_r5 * 2);
            temp_r7_3 = M2C_FIELD(self, s32 **, 4);
            {
                u16 rc = M2C_FIELD(temp_sl_2, u16 *, 0xB0);
                temp_r8_2 = rc;
            }
            {
                s8 rc = M2C_FIELD(temp_r4, s8 *, 0xC0);
                temp_sb_2 = rc;
            }
            if ((u32) temp_r8_2 >= 8U) {
                sub_00126174(0, 0, 0);
            }
            temp_r0_2 = *temp_r7_3;
            if (temp_sb_2 != 0) {
                sub_main_00406E94(temp_r0_2, temp_r8_2);
            } else {
                sub_main_0011FB38(temp_r0_2, temp_r8_2);
            }
            M2C_FIELD(temp_sl_2, u16 *, 0xB0) = 0U;
            M2C_FIELD(temp_r4, s8 *, 0xC0) = 0;
            M2C_FIELD(temp_r4, u8 *, 0xA8) = 0U;
        }
        var_r5 += 1;
    } while (var_r5 < 8U);
}
