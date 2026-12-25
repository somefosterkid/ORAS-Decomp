//! 0x003A4A38 sub_main_003A4A38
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


extern "C" s32 sub_main_00133218(...);
extern "C" s32 sub_main_00139DA4(void);
extern "C" s32 sub_main_0013F8DC(void);
extern "C" s32 sub_main_00170414(u8 *);
extern "C" s32 sub_main_002B9578(u8 *);





typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern int data_003A4B24;
extern "C" s32 sub_main_003A4A38(u8 *arg0) {
    u16 var_r6;
    u8 *temp_r0;
    u8 *temp_r5;
    s32 var_r6_s;
    var_r6 = 0;
    if ((M2C_FIELD(arg0, u8 **, 0x84) != 0) && (sub_main_0013F8DC() != 0)) {
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x84);
        if (M2C_FIELD(temp_r5, u8 *, 0x26) == 0) {
            M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *), 0x14)(temp_r5);
            if (M2C_FIELD(temp_r5, u8 *, 0x24) != 0) {
                sub_main_00170414(temp_r5 + 0x14);
            }
            M2C_FIELD(temp_r5, u8 *, 0x26) = 1U;
        }
    }
    for (;;) {
        if (M2C_FIELD(arg0, u8 **, 0x84) != 0) {
            if (sub_main_0013F8DC() != 0) {
                sub_main_00133218(data_003A4B24,0);
            } else {
                temp_r0 = M2C_FIELD(arg0, u8 **, 0x84);
                if (temp_r0 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(...), 4)(temp_r0);
                    M2C_FIELD(arg0, u8 **, 0x84) = 0;
                }
                break;
            }
        } else {
            break;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        var_r6_s = sub_main_002B9578(arg0 + 4);
        if (var_r6_s == 0) {
            M2C_FIELD(arg0, u8 *, 0x38) = 0U;
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            sub_main_00139DA4();
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
    }
    return (var_r6 >> 0x1F) + 1;
}
