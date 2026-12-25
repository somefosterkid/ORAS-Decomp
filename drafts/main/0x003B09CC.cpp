//@flags: fpregO2
//! 0x003B09CC sub_main_003B09CC
#include "types.h"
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
extern s32 data_00617A58;

extern "C" s32 sub_main_0036ECC4(void *a0);
extern "C" s32 sub_main_001687C0(s32 a0, s32 a1, s32 a2);
extern "C" u32 sub_main_0016B6D4(u32 a0, s32 a1);
extern "C" void sub_main_0036ED10(void *a0, void *heap, s32 index, void *buffer, s32 a4, s32 a5, s32 a6);

static inline u16 ihget_ub_main_003B09CC_0_c(u8 * p) { return M2C_FIELD(p, u16 *, 0); }
static inline u8 ihget_ub_main_003B09CC_1_c(u8 * p) { return M2C_FIELD(p, u8 *, 2); }
extern "C" s32 sub_main_003B09CC(u8 *arg0, u32 arg1, u32 arg2, void *arg3) {
    u32 arg1_s = arg1;
    u32 index;
    if (sub_main_0036ECC4(M2C_FIELD(&data_00617A58, void **, 4)) != 0) {
        return 0;
    }
    if ((ihget_ub_main_003B09CC_0_c(arg0) == arg1_s) && (ihget_ub_main_003B09CC_1_c(arg0) == arg2)) {
        return 0;
    }
    if (!((arg1_s != 0x2D2) && (arg1_s != 0x2D3) && (arg1 <= 0x2D1))) {
        index = 0;
    } else {
        if (arg2 != 0) {
            u32 temp_r7;
            u32 temp_r1;
            sub_main_001687C0(M2C_FIELD(&data_00617A58, u32 *, 0), arg1, 0);
            temp_r7 = sub_main_0016B6D4(M2C_FIELD(&data_00617A58, u32 *, 0), 0x1E);
            temp_r1 = sub_main_0016B6D4(M2C_FIELD(&data_00617A58, u32 *, 0), 0x20);
            u32 arg2_in = arg2;
            if ((temp_r7 != 0) && (temp_r1 > arg2_in)) {
                index = (temp_r7 + arg2_in) - 1;
            } else {
                index = arg1;
            }
        } else {
            index = arg1;
        }
    }
    sub_main_0036ED10(M2C_FIELD(&data_00617A58, void **, 4), arg3, index, M2C_FIELD(arg0, void **, 4), 0x11, 0, 0);
    M2C_FIELD(arg0, u16 *, 0) = (u16) arg1;
    M2C_FIELD(arg0, u8 *, 2) = (u8) arg2;
    M2C_FIELD(arg0, u8 *, 8) = 0;
    return 1;
}
