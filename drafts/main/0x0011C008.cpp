//! 0x0011C008 sub_main_0011C008
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "armintr.h"
struct StreamHost;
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 _Z14sub_00165F10PvS_(...);
extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_0017A868(u8 *, u8 *, u8 *);
extern "C" s32 sub_main_00128200(StreamHost* h, u32 v);
extern "C" s32 sub_main_00135010(...);
extern "C" StreamHost *sub_main_001366E8(void);
extern "C" s32 sub_main_001367C0(void);







extern s32 sub_main_00132098;
extern s32 sub_main_001320B0;
extern s32 sub_main_001320C8;

extern "C" void sub_main_0011C008(u8 *arg0) {
    s32 sp0;
    StreamHost *temp_r4_4;
    s32 var_sb;
    s32 var_sb_2;
    s32 var_sb_3;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    s32 *temp_r7;
    s32 *temp_r7_2;
    s32 *temp_r7_3;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_r8_3;

    var_r4 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x18) > 0U) {
        do {
            sub_main_00135010(M2C_FIELD(arg0, s32 *, 0x1C) + ((var_r4 & ~0xFF000000) * 0x5C));
            var_r4 += 1;
        } while ((u32) M2C_FIELD(arg0, u32 *, 0x18) > var_r4);
    }
    temp_r4 = arg0 + 0x20;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x28) >= 2U) {
        __aeabi_vec_ctor_nocookie_nodtor(&sp0, &sub_main_001320B0, 0xC, 0x80);
        if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
            do {
                temp_r6 = M2C_FIELD(temp_r4, u8 * *, 0xC) - 0xF4;
                _Z14sub_00165F10PvS_(temp_r4 + 8);
                temp_r0 = (u8 *)(&sp0 + (__usat(M2C_FIELD(temp_r6, u8 *, 0x99) + M2C_FIELD(temp_r6, s32 *, 0x50), 7) * 0xC));
                sub_0017A868(temp_r0, temp_r0 + 4, temp_r6 + 0xF4);
            } while (M2C_FIELD(temp_r4, s32 *, 8) != 0);
        }
        var_sb = 0;
        do {
            if (*(&sp0 + (var_sb * 0xC)) != 0) {
                temp_r7 = &sp0 + (var_sb * 0xC);
                do {
                    temp_r8 = M2C_FIELD(temp_r7, u8 **, 4);
                    _Z14sub_00165F10PvS_(temp_r7);
                    sub_0017A868(temp_r4 + 8, temp_r4 + 0xC, temp_r8);
                } while (*(&sp0 + (var_sb * 0xC)) != 0);
            }
            var_sb += 1;
        } while (var_sb < 0x80);
    }
    temp_r4_2 = arg0 + 0x6C;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x74) >= 2U) {
        __aeabi_vec_ctor_nocookie_nodtor(&sp0, &sub_main_001320C8, 0xC, 0x80);
        if (M2C_FIELD(temp_r4_2, s32 *, 8) != 0) {
            do {
                temp_r6_2 = M2C_FIELD(temp_r4_2, u8 * *, 0xC) - 0xF4;
                _Z14sub_00165F10PvS_(temp_r4_2 + 8);
                temp_r0_2 = (u8 *)(&sp0 + (__usat(M2C_FIELD(temp_r6_2, u8 *, 0x99) + M2C_FIELD(temp_r6_2, s32 *, 0x50), 7) * 0xC));
                sub_0017A868(temp_r0_2, temp_r0_2 + 4, temp_r6_2 + 0xF4);
            } while (M2C_FIELD(temp_r4_2, s32 *, 8) != 0);
        }
        var_sb_2 = 0;
        do {
            if (*(&sp0 + (var_sb_2 * 0xC)) != 0) {
                temp_r7_2 = &sp0 + (var_sb_2 * 0xC);
                do {
                    temp_r8_2 = M2C_FIELD(temp_r7_2, u8 **, 4);
                    _Z14sub_00165F10PvS_(temp_r7_2);
                    sub_0017A868(temp_r4_2 + 8, temp_r4_2 + 0xC, temp_r8_2);
                } while (*(&sp0 + (var_sb_2 * 0xC)) != 0);
            }
            var_sb_2 += 1;
        } while (var_sb_2 < 0x80);
    }
    temp_r4_3 = arg0 + 0xB8;
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC0) >= 2U) {
        __aeabi_vec_ctor_nocookie_nodtor(&sp0, &sub_main_00132098, 0xC, 0x80);
        if (M2C_FIELD(temp_r4_3, s32 *, 8) != 0) {
            do {
                temp_r6_3 = M2C_FIELD(temp_r4_3, u8 * *, 0xC) - 0xF4;
                _Z14sub_00165F10PvS_(temp_r4_3 + 8);
                temp_r0_3 = (u8 *)(&sp0 + (__usat(M2C_FIELD(temp_r6_3, u8 *, 0x99) + M2C_FIELD(temp_r6_3, s32 *, 0x50), 7) * 0xC));
                sub_0017A868(temp_r0_3, temp_r0_3 + 4, temp_r6_3 + 0xF4);
            } while (M2C_FIELD(temp_r4_3, s32 *, 8) != 0);
        }
        var_sb_3 = 0;
        do {
            if (*(&sp0 + (var_sb_3 * 0xC)) != 0) {
                temp_r7_3 = &sp0 + (var_sb_3 * 0xC);
                do {
                    temp_r8_3 = M2C_FIELD(temp_r7_3, u8 **, 4);
                    _Z14sub_00165F10PvS_(temp_r7_3);
                    sub_0017A868(temp_r4_3 + 8, temp_r4_3 + 0xC, temp_r8_3);
                } while (*(&sp0 + (var_sb_3 * 0xC)) != 0);
            }
            var_sb_3 += 1;
        } while (var_sb_3 < 0x80);
    }
    temp_r4_4 = sub_main_001366E8();
    sub_main_001367C0();
    sub_main_00128200(temp_r4_4, 0);
}
