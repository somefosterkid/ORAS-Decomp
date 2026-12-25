//! 0x00534B40 sub_main_00534B40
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_00160F18(u8 *);
extern "C" s32 sub_main_0028D1B4(u8 *);
extern "C" s32 sub_main_0028D284(...);
extern "C" s32 sub_main_0053481C(u8 *, int);




extern s32 data_005D7CD0;
extern s32 data_005D7EC0;

extern "C" void sub_main_00534B40(u8 *arg0) {
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r1;
    s32 *temp_r1_2;
    s32 *temp_r1_3;
    s32 *temp_r1_4;
    s32 *temp_r3;
    s32 *temp_r3_2;
    s32 *var_r0;
    s32 *var_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;

    M2C_FIELD(arg0, s32 **, 0) = &data_005D7CD0;
    sub_main_0028D284(&data_005D7EC0, arg0);
    sub_main_0053481C(arg0, 0);
    temp_r4 = arg0 + 0x24;
    if ((temp_r1 = M2C_FIELD(temp_r4, s32 **, 0x10)) != 0) {
        var_r0 = (s32 *) (*temp_r1);
        if (var_r0 != temp_r1) {
            do {
                temp_r3 = M2C_FIELD(temp_r4, s32 **, 0x10);
                temp_r1_2 = var_r0;
                if (var_r0 == temp_r3) {
                    var_r0 = temp_r3;
                } else {
                    var_r0 = M2C_FIELD(temp_r1_2, s32 **, 0);
                    *M2C_FIELD(temp_r1_2, s32 ***, 4) = M2C_FIELD(temp_r1_2, s32 **, 0);
                    M2C_FIELD(M2C_FIELD(temp_r1_2, s32 **, 0), s32 *, 4) = (s32) M2C_FIELD(temp_r1_2, s32 *, 4);
                    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x14) - 1);
                    M2C_FIELD(temp_r1_2, s32 **, 0) = M2C_FIELD(temp_r4, s32 **, 4);
                    M2C_FIELD(temp_r4, s32 **, 4) = temp_r1_2;
                }
            } while (var_r0 != temp_r1);
        }
        temp_r0 = M2C_FIELD(temp_r4, s32 **, 0x10);
        *temp_r0 = (s32) (M2C_FIELD(temp_r4, s32 **, 4));
        M2C_FIELD(temp_r4, s32 **, 4) = temp_r0;
        if (M2C_FIELD(arg0, u8 **, 0x24) != 0) {
            do {
                M2C_FIELD(arg0, u8 **, 0x24) = (u8 *) *M2C_FIELD(arg0, u8 **, 0x24);
                sub_main_00160F18(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 **, 8));
                sub_main_00160F18(M2C_FIELD(arg0, u8 **, 0x24));
            } while (M2C_FIELD(arg0, u8 **, 0x24) != 0);
        }
        M2C_FIELD(temp_r4, s32 **, 4) = 0;
        M2C_FIELD(temp_r4, s32 *, 8) = 0;
        M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
    }
    temp_r4_2 = temp_r4 - 0x18;
    if ((M2C_FIELD(temp_r4_2, s32 **, 0x10)) != 0) {
        if ((var_r0_2 = (s32 *) (*(M2C_FIELD(temp_r4_2, s32 **, 0x10)))) != (M2C_FIELD(temp_r4_2, s32 **, 0x10))) {
            do {
                temp_r1_4 = var_r0_2;
                if (var_r0_2 == (M2C_FIELD(temp_r4_2, s32 **, 0x10))) {
                    var_r0_2 = (M2C_FIELD(temp_r4_2, s32 **, 0x10));
                } else {
                    var_r0_2 = M2C_FIELD(temp_r1_4, s32 **, 0);
                    *M2C_FIELD(temp_r1_4, s32 ***, 4) = M2C_FIELD(temp_r1_4, s32 **, 0);
                    M2C_FIELD(M2C_FIELD(temp_r1_4, s32 **, 0), s32 *, 4) = (s32) M2C_FIELD(temp_r1_4, s32 *, 4);
                    M2C_FIELD(temp_r4_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0x14) - 1);
                    M2C_FIELD(temp_r1_4, s32 **, 0) = M2C_FIELD(temp_r4_2, s32 **, 4);
                    M2C_FIELD(temp_r4_2, s32 **, 4) = temp_r1_4;
                }
            } while (var_r0_2 != (M2C_FIELD(temp_r4_2, s32 **, 0x10)));
        }
        temp_r0_2 = M2C_FIELD(temp_r4_2, s32 **, 0x10);
        *temp_r0_2 = (s32) (M2C_FIELD(temp_r4_2, s32 **, 4));
        M2C_FIELD(temp_r4_2, s32 **, 4) = temp_r0_2;
        if (M2C_FIELD(temp_r4_2, u8 **, 0) != 0) {
            do {
                M2C_FIELD(temp_r4_2, u8 **, 0) = (u8 *) *M2C_FIELD(temp_r4_2, u8 **, 0);
                sub_main_00160F18(M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0), u8 **, 8));
                sub_main_00160F18(M2C_FIELD(temp_r4_2, u8 **, 0));
            } while (M2C_FIELD(temp_r4_2, u8 **, 0) != 0);
        }
        M2C_FIELD(temp_r4_2, s32 **, 4) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xC) = 0;
    }
    sub_main_0028D1B4(temp_r4_2 - 0xC);
}
