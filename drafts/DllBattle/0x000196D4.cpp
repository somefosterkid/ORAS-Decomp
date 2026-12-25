//! DllBattle:0x000196D4 sub_DllBattle_000196D4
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


extern "C" u8 *sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000006D0(void);
extern "C" s32 sub_DllBattle_000006D8(...);
extern "C" s32 sub_DllBattle_000006E0(void);
extern "C" s32 sub_DllBattle_00072A44(u8 *, u8, s32, int);
extern "C" s32 sub_DllBattle_00073110(u8 *, s32, u8, int);
extern "C" u8 *sub_DllBattle_000732E0(...);
extern "C" u8 *sub_DllBattle_0007377C(u8 *, u8 *, u8 *, u8 *, s32);









//! DllBattle:0x000196D4 sub_DllBattle_000196D4
extern "C" s32 sub_DllBattle_000196D4(u8 *arg0) {
    s32 var_r2;
    void *temp_r1;
    s32 temp_r7_3;
    u32 var_r0_5;
    u8 temp_r5;
    u32 var_r5;
    u8 *temp_r0;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r6;
    u8 *temp_r6_c;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r7_2_c;
    u8 *temp_r8;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *temp_sl;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x10);
    temp_r6_c = temp_r6;
    temp_r5 = M2C_FIELD(arg0, u8 *, 0x815);
    if ((sub_DllBattle_000006D8(sub_DllBattle_000006D0()) != 0) || (sub_DllBattle_000006D0(), (sub_DllBattle_000006E0() != 0))) {
        M2C_FIELD(arg0, u8 *, 0x81C) = (u8) (M2C_FIELD(arg0, u8 *, 0x81C) | 1);
        return 1;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0);
    temp_r8 = arg0 + 0x400 + 0x28;
    temp_r7 = arg0 + 0x28;
    temp_sb = arg0 + 0x400 + 0x3D8;
    if (M2C_FIELD(arg0, u8 *, 0x817) != 0) {
        var_r0 = sub_DllBattle_000001E8(0x18AC, temp_r1);
        if (var_r0 != 0) {
            var_r0 = sub_DllBattle_0007377C(var_r0, arg0, arg0 + 0x28, temp_r8, M2C_FIELD(arg0, s32 *, 0));
        }
        M2C_FIELD(arg0, u8 **, 0x820) = var_r0;
        var_r0_2 = sub_DllBattle_000001E8(0xC40, M2C_FIELD(arg0, void **, 0));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllBattle_000732E0(var_r0_2, arg0, temp_sb, arg0 + 0x88, (s32) M2C_FIELD(temp_r6_c, u8 *, 0x48), (s32) temp_r5, 1, 0, 0, 0, temp_r7, M2C_FIELD(arg0, s32 *, 0));
        }
        M2C_FIELD((arg0 + (temp_r5 * 4)), u8 **, 0x828) = var_r0_2;
        sub_DllBattle_00073110(M2C_FIELD(arg0, u8 **, 0x820), M2C_FIELD(var_r0_2, s32 *, 0x54), temp_r5, 1);
        if (temp_r5 == 0) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        sub_DllBattle_00072A44(M2C_FIELD(arg0, u8 **, 0x820), M2C_FIELD(temp_r6_c, u8 *, 0x48), var_r2, 1);
        return 1;
    }
    var_r0_3 = sub_DllBattle_000001E8(0xC40, temp_r1);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllBattle_000732E0(var_r0_3, arg0, temp_sb, arg0 + 0x88, (s32) M2C_FIELD(temp_r6_c, u8 *, 0x48), (s32) temp_r5, 1, 0, 0, 0, temp_r7, M2C_FIELD(arg0, s32 *, 0));
    }
    temp_sl = arg0 + (temp_r5 * 4);
    M2C_FIELD(temp_sl, u8 **, 0x828) = var_r0_3;
    var_r0_4 = sub_DllBattle_000001E8(0x18AC, M2C_FIELD(arg0, void **, 0));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllBattle_0007377C(var_r0_4, arg0, arg0 + 0x28, temp_r8, M2C_FIELD(arg0, s32 *, 0));
    }
    var_r5 = 0;
    M2C_FIELD(arg0, u8 **, 0x824) = var_r0_4;
    do {
        u32 var_r5_in = var_r5;
        if ((u8)((u32) var_r5_in) < 4U) {
            var_r0_5 = 0;
            for (;;) {
                temp_r2 = arg0 + var_r0_5;
                if (M2C_FIELD(temp_r2, u8 *, 0x7EC) != var_r5_in && M2C_FIELD(temp_r2, u8 *, 0x7ED) != var_r5_in) {
                    var_r0_5 += 2;
                    if (var_r0_5 >= 0xAU) {
                        break;
                    }
                } else {
                    temp_r7_2 = M2C_FIELD(arg0, u8 **, 0x824);
                    temp_r7_2_c = temp_r7_2;
                    if ((u32) (u8)var_r5_in >= 4U) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    temp_sb_2 = temp_r7_2_c + (var_r5_in * 0xC);
                    if (M2C_FIELD(temp_sb_2, s32 *, 0x1C) != 0) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    temp_r7_3 = M2C_FIELD(temp_r7_2_c, s32 *, 0x18);
                    if ((u32) var_r5_in >= 4U) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    M2C_FIELD(temp_sb_2, u8 *, 0x27) = var_r5_in;
                    temp_r1_2 = (u8 *) (temp_r7_3 + (var_r5_in * 0x1C) + 4);
                    M2C_FIELD(temp_sb_2, s32 *, 0x1C) = 0;
                    temp_r1_2 = (u8 *) (temp_r7_3 + (var_r5_in * 0x1C) + 4);
                    M2C_FIELD(temp_sb_2, s8 *, 0x26) = 0;
                    M2C_FIELD(temp_sb_2, u8 **, 0x20) = temp_r1_2;
                    M2C_FIELD(temp_sb_2, u8 *, 0x24) = (u8) M2C_FIELD(temp_r1_2, u8 *, 0x18);
                    M2C_FIELD(temp_sb_2, s8 *, 0x25) = 1;
                    break;
                }
            }
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 4U);
    temp_r0 = M2C_FIELD(temp_sl, u8 **, 0x828);
    M2C_FIELD(temp_r0, u8 **, 0xC4) = (u8 *) M2C_FIELD(arg0, u8 **, 0x824);
    M2C_FIELD(temp_r0, u8 *, 0x9F) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x9F) | 8);
    return 1;
}
