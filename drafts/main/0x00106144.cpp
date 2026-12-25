//! 0x00106144 sub_main_00106144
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


extern "C" s32 sub_main_00106B24(...);
extern "C" s32 sub_main_00106ECC(s32, s32, s32);
extern "C" s32 sub_main_00106F78(void);
extern "C" s32 sub_main_001071A8(void);
extern "C" s32 sub_main_001071F8(...);
extern "C" s32 sub_main_0010720C(...);
extern "C" s32 sub_main_001073CC(int);
extern "C" s32 sub_main_001077D0(s32);
extern "C" s32 sub_main_00107BD8(void);
extern "C" s32 sub_main_0012BCA4(...);
extern "C" s32 sub_main_0010DACC(void);
extern "C" s32 sub_main_0010FF08(void);
extern "C" s32 sub_main_00110094(void);
extern "C" s32 sub_main_00145D88(...);
extern "C" s32 sub_main_001707F0(void);


















extern s32 data_005F5014;
extern s32 data_005F5048;
extern s32 data_00616DE0;
extern s32 sub_main_00107478;
extern s32 sub_main_0010749C;

extern "C" void sub_main_00106144(void) {
    s32 var_r0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;

    sub_main_001707F0();
    sub_main_001071A8();
    sub_main_00145D88(&data_005F5048, 0);
    sub_main_0010720C(&sub_main_0010749C, 0);
    sub_main_001071F8(&sub_main_00107478, 0);
    sub_main_001073CC(1);
    M2C_FIELD(&data_005F5014, s8 *, 2) = 0;
    M2C_FIELD(&data_005F5014, s8 *, 3) = 0;
    M2C_FIELD(&data_005F5014, s8 *, 1) = 0;
    if (sub_main_00110094() == 0) {
        if (sub_main_0010FF08() == 0) {
            M2C_FIELD(&data_005F5014, s8 *, 0) = 1;
            sub_main_0012BCA4();
            temp_r4 = sub_main_0012BCA4(4);
            temp_r5 = sub_main_0012BCA4(5);
            sub_main_0012BCA4(0xE);
            sub_main_0010DACC();
            sub_main_001077D0(temp_r4);
            temp_r0 = sub_main_00106B24(0x6C, temp_r4);
            if (temp_r0 == 0) {
                var_r6 = 0;
            } else {
                var_r6 = sub_main_00106ECC(temp_r0, temp_r4, temp_r5);
            }
            sub_main_00106B24(var_r6);
            if (sub_main_00106B24(8, temp_r4) == 0) {

            } else {
                sub_main_00106F78();
            }
            if (sub_main_00106B24(2) != 0) {
                var_r0 = 2;
            } else {
                var_r0 = 0x16;
            }
            sub_main_00106B24(0xC, sub_main_0012BCA4(var_r0));
            sub_main_00107BD8();
            return;
        }
        /* Duplicate return node #22. Try simplifying control flow for better match */
        sub_main_001071F8(0, 0, data_00616DE0);
        return;
    }
    sub_main_001071F8(0, 0, data_00616DE0);
}
