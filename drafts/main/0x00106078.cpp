//@flags: O2
//! 0x00106078 sub_main_00106078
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


extern "C" s32 sub_main_00100938(void);
extern "C" s32 sub_main_001009AC(void);
extern "C" s32 sub_main_001009DC(void);
extern "C" s32 sub_main_00100A54(void);
extern "C" s32 sub_main_00100ACC(void);
extern "C" s32 sub_main_00100C1C(void);
extern "C" s32 sub_main_00100C54(void);
extern "C" s32 sub_main_00101D28(void);
extern "C" s32 sub_main_00194DBC(void);
extern "C" s32 sub_main_0033CCBC(void);
extern "C" s32 sub_main_0033CCC4(void);
extern "C" s32 sub_main_0033CCCC(void);
extern "C" s32 sub_main_0033CCD4(void);
extern "C" s32 sub_main_0033CCDC(void);














extern "C" s32 sub_main_00106078(u32 *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    switch (var_r1) {                               /* switch 1; irregular */
    case 0x6E:                                      /* switch 1 */
        return sub_main_001009AC();
    case 0x70:                                      /* switch 1 */
        return sub_main_00100ACC();
    case 0x66:                                      /* switch 1 */
        return sub_main_00194DBC();
    case 0x65:                                      /* switch 1 */
        return sub_main_00194DBC();
    case 0x67:                                      /* switch 1 */
        return sub_main_00194DBC();
    case 0x61:                                      /* switch 1 */
        return sub_main_00101D28();
    default:                                        /* switch 1 */
        if (*arg0 & 0x80) {
            var_r1 |= 0x80;
        }
        switch (var_r1) {                           /* switch 2; irregular */
        case 0x69:                                  /* switch 2 */
            return sub_main_00100938();
        case 0x64:                                  /* switch 2 */
            return sub_main_00100938();
        case 0x75:                                  /* switch 2 */
            return sub_main_00100938();
        case 0x6F:                                  /* switch 2 */
            return sub_main_00100A54();
        case 0x78:                                  /* switch 2 */
            return sub_main_0033CCDC();
        case 0xE9:                                  /* switch 2 */
            return sub_main_001009DC();
        case 0xE4:                                  /* switch 2 */
            return sub_main_001009DC();
        case 0xF5:                                  /* switch 2 */
            return sub_main_001009DC();
        case 0xEF:                                  /* switch 2 */
            return sub_main_0033CCD4();
        case 0xF8:                                  /* switch 2 */
            return sub_main_0033CCCC();
        default:                                    /* switch 2 */
            if (*arg0 & 0x40) {
                var_r1 |= 0x80;
            }
            switch (var_r1) {                       /* switch 3; irregular */
            case 0x63:                              /* switch 3 */
                return sub_main_00100C1C();
            case 0x73:                              /* switch 3 */
                return sub_main_0033CCC4();
            case 0xE3:                              /* switch 3 */
                return sub_main_00100C54();
            case 0xF3:                              /* switch 3 */
                return sub_main_0033CCBC();
            default:                                /* switch 3 */
                return 0;
            }
            break;
        }
        break;
    }
}
