//! 0x00459A18 sub_main_00459A18
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_sub_004D3078_Arg0.h"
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


extern "C" u32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0013FA78(...);
extern "C" Unk_sub_004D3078_Arg0 *sub_main_003B59E4(s32, s32);
extern "C" u8 sub_main_004D3078(Unk_sub_004D3078_Arg0 *);


extern "C" u32 sub_main_00459A18(s32 arg0, s32 arg1) {
    s32 arg0_c = arg0;
    u8 sp0;
    Unk_sub_004D3078_Arg0 *var_sb;
    s32 temp_r0;
    s32 var_r7;
    u32 temp_r1;
    u32 var_r4;
    u32 var_r6;
    u8 var_r0;
    u8 var_r1;
    u8 var_r1_2;
    u8 *temp_r0_2;
    u8 * c13_0 = M2C_FIELD(((u8 *) (arg0_c + 0x34800)), u8 **, 0x2D4);
    u8 *count = &M2C_FIELD(c13_0, u8 *, 0x442);
    var_r0 = (*count);
    sp0 = (u32) var_r0;
    if ((u32) var_r0 < 0x1EU) {
        temp_r0 = sub_main_0013FA78(0x10, arg1, 1);
        if (temp_r0 == 0) {
            var_sb = 0;
        } else {
            var_sb = sub_main_003B59E4(temp_r0, arg1);
        }
        var_r6 = 0;
        do {
            var_r7 = 0;
            var_r4 = 0;
            do {
                if (var_r6 >= 0x1FU) {
                    u32 kept = 0U;
sub_main_0011F074(kept, kept, kept);
                }
                if (var_r4 >= 0x1EU) {
                    u32 kept_2 = 0U;
sub_main_0011F074(kept_2, kept_2, kept_2);
                }
                (*M2C_FIELD(var_sb, s32 (***)(Unk_sub_004D3078_Arg0 *, s32), 0))(var_sb, arg0_c + (var_r6 * 0x1B30) + (var_r4 * 0xE8) + 4);
                if (sub_main_004D3078(var_sb) == 0) {
                    var_r7 += 1;
                }
                var_r4 += 1;
            } while (var_r4 < 0x1EU);
            if (var_r7 != 0) {
                var_r6 += 1;
            } else {
                break;
            }
        } while (var_r6 < 0x1EU);
        if (var_sb != 0) {
            M2C_FIELD(M2C_FIELD(var_sb, s32 (***)(Unk_sub_004D3078_Arg0 *, s32), 0), s32 (**)(Unk_sub_004D3078_Arg0 *), 8)(var_sb);
        }
        var_r0 = (u8) sp0;
        if (var_r6 >= (u32) var_r0) {
            if (var_r6 >= 0x17U) {
                temp_r0_2 = M2C_FIELD(((u8 *) (arg0_c + 0x34800)), u8 **, 0x2D4);
                temp_r1 = (u32) (M2C_FIELD(temp_r0_2, u8 *, 0x441) & 0x80) >> 7;
                if (temp_r1 != 0) {
                    var_r1 = 0x1F;
                    M2C_FIELD(temp_r0_2, u8 *, 0x442) = var_r1;
                } else {
                    var_r1 = 0x1E;
                    M2C_FIELD(temp_r0_2, u8 *, 0x442) = var_r1;
                }
                if (temp_r1 != 0) {
                    var_r0 = 0x1F;
                } else {
                    var_r0 = 0x1E;
                }
                return (u32) var_r0;
            }
            if (var_r6 >= 0xFU) {
                var_r1_2 = 0x17;
            } else {
                var_r1_2 = 0xF;
            }
            { u8 * c73_0 = M2C_FIELD(((u8 *) (arg0_c + 0x34800)), u8 **, 0x2D4); (*(&M2C_FIELD(c73_0, u8 *, 0x442))) = var_r1_2; }
            if (var_r6 >= 0xFU) {
                return 0x17U;
            }
            return 0xFU;
        }
        return (u32) var_r0;
    }
    return (u32) var_r0;
}
