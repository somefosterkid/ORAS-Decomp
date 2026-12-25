//! 0x002687FC sub_main_002687FC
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


extern "C" s32 sub_main_0018BB28(...);
extern "C" s32 sub_main_0018BBB8(void);
extern "C" u8 *sub_main_0018BF44(void);
extern "C" s32 sub_main_0026119C(s32);
extern "C" s32 sub_main_0026C400(void);
extern "C" s32 sub_main_0027D4F8(s32, int);
extern "C" s32 sub_main_002A38FC(void);







extern s32 data_006124E0;

extern "C" u8 sub_main_002687FC(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r0_2;
    s32 var_z;
    u8 var_r0;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 **var_r0_6;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;

    temp_r0 = sub_main_0018BF44();
    var_z = temp_r0 == 0;
    if ((temp_r0 != 0) && (temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0xA0), var_z = temp_r0_2 == 0, (temp_r0_2 != 0))) {
        var_r0 = M2C_FIELD(arg0, u8 *, 0x11);
        var_z = var_r0 == 0;
    } else {
        var_r0 = 0;
    }
    if (!var_z) {
        temp_r0_3 = sub_main_0018BF44();
        if (temp_r0_3 != 0) {
            var_r0_2 = M2C_FIELD(temp_r0_3, s32 *, 0xA0);
        } else {
            var_r0_2 = 0;
        }
        sub_main_0027D4F8(var_r0_2 + 0xA4, 9);
        temp_r0_4 = sub_main_0018BF44();
        if (temp_r0_4 != 0) {
            var_r0_3 = M2C_FIELD(temp_r0_4, u8 ***, 0xA0);
        } else {
            var_r0_3 = 0;
        }
        var_r0 = M2C_FIELD(*var_r0_3, u8 (**)(u8 **, u16), 0x14)(var_r0_3, M2C_FIELD(arg0, u16 *, 0x14));
        if (var_r0 != 0) {
            sub_main_0026119C(M2C_FIELD(sub_main_0018BF44(), s32 *, 0xD0));
            M2C_FIELD(M2C_FIELD(sub_main_0018BF44(), u8 **, 0xD0), s8 *, 0xE0) = 0;
            M2C_FIELD(arg0, u8 *, 0x11) = 0U;
            if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
                sub_main_0026C400();
                M2C_FIELD(arg0, u8 *, 0x28) = 0U;
            }
            temp_r0_5 = sub_main_0018BF44();
            if (temp_r0_5 != 0) {
                var_r0_4 = M2C_FIELD(temp_r0_5, u8 ***, 0xA0);
            } else {
                var_r0_4 = 0;
            }
            M2C_FIELD(*var_r0_4, s32 (**)(...), 0x2C)(var_r0_4);
            sub_main_0018BBB8();
            temp_r0_6 = sub_main_0018BF44();
            if (temp_r0_6 != 0) {
                var_r0_5 = M2C_FIELD(temp_r0_6, u8 ***, 0xA0);
            } else {
                var_r0_5 = 0;
            }
            M2C_FIELD(*var_r0_5, s32 (**)(...), 0x28)(var_r0_5);
            sub_main_002A38FC();
            M2C_FIELD(M2C_FIELD(sub_main_0018BF44(), u8 **, 0xD0), s8 *, 0x11A) = 0;
            if (M2C_FIELD(&data_006124E0, u8 *, 0x20) != 0) {
                temp_r0_7 = sub_main_0018BF44();
                if (temp_r0_7 != 0) {
                    var_r0_6 = M2C_FIELD(temp_r0_7, u8 ***, 0xA0);
                } else {
                    var_r0_6 = 0;
                }
                sub_main_0018BB28(M2C_FIELD(*var_r0_6, s32 (**)(...), 0x2C)(var_r0_6), 0);
            }
            var_r0 = 1;
        }
    }
    return var_r0;
}
