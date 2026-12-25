//! DllGts:0x0000D4F0 sub_DllGts_0000D4F0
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


extern "C" u8 *sub_DllGts_00000394(...);
extern "C" u8 **sub_DllGts_0000055C(...);
extern "C" s32 sub_DllGts_00000564(...);
extern "C" s32 sub_DllGts_0000056C(...);
extern "C" s32 sub_DllGts_0000FBA4(...);





extern s32 data_DllGts_0000EA60;
extern s32 data_DllGts_0001D014;
extern s32 data_DllGts_00020310;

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
extern "C" void sub_main_00147120(...);
extern "C" int * sub_main_00162530(...);
extern "C" int sub_main_0018490C(...);
extern undefined4 data_00424524;
extern u8 data_00424528[];
extern "C" s32 sub_DllGts_0000D4F0(u8 *arg0, s32 arg1) {
  int iVar2;
    s32 arg1_c = arg1;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 *temp_r0_3;

    if (M2C_FIELD(arg0, u8 *, 0x15) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            M2C_FIELD(arg0, u8 *, 0x15) = 1U;
            M2C_FIELD(arg0, u8 ***, 0x1C) = 0;
            temp_r0 = sub_DllGts_0000055C(1, &data_DllGts_0000EA60);
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x18);
            if (M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 **, s32, s32), 0xE0)(temp_r0_2, temp_r0, arg1_c, M2C_FIELD(arg0, s32 *, 0x2C)) != 0) {
                M2C_FIELD(arg0, u8 ***, 0x1C) = temp_r0;
    iVar2 = sub_main_0018490C(0x78);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(temp_r0_3, u8 **, 4) = arg0;
                    M2C_FIELD(temp_r0_3, s32 *, 8) = (s32) M2C_FIELD(&data_DllGts_0001D014, s32 *, 0);
                    M2C_FIELD((temp_r0_3 + 8), s32 *, 4) = (s32) M2C_FIELD(&data_DllGts_0001D014, s32 *, 4);
                    M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllGts_00020310;
                    M2C_FIELD(temp_r0_3, u8 ***, 0x10) = temp_r0;
                    sub_DllGts_00000564(temp_r0, 2);
                    sub_DllGts_0000056C(temp_r0, temp_r0_3, 0, 1);
                }
                return 1;
            }
            sub_DllGts_0000FBA4(arg0);
            if (temp_r0 != 0) {
                M2C_FIELD(*temp_r0, s32 (**)(u8 **), 4)(temp_r0);
            }
            M2C_FIELD(arg0, u8 *, 0x15) = 0U;
            return 0;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
