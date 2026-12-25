//@flags: fpreg
//! 0x00107540 sub_main_00107540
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


extern "C" s32 sub_main_00108BB0(s32, s32, s32, s32);
extern "C" s32 sub_main_0010A5D8(...);
extern "C" s32 sub_main_0010AC68(void);
extern "C" s32 sub_main_0010B714(...);
extern "C" s32 sub_main_0010CB30(s32);
extern "C" s32 sub_main_0010DACC(s32);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" u8 *sub_main_0014E380(void);








extern s32 data_005F5014;
extern u8 *data_0062F7D0;

extern "C" void sub_main_00107540(s32 arg0) {
    s32 var_r3;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r5_2;
    u8 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (arg0 == 0) {
        return;
    }
    temp_r5 = sub_main_0012BCA4(0xE);
    if (M2C_FIELD(&data_005F5014, u8 ***, 0x10) != 0) {
        M2C_FIELD(*M2C_FIELD(&data_005F5014, u8 ***, 0x10), s32 (**)(...), 4)(M2C_FIELD(&data_005F5014, u8 ***, 0x10));
        M2C_FIELD(&data_005F5014, u8 ***, 0x10) = 0;
    }
    if (M2C_FIELD(&data_005F5014, u8 ***, 0x14) != 0) {
        M2C_FIELD(*M2C_FIELD(&data_005F5014, u8 ***, 0x14), s32 (**)(...), 4)(M2C_FIELD(&data_005F5014, u8 ***, 0x14));
        M2C_FIELD(&data_005F5014, u8 ***, 0x14) = 0;
    }
    sub_main_0010DACC(temp_r5);
    temp_r0 = sub_main_0014E380();
    if (temp_r0 != 0) {
        temp_r0_2 = M2C_FIELD(temp_r0, u8 **, 0x1C);
        temp_r5_2 = M2C_FIELD((temp_r0_2 + 0xC), s32 *, 0x1A0);
        temp_r0_3 = *data_0062F7D0;
        switch (temp_r0_3) {
        default:
        case 0:
        case 2:
        case 6:
            var_r3 = 1;
            break;
        case 1:
            var_r3 = 0;
            break;
        case 3:
            var_r3 = 2;
            break;
        case 5:
            var_r3 = 3;
            break;
        case 4:
            var_r3 = 4;
            break;
        case 7:
            var_r3 = 5;
            break;
        case 8:
            var_r3 = 7;
            break;
        }
        sub_main_00108BB0(M2C_FIELD(temp_r0_2, s32 *, 0xC), arg0, arg0, var_r3);
        sub_main_0010CB30(temp_r5_2);
    }
    sub_main_0010A5D8(*data_0062F7D0);
    temp_r0_4 = sub_main_0010AC68();
    if (temp_r0_4 != 0) {
        sub_main_0010B714(temp_r0_4, *data_0062F7D0);
    }
}
