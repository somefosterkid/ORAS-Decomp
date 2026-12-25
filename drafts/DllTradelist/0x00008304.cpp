//! DllTradelist:0x00008304 sub_DllTradelist_00008304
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


extern "C" s32 sub_DllTradelist_00000260(u8 *);
extern "C" s32 sub_DllTradelist_000002B8(int, int, int, s32);
extern "C" s32 sub_DllTradelist_00000588(...);
extern "C" s32 sub_DllTradelist_00000840(s32);
extern "C" s32 sub_DllTradelist_0000966C(u8 *, s32, s32);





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
extern "C" int sub_DllTradelist_00000268(...);
extern "C" int sub_DllTradelist_000002D0(...);
extern "C" int sub_DllTradelist_00000580(...);
extern "C" int sub_DllTradelist_00000838(...);
extern "C" int sub_DllTradelist_000008E0(...);
extern "C" short sub_DllTradelist_000008E8(...);
extern "C" short sub_DllTradelist_000008F0(...);
extern "C" int sub_DllTradelist_000008F8(...);
extern "C" undefined4 sub_DllTradelist_00000900(...);
extern "C" int sub_DllTradelist_00000908(...);
extern "C" int sub_DllTradelist_00005E10(...);
extern "C" void sub_DllTradelist_00007B88(...);
extern "C" undefined4 sub_DllTradelist_00007CA4(...);
extern undefined4 data_0000848C;
extern int data_00008490;
extern int data_00009984;
extern int data_00009988;
extern undefined4 data_0000998C;
extern int data_00009990;
extern float data_00009994;
extern int data_00009998;
extern int data_0000999C;
extern int data_0000D400;
extern uint data_000099A4;
extern int data_000099A8;
extern uint data_000099AC;
extern "C" s32 sub_DllTradelist_00008304(u8 *arg0, s32 arg1, s32 arg2) {
    s32 (*var_r2)(u8 **, s32);
    s32 var_r1;
    s32 var_r0;
    u32 temp_r0_2;
    u8 **temp_r0;
    u8 **temp_r0_3;
    if ((M2C_FIELD(arg0, u8 *, 0x12D4) != 0) && (temp_r0 = M2C_FIELD(arg0, u8 ***, 0xE8), (temp_r0 != 0))) {
        temp_r0_2 = M2C_FIELD(*temp_r0, u32 (**)(...), 0x10)(temp_r0);
        switch (temp_r0_2) {
            case 1:
            case 3:
            case 4:
            return 0;
            case 0:
            case 5:
            return sub_DllTradelist_0000966C(arg0, arg1, arg2);
            case 6:
            var_r0 = sub_DllTradelist_00000840(arg1);
            if (var_r0 != 0) {
                temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xE8);
                M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0xC)(temp_r0_3, 0xB);
                var_r0 = 1;
            }
            /* Duplicate return node #17. Try simplifying control flow for better match */
            return var_r0;
            case 2:
            if ((arg2 != 0) && (sub_DllTradelist_00000840(arg1) != 0)) {
                if (sub_DllTradelist_00000588(sub_DllTradelist_00000260(arg0), 1, 0x154) != 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x10DC) != 0) {
                        sub_DllTradelist_000002B8(0x60004, 0, -1, 0);
                        M2C_FIELD(arg0, s32 *, 0x10DC) = 0;
                        var_r2 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xE8), s32 (**)(u8 **, s32), 0xC);
                        var_r1 = 0xD;
                        var_r2(M2C_FIELD(arg0, u8 ***, 0xE8), var_r1);
                    }
                } else if ((sub_DllTradelist_00000588(sub_DllTradelist_00000260(arg0), 1, 0x156) != 0) && (M2C_FIELD(arg0, s32 *, 0x10DC) != 1)) {
                    sub_DllTradelist_000002B8(0x60004, 0, -1, 0);
                    M2C_FIELD(arg0, s32 *, 0x10DC) = 1;
                    var_r2 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xE8), s32 (**)(u8 **, s32), 0xC);
                    var_r1 = 0xE;
                    var_r2(M2C_FIELD(arg0, u8 ***, 0xE8), var_r1);
                }
            }
            /* Duplicate return node #27. Try simplifying control flow for better match */
            return 0;
        }
    } else {
        var_r0 = 1;
        return var_r0;
    }
}
