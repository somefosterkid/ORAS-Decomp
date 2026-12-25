//! DllGts:0x00014240 sub_DllGts_00014240
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllGts_000006F4(...);
extern "C" s32 sub_DllGts_000009C4(u8 *, s32);
extern "C" u8 *sub_DllGts_00000B14(s32, u8 *, s32, s32, u8 *);
extern "C" s32 sub_DllGts_00000CC4(u8 *);
extern "C" s32 sub_DllGts_00000CCC(u8 *);
extern "C" s32 sub_DllGts_00000CD4(u8 *, s32, int, int, int, int);
extern "C" s32 sub_DllGts_00000CDC(u8 *, int, int);
extern "C" s32 sub_DllGts_00000CE4(u8 *);
extern "C" s32 sub_DllGts_00000CEC(s32, u8 *);









extern "C" void sub_DllGts_00014240(u8 *arg0) {
    s32 sp8;
    s32 temp_r0_3;
    s32 temp_r5;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r1_2;
    u8 *temp_r5_2;

    M2C_FIELD(&sp8, Vec3 *, 0).Set(-100.0f, 10.0f, -280.0f);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x98);
    if (temp_r0 != 0) {
        temp_r1 = M2C_FIELD(arg0, u32 *, 0x9C);
        switch (temp_r1) {                          /* switch 1 */
            case 0: goto sw1_0;
            case 2: goto sw1_2;
            case 3: goto sw1_3;
        default:                                    /* switch 1 */
            goto block_20;
        case 1:                                     /* switch 1 */
            if (sub_DllGts_00000CC4(temp_r0) != 0) {
                temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x90), s32 *, 0x38);
                sub_DllGts_00000CCC(M2C_FIELD(arg0, u8 **, 0x98));
                sub_DllGts_00000CD4(M2C_FIELD(arg0, u8 **, 0x98), temp_r5, 0, 0, -1, 0);
                temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x98);
                temp_r5_2 = temp_r0_2 + 0x228;
                M2C_FIELD(temp_r0_2, M2C_UNK32 *, 0x228) = (M2C_UNK32) M2C_FIELD(&sp8, M2C_UNK32 *, 0);
                M2C_FIELD(temp_r5_2, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp8, M2C_UNK32 *, 4);
                M2C_FIELD(temp_r5_2, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&sp8, M2C_UNK32 *, 8);
                M2C_FIELD(temp_r0_2, s8 *, 0x337) = 1;
                sub_DllGts_00000CDC(M2C_FIELD(arg0, u8 **, 0x98), 0, 0);
                sub_DllGts_00000CE4(M2C_FIELD(arg0, u8 **, 0x98));
                sub_DllGts_000006F4(arg0 + 0xEC, M2C_FIELD(arg0, u8 **, 0x98));
                var_r0 = 3;
block_14:
                M2C_FIELD(arg0, u32 *, 0x9C) = var_r0;
            } else {
                goto block_20;
            }
            goto block_22;
        case 4:                                     /* switch 1 */
            var_r0 = 5;
            goto block_14;
        case 5:                                     /* switch 1 */
            sub_DllGts_00000CEC(M2C_FIELD(arg0, s32 *, 0x94), temp_r0);
            sub_DllGts_000006F4(arg0 + 0xEC, 0);
            M2C_FIELD(arg0, u8 **, 0x98) = 0;
            M2C_FIELD(arg0, u32 *, 0x9C) = 0U;
            break;
        case 6:                                     /* switch 1 */
            sub_DllGts_000009C4(temp_r0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x90), s32 *, 0x38));
            var_r0_2 = 7;
            /* Duplicate return node #28. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u32 *, 0x9C) = var_r0_2;
            return;
        case 7:                                     /* switch 1 */
            sub_DllGts_00000CEC(M2C_FIELD(arg0, s32 *, 0x94), temp_r0);
            sub_DllGts_000006F4(arg0 + 0xEC, 0);
            M2C_FIELD(arg0, u8 **, 0x98) = 0;
            return;
        }
    } else {
sw1_0:
sw1_2:
sw1_3:
block_20:
        if (M2C_FIELD(arg0, u32 *, 0x9C) == 7) {
            temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x7C);
            M2C_FIELD(arg0, u8 **, 0x98) = sub_DllGts_00000B14(M2C_FIELD(arg0, s32 *, 0x94), arg0 + 0xA4, M2C_FIELD(temp_r1_2, s32 *, 0xC), M2C_FIELD(temp_r1_2, s32 *, 0x10), arg0 + 0xB0);
            M2C_FIELD((arg0 + 0x98), s32 *, 4) = 1;
        }
block_22:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xA0);
        switch (temp_r0_3) {                        /* switch 2; irregular */
        case 2:                                     /* switch 2 */
            if (M2C_FIELD(arg0, u32 *, 0x9C) == 3) {
                M2C_FIELD(arg0, s32 *, 0xA0) = 0;
                temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x98);
                if (temp_r0_4 != 0) {
                    sub_DllGts_000009C4(temp_r0_4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x90), s32 *, 0x38));
                }
                var_r0_2 = 4;
                M2C_FIELD(arg0, u32 *, 0x9C) = var_r0_2;
                return;
            }
            return;
        case 1:                                     /* switch 2 */
            if (M2C_FIELD(arg0, u32 *, 0x9C) == 3) {
                M2C_FIELD(arg0, u32 *, 0x9C) = 6U;
                M2C_FIELD((arg0 + 0x9C), s32 *, 4) = 0;
                return;
            }
            break;
        }
    }
}
