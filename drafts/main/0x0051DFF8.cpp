//@flags: fpreg
//! 0x0051DFF8 sub_main_0051DFF8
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


extern "C" s32 sub_main_001CA294(s32);
extern "C" s32 sub_main_001CA2B8(...);
extern "C" s32 sub_main_001CA310(s32, s32);
extern "C" s32 sub_main_001CEA54(s32);
extern "C" s32 sub_main_001CFE14(void);
extern "C" s32 sub_main_001D1CA8(void);
extern "C" s32 sub_main_001D1DC8(void*);
extern "C" u8 *sub_main_001D1EB0(int);
extern "C" s32 sub_main_0051BFF0(void);
extern "C" s32 sub_main_0051C564(u8 *);
extern "C" s32 sub_main_0051C678(u8 *);











extern "C" s32 sub_main_0051DFF8(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r6;
    u8 *temp_r7;

    temp_r7 = M2C_FIELD(arg0, u8 **, 0x2C);
    var_r4 = 0x2715;
    if (temp_r7 == 0) {
        var_r4 = 0x2719;
        goto block_13;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 6) {
        var_r4 = 0x271B;
        goto block_13;
    }
    temp_r0 = sub_main_001D1EB0(0x28);
    if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0) = 0, M2C_FIELD(temp_r0, s32 *, 4) = 0, M2C_FIELD(temp_r0, s32 *, 8) = 0, M2C_FIELD(temp_r0, s32 *, 0xC) = 0, M2C_FIELD(temp_r0, s32 *, 0x10) = 0, M2C_FIELD(temp_r0, s32 *, 0x14) = 0, M2C_FIELD(temp_r0, s32 *, 0x18) = 0, M2C_FIELD(temp_r0, s32 *, 0x1C) = 0, M2C_FIELD(temp_r0, s32 *, 0x20) = 0, M2C_FIELD(temp_r0, s32 *, 0x24) = 0, M2C_FIELD(arg0, u8 **, 0x30) = temp_r0, var_r4 = M2C_FIELD(temp_r7, s32 (**)(u8 *, s32), 0xC)(temp_r0 + 0x10, 0), (var_r4 == 0))) {
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            temp_r0_2 = sub_main_001CFE14();
            M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
            if (temp_r0_2 == 0) {
                var_r4 = 0x2715;
                goto block_13;
            }
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 8);
            goto block_10;
        }
block_10:
        if (M2C_FIELD(temp_r7, s32 *, 8) != 0) {
            var_r4 = sub_main_001CA2B8(temp_r0 + 0x24, sub_main_001D1CA8());
            if (var_r4 != 0) {
                var_r4 = sub_main_0051BFF0();
                if (var_r4 != 0) {
                    goto block_13;
                }
            } else {
                sub_main_001CA310(M2C_FIELD(temp_r0, s32 *, 0x24), M2C_FIELD(temp_r7, s32 *, 8));
            }
        }
    } else {
block_13:
        u8* a_97 = arg0;
        temp_r6 = M2C_FIELD(a_97, u8 **, 0x30);
        if (temp_r6 != 0) {
            sub_main_001CEA54(M2C_FIELD(temp_r6, s32 *, 4));
            sub_main_001CA294(M2C_FIELD(temp_r6, s32 *, 0x24));
            sub_main_0051C564(temp_r6 + 0x10);
            sub_main_0051C564(temp_r6 + 0x14);
            sub_main_0051C564(temp_r6 + 0x18);
            sub_main_0051C678(temp_r6);
            sub_main_001D1DC8(temp_r6);
            M2C_FIELD(arg0, u8 **, 0x30) = 0;
        }
    }
    return var_r4;
}
