//@flags: fpreg
//! DllField:0x00029944 sub_DllField_00029944
#include "types.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000FA8(unsigned char *, float);
extern "C" int sub_DllField_00001720(unsigned char *, int, float);
extern "C" void sub_DllField_00029800(unsigned char *, Mtx44 *param_2, Mtx44 *param_3, Mtx44 *param_4, f32);
extern "C" void sub_DllField_0008BA78(unsigned char *, Mtx44 *param_2, int param_3);
extern "C" unsigned char sub_DllField_000D9584(int param_1);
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
#include "InlineCopy.h"
extern "C" void sub_DllField_00029944(unsigned char *param_1, int *param_2, int param_3, float fp0)
{
    unsigned char cVar1;
    unsigned char cVar2;
    Mtx44 local;
    int param_3_l = param_3;
    float fp0_l = fp0;
    int obj = *param_2;
    cVar2 = *param_1;
    cVar1 = *(unsigned char *)(obj + 0x24);
    switch (cVar1) {
    case 3:
        param_1[0x91] = 1;
        break;
    case 1:
    case 2:
        param_1[0x91] = 2;
        break;
    default:
        param_1[0x91] = 0;
        break;
    }
    *param_1 = 0;
    if (param_1[0x90] != 1) {
        if (param_1[0x91] == 1) {
            *param_1 = 2;
        } else if (param_1[0x91] == 2) {
            *param_1 = 3;
        }
    } else {
        *param_1 = 1;
    }
    if (param_3_l == 0) {
        sub_DllField_00000FA8(param_1 + 0x84, 1.0f);
    } else {
        if (*param_1 != cVar2) {
            *(Mtx44 *)(param_1 + 0x4) = *(Mtx44 *)(param_1 + 0x44);
            sub_DllField_00000FA8(param_1 + 0x84, 0.0f);
        }
        sub_DllField_00001720(param_1 + 0x84, 1, fp0_l);
    }
    Mtx44 *local_at = &local;
    sub_DllField_0008BA78(param_1, local_at, *param_1);
    *(Mtx44 *)(param_1 + 0x44) = local;
    if (!(*(f32 *)(param_1 + 0x88) < 1.0f)) {
    } else {
        sub_DllField_00029800(param_1, (Mtx44 *)(param_1 + 0x44), (Mtx44 *)(param_1 + 4), local_at, *(f32 *)(param_1 + 0x88));
    }
    param_1[0x92] = sub_DllField_000D9584(*param_2);
}
