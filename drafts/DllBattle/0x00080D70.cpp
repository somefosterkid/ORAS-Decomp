//@flags: fpreg
//! DllBattle:0x00080D70 sub_DllBattle_00080D70
#include "types.h"
#include <string.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005907C(...);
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
extern "C" void sub_DllBattle_00080D70(undefined4 param_1,u8 *param_2,u8 *param_3)
{
    float *pfVar1;
    int uVar2;
    int iVar3;
    int *piVar4;
    int iVar5;
    u8 *iVar6;
    int iVar7;
    int i;
    float fStack_50 [3];
    float fStack_40 [7];
    int auStack_24 [2];
    float h3;
    iVar3 = *(int *)(param_3 + 0xc);
    u8 * h6 = param_2;
    u8 * param_2_in = h6;
    iVar7 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
    sub_DllBattle_00001C50(param_1,fStack_40,1);
    sub_DllBattle_00000578(param_1,auStack_24,1);
    f32 h0 = 0.017453292;
    s32 h4 = iVar3 * 4;
    fStack_40[0] = h0 * fStack_40[0];
    fStack_40[1] = fStack_40[1] * 0.017453292;
    iVar6 = param_2_in + h4;
    fStack_40[2] = fStack_40[2] * 0.017453292;
    i = 0;
    u32 h7 = *(int *)(iVar6 + 0x328);
    iVar5 = h7;
    if (0 < iVar5) {
        do {
            piVar4 = *(int **)(*(int *)(iVar6 + 0x350) + i * 4);
            memcpy(fStack_50, fStack_40, sizeof fStack_50);
            if (piVar4 != (int *)0x0) {
                pfVar1 = (float *)(**(code **)(*piVar4 + 0x4c))(piVar4);
                fStack_50[0] = fStack_50[0] + *pfVar1;
                fStack_50[1] = fStack_50[1] + pfVar1[1];
                float h5 = fStack_50[2];
                h3 = pfVar1[2];
                fStack_50[2] = h5 + h3;
                if (iVar7 == 0) {
                    (**(code **)(*piVar4 + 0x58))(piVar4,fStack_50);
                } else {
                    uVar2 = (**(code **)(*piVar4 + 0x4c))(piVar4);
                    sub_DllBattle_0005907C(*(undefined4 *)(param_2_in + 0x194),piVar4,uVar2,fStack_50,iVar7);
                }
            }
            i = i + 1;
        } while (i < iVar5);
    }
    return;
}
