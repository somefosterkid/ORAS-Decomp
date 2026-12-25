//@flags: fpreg
//! DllGift:0x00008624 sub_DllGift_00008624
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


extern "C" s32 sub_DllGift_000002C8(void);
extern "C" s32 sub_DllGift_000006A8(void);
extern "C" s32 sub_DllGift_000006B8(u8 *);
extern "C" s32 sub_DllGift_00000748(u8 *);
extern "C" s32 sub_DllGift_00000760(s32, s32);
extern "C" s32 sub_DllGift_00000878(f32 *, u8 *, s32, s32);
extern "C" s32 sub_DllGift_000008B8(int, s32, int);
extern "C" s32 sub_DllGift_00000920(f32 *, u8 *, s32, s32);
extern "C" s32 sub_DllGift_00000928(s32, s32, s32, s32, s32, s32, s32, int);
extern "C" s32 sub_DllGift_00007B28(u8 *);










extern "C" void sub_DllGift_00008624(u8 *arg0) {
    s32 sp2C;
    s32 sp3C;
    f32 sp40;
    s32 sp44;
    s32 sp10;
    s32 sp18;
    s32 sp20;
    s32 sp24;
    f32 sp28;
    f32 sp38;
    f32 var_s0;
    f32 var_s0_2;
    s16 var_r5;
    s16 var_r6;
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r0;
    u8 *temp_r0_2;

    if ((M2C_FIELD(arg0, u8 *, 0x91) != 0) && (M2C_FIELD(arg0, u8 *, 0x90) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x91) = 0U;
        if ((u32) M2C_FIELD(arg0, u8 *, 0xE8) < 0xEU) {
            sub_DllGift_00000920(&sp28, arg0, 0, 0x7D);
            sub_DllGift_00000878(&sp38, arg0, 0, 0x7D);
            var_s0 = sp40 - sp38;
            if (!(var_s0 >= 0.0f)) {
                var_s0 = -var_s0;
            }
            var_s0_2 = sp44 - sp3C;
            var_r5 = (s16) (s32) (sp28 + (var_s0 * 0.5f));
            if (!(var_s0_2 >= 0.0f)) {
                var_s0_2 = -var_s0_2;
            }
            var_r6 = (s16) (s32) (sp2C - (var_s0_2 * 0.5f));
            if (M2C_FIELD(arg0, s32 *, 0xF4) == 1) {
                var_r5 = 0xA0;
                var_r6 = 0;
            }
            sub_DllGift_000002C8();
            temp_r7 = sub_DllGift_000006A8();
            var_r0 = sub_DllGift_000008B8(0xC, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74), s32 *, 4), 1);
            if (var_r0 != 0) {
                temp_r8 = sub_DllGift_00000760(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0xF4));
                temp_sb = sub_DllGift_00000748(arg0);
                temp_r0 = sub_DllGift_000006B8(arg0);
                M2C_FIELD(&sp18, s32 *, 0) = (s32) var_r6;
                M2C_FIELD(&sp18, s32 *, 4) = 0;
                sp20 = 0;
                sp24 = 0;
                M2C_FIELD(&sp10, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xF4);
                M2C_FIELD(&sp10, s32 *, 4) = (s32) var_r5;
                temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x74);
                var_r0 = sub_DllGift_00000928(var_r0, M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD((temp_r0_2 + 4), s32 *, 4), temp_r7, temp_r0, temp_sb, temp_r8, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x8C) = var_r0;
        } else {
            sub_DllGift_00007B28(arg0);
        }
    }
}
