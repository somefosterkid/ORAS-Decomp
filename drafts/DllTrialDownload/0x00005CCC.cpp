//@flags: fpreg
//! DllTrialDownload:0x00005CCC sub_DllTrialDownload_00005CCC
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


extern "C" s32 sub_DllTrialDownload_00000428(...);
extern "C" s32 sub_DllTrialDownload_00000438(...);
extern "C" s32 sub_DllTrialDownload_00000600(...);
extern "C" s32 sub_DllTrialDownload_00000608(...);
extern "C" s32 sub_DllTrialDownload_00000610(...);





//! DllTrialDownload:0x00005CCC sub_DllTrialDownload_00005CCC
extern "C" void sub_DllTrialDownload_00005CCC(u8 *arg0) {
    u32 temp_r6;
    u32 var_r4;
    u8 temp_r0;

    var_r4 = 0;
    do {
loop_1:
        temp_r6 = var_r4 + (M2C_FIELD(arg0, s32 *, 0xC4) * 2);
        if ((u32) M2C_FIELD(arg0, u32 *, 0xEC) > temp_r6) {
            sub_DllTrialDownload_00000428(M2C_FIELD(arg0, s32 *, 0x5C), 1, M2C_FIELD((var_r4 * 4), s32 *, 0x83D0));
            temp_r0 = M2C_FIELD(arg0, u8 *, 0x8F0);
            switch (temp_r0) {                      /* irregular */
            case 0:
                sub_DllTrialDownload_00000600(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD((arg0 + (temp_r6 * 2)), u16 *, 0xF0), 1);
                sub_DllTrialDownload_00000438(arg0, 1, M2C_FIELD((var_r4 * 4), s32 *, 0x83D0), 0x32);
                break;
            case 1:
                sub_DllTrialDownload_00000608(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD((arg0 + (temp_r6 * 2)), u16 *, 0xF0));
                sub_DllTrialDownload_00000438(arg0, 1, M2C_FIELD((var_r4 * 4), s32 *, 0x83D0), 0x31);
                break;
            case 2:
                sub_DllTrialDownload_00000610(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD((arg0 + (temp_r6 * 2)), u16 *, 0xF0));
                sub_DllTrialDownload_00000438(arg0, 1, M2C_FIELD((var_r4 * 4), s32 *, 0x83D0), 0x33);
                break;
            }
        } else if (var_r4 != 0) {
            u8 * arg0_t75 = arg0;
            u8 * arg0_t75_t11 = arg0_t75;
            sub_DllTrialDownload_00000428(M2C_FIELD(arg0_t75_t11, s32 *, 0x5C), 1, M2C_FIELD((var_r4 * 4), s32 *, 0x83D0));
        } else {
            var_r4 = 1;
            sub_DllTrialDownload_00000428(M2C_FIELD(arg0, s32 *, 0x5C), 1, *(s32 *)0x83D0);
            sub_DllTrialDownload_00000438(arg0, 1, *(s32 *)0x83D0, 0x37);
            goto loop_1;
        }
        var_r4 += 1;
    } while (var_r4 < 0xEU);
}
