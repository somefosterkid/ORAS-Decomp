//@flags: O2
//! DllField:0x0009E764 sub_DllField_0009E764
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000040B8(int);
extern "C" int sub_DllField_00004490(int, int);
extern "C" int sub_DllField_00004C60(...);
extern "C" int sub_DllField_00004C70(int, int);
extern "C" int sub_DllField_00004C78(int, int);
extern "C" int sub_DllField_00004C80(int, int, int, int);
extern "C" int sub_DllField_00004C88(int, int, int, int);
extern "C" void sub_DllField_0009F7C8(int param_1);
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern s32 data_DllField_000F325C[5];
extern "C" void sub_DllField_0009E764(int param_1)
{
    
    
    
    { int ld0 = *(int *)(param_1 + 0x34); sub_DllField_00004C70(ld0, ((*(int *)(param_1 + 0xb70) == 0) || (*(char *)(param_1 + 0xab8) != '\0')) ? 0 : 1);
     }int iVar3 = *(int *)(*(int *)(param_1 + 0xaa4) + 0x94);
    int iVar1 = *(int *)(param_1 + 0xaa4);
    if (iVar3 != 0) {
        iVar1 = iVar3;
    }
    int arg1_0 = iVar1;
    sub_DllField_00004490(arg1_0,0);
    sub_DllField_0009F7C8(param_1);
    sub_DllField_00004C78(*(int *)(param_1 + 0x34),*(int *)(param_1 + 0xaa4));
sub_DllField_000040B8(*(int *)(param_1 + 0x34));
    if (*(char *)(param_1 + 0xab8) != '\0') {
        sub_DllField_00004C80(*(int *)(param_1 + 0x34),*(int *)(param_1 + 0xaac),1,-1);
    }
    uint uVar4 = 0;
    do {
        sub_DllField_00004C60(*(int *)(param_1 + 0x34),data_DllField_000F325C[uVar4],0);
        uVar4 = uVar4 + 1;
    } while (uVar4 < 5);
    sub_DllField_00004C88(*(int *)(param_1 + 0x34),0,1,3);
    sub_DllField_00004C88(*(int *)(param_1 + 0x34),0,0xf,1);
    sub_DllField_00004C88(*(int *)(param_1 + 0x34),9,8,1);
    sub_DllField_00004C88(*(int *)(param_1 + 0x34),9,10,1);
    *(undefined1 *)(param_1 + 0xa90) = 0;
    *(undefined1 *)(param_1 + 0xa91) = 0;
    if (*(char *)(param_1 + 0xab8) == '\0') {
        return;
    }
    sub_DllField_00004C60(*(int *)(param_1 + 0x34),2,3);
    sub_DllField_00004C60(*(int *)(param_1 + 0x34), 3, 3);
    return;
}
