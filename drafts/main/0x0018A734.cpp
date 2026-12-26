//! 0x0018A734 sub_main_0018A734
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

extern "C" s32 sub_main_0010046E(u8 *, u8 *);
extern "C" void sub_main_001882B8(u8 *, u8 *, s32);
extern "C" s32 sub_main_0018EDA0(s32, u8 *, u8 *);
extern "C" void *sub_main_0018ED08(u8 *);
extern "C" void sub_main_0018ED28(s32, u8 *, u8 *, s32);
extern "C" void sub_main_00191010(u8 *, u8 *, s32);

extern u8 data_006124E0;
extern u8 data_0059D138;

static __forceinline void Step1(u8 *buf, u8 *buf2, u8 *param_1) { { s32 r = sub_main_0018EDA0 ( 2 , buf , buf2 ) ; * ( u32 * ) ( param_1 + 8 ) = ( r > 0 ) ? * ( u32 * ) buf2 : 0 ; } }
extern "C" s32 sub_main_0018A734(u8 *param_1, u8 *param_2)
{
    u8 buf3[0x18];
    u8 buf2[0x40];
    u8 buf[0x100];
    if (sub_main_0010046E(param_2, (u8 *)"a") == 0) {
        *(u32 *)(param_1 + 8) = (u32)-1;
        return 1;
    }
    if (sub_main_0010046E(param_2, (u8 *)"b") == 0) {
        return sub_main_0018A734(param_1, &data_0059D138);
    }
    u8 * param_2_in = param_2;
    sub_main_001882B8(param_2_in, buf, 0x100);
    Step1(buf, buf2, param_1);
    if (M2C_FIELD(&data_006124E0, u8 *, 0x17) != 0 && *(u32 *)(param_1 + 8) == 0) {
        void *res = sub_main_0018ED08(buf);
        if (res != 0) {
            u8 *pBuf2 = buf2;
            s32 sz = 0x40;
            *(u32 *)(param_1 + 8) = *(u32 *)*(void **)((u8 *)res + 0xc);
            sub_main_0018ED28(2, param_1 + 8, buf3, 0x14);
            
            u8 *buf3_at = buf3;
            sub_main_00191010(buf3_at, pBuf2, sz);
        } else {
            return 0;
        }
    }
    return 1;
}
