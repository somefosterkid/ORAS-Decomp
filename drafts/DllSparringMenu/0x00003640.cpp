//@flags: fpreg
//! DllSparringMenu:0x00003640 sub_DllSparringMenu_00003640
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


extern "C" s32 sub_DllSparringMenu_00000230(s32);
extern "C" s32 sub_DllSparringMenu_00000258(s32);
extern "C" s32 sub_DllSparringMenu_00000268(s32, u8);
extern "C" s32 sub_DllSparringMenu_000004E0(...);
extern "C" s32 sub_DllSparringMenu_000004E8(u8);





extern u8 data_DllSparringMenu_00006000[];
extern u8 data_DllSparringMenu_00006006[];

extern "C" s32 sub_DllSparringMenu_00003640(u8 *arg0, s32 arg1, s32 arg2, f32 arg_s0) {
    s32 *p1 = &arg1;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r5;
    s32 var_r8;
    u16 var_r0_2;
    u16 var_r0_4;
    u8 *temp_r4_2;
    u8 *temp_sb;
    u8 *temp_sl;

    var_r8 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
        temp_r4 = sub_DllSparringMenu_00000258(*p1);
        sub_DllSparringMenu_000004E0(sub_DllSparringMenu_00000230(*p1), temp_r4);
        var_r5 = 0;
        temp_sb = data_DllSparringMenu_00006006 + 0x2E;
        temp_sl = data_DllSparringMenu_00006006 + 0x52;
        do {
            { s32 rc = sub_DllSparringMenu_000004E8(data_DllSparringMenu_00006006[var_r5]); temp_r1 = rc; }
            var_r0 = 0;
loop_3:
            if (temp_r1 >= (s32) M2C_FIELD((temp_sb + (var_r0 * 4)), u16 *, 0)) {
                { u16 rc = M2C_FIELD((temp_sb + (var_r0 * 4)), u16 *, 2); var_r0_2 = rc; }
            } else {
                var_r0 += 1;
                if (var_r0 >= 9) {
                    var_r0_2 = 4;
                } else {
                    goto loop_3;
                }
            }
            temp_r4_2 = arg0 + (var_r5 * 0xC);
            M2C_FIELD(temp_r4_2, f32 *, 4) = (f32) var_r0_2;
            u8 arg1_142 = data_DllSparringMenu_00006000[var_r5];
            { s32 rc = sub_DllSparringMenu_00000268(*p1, arg1_142); temp_r1_2 = rc; }
            var_r0_3 = 0;
loop_8:
            if (temp_r1_2 >= (s32) M2C_FIELD((temp_sl + (var_r0_3 * 4)), u16 *, 0)) {
                var_r0_4 = M2C_FIELD((temp_sl + (var_r0_3 * 4)), u16 *, 2);
            } else {
                var_r0_3 += 1;
                if (var_r0_3 >= 9) {
                    var_r0_4 = 4;
                } else {
                    goto loop_8;
                }
            }
            temp_s0 = (f32) var_r0_4;
            M2C_FIELD(temp_r4_2, f32 *, 0x4C) = temp_s0;
            if (arg2 != 0) {
                M2C_FIELD(temp_r4_2, f32 *, 0x48) = temp_s0;
                M2C_FIELD(temp_r4_2, f32 *, 0) = (f32) M2C_FIELD(temp_r4_2, f32 *, 4);
                M2C_FIELD(temp_r4_2, f32 *, 8) = 0.0f;
                M2C_FIELD(temp_r4_2, f32 *, 0x50) = 0.0f;
            } else {
                temp_s1 = (M2C_FIELD(temp_r4_2, f32 *, 4) - M2C_FIELD(temp_r4_2, f32 *, 0)) / arg_s0;
                M2C_FIELD(temp_r4_2, f32 *, 8) = temp_s1;
                temp_s0_2 = (temp_s0 - M2C_FIELD(temp_r4_2, f32 *, 0x48)) / arg_s0;
                M2C_FIELD(temp_r4_2, f32 *, 0x50) = temp_s0_2;
                if ((temp_s1 == 0.0f) && (temp_s0_2 == 0.0f)) {

                } else {
                    var_r8 = 1;
                }
            }
            var_r5 += 1;
        } while (var_r5 < 6);
    }
    return var_r8;
}
