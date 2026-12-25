//@flags: fpregO2
//! 0x004F9060 sub_main_004F9060
#include "types.h"
#include "nn/nex/RecursiveMutex.h"
#include "main/sub_main_00133150.h"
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

extern "C" void sub_00126174(void *obj, void (*fn)(void), void (*base)(void));
extern "C" void *sub_main_0010018C(void *array, void *(*ctor)(void *), u32 size, u32 count);
extern "C" void *sub_main_002C5E04(void *self);
extern "C" void sub_main_001FC3A0(void);
extern "C" void sub_main_001FBD1C(void);
extern "C" void sub_main_001FBFAC(void);
extern "C" void sub_main_001C172C(void);
extern "C" void sub_main_00100000(void);
extern "C" s32 data_006172B4;
extern "C" s32 data_006172C0;
extern "C" s32 data_006172C8;

extern "C" void sub_main_004F9060(void)
{
    u8 *temp_r0;
    u8 *temp_r0_2;
    {
        s64 *at_0 = &M2C_FIELD(&data_006172C8, s64 *, 0);
        *at_0 = 0x000000027F3A7D80LL;
    }
    temp_r0 = (u8 *)&data_006172C8 - 0x18;
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
    sub_00126174(temp_r0, &sub_main_001FC3A0, &sub_main_00100000);
    data_006172B4 = 0;
    sub_00126174(&data_006172B4, &sub_main_001FC3A0, &sub_main_00100000);
    M2C_FIELD(&data_0066E880, s32 *, 0) = 0;
    sub_main_00133150(&data_0066E880);
    {
        u8 *base = (u8 *)&data_0066E880;
        sub_00126174(base, &sub_main_001FBD1C, &sub_main_00100000);
    }
    sub_main_0010018C((u8 *)&data_0066E880 + 0xC, sub_main_002C5E04, 0xC, 0x10);
    sub_00126174(0, &sub_main_001C172C, &sub_main_00100000);
    temp_r0_2 = (u8 *)&data_0066E880 + 0xCC;
    M2C_FIELD(temp_r0_2, s64 *, 0) = 0;
    {
        s32 *at_3 = &M2C_FIELD(temp_r0_2, s32 *, 4);
        *at_3 = 0;
    }
    M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
    u8 *part = temp_r0_2 + 0x10;
    M2C_FIELD(part, s8 *, 0x0) = 0;
    M2C_FIELD(part, s32 *, 0x4) = 0;
    M2C_FIELD(part, s8 *, 0x8) = 0;
    sub_00126174(temp_r0_2, &sub_main_001FBFAC, &sub_main_00100000);
    M2C_FIELD(&data_006172C0, s64 *, 0) = -1;
}
