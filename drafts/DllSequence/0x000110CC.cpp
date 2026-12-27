//! DllSequence:0x000110CC sub_DllSequence_000110CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000248(...);
extern "C" int sub_DllSequence_00000438(...);
extern "C" undefined4 sub_DllSequence_00000440(int, int, int, int, int, int);
extern "C" int sub_DllSequence_00000928(int, int);
extern "C" int *sub_DllSequence_00000930(void);
extern "C" int sub_DllSequence_00000938(...);
extern "C" int sub_DllSequence_00000940(int, int);
extern "C" int sub_DllSequence_00000948(int, float);
extern "C" float sub_DllSequence_00000950(int);
extern float data_000112AC;
//! DllSequence:0x000110CC sub_DllSequence_000110CC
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
static void sub_DllSequence_000110CC_body(u8 *param_1, s32 k0) {
    s8 sp8;
    int iVar1;
    undefined4 uVar2;
    int *piVar3;
    int iVar4;
    undefined4 auStack_20[3];
    iVar1 = sub_DllSequence_00000248(0x40,**(undefined4 **)(param_1 + 0xc));
    if (iVar1 != 0) {
        uVar2 = sub_DllSequence_00000440(iVar1,0,0,0,1,0);
    } else {
        uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    sub_DllSequence_00000438 (uVar2,*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(param_1 + 0x3c),0,k0, 0);
    auStack_20[0] = 0;
    auStack_20[1] = 0;
    auStack_20[2] = 0;
    iVar1 = sub_DllSequence_00000928(*(undefined4 *)(param_1 + 0x34),0);
    if (0 < iVar1) {
        float fVar5;
        *(undefined1 *)(param_1 + 0x30) = 1;
        auStack_20[0] = 1;
        iVar1 = sub_DllSequence_00000248(0xb0,**(undefined4 **)(param_1 + 0xc));
        if (iVar1 != 0) {
            piVar3 = (int *)sub_DllSequence_00000930();
        } else {
            piVar3 = (int *)0x0;
        }
        *(int **)(param_1 + 0x38) = piVar3;
        (**(code **)(*piVar3 + 0x2c)) (piVar3,*(undefined4 *)( * ( u8 * * ) (param_1 + 0xc) + 4), *(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(param_1 + 0x34),auStack_20, 0);
        uVar2 = sub_DllSequence_00000928(*(undefined4 *)(param_1 + 0x34),0);
        iVar4 = *(int *)(*(int *)(param_1 + 0x38) + 0x94);
        iVar1 = *(int *)(param_1 + 0x38);
        if (iVar4 != 0) {
            iVar1 = iVar4;
        }
        undefined4 a_46 = uVar2;
        sub_DllSequence_00000938 (iVar1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(param_1 + 0x34),0, a_46);
        iVar4 = *(int *)(*(int *)(param_1 + 0x38) + 0x94);
        iVar1 = *(int *)(param_1 + 0x38);
        if (iVar4 != 0) {
            iVar1 = iVar4;
        }
        sub_DllSequence_00000940(iVar1,0);
        if (*(int *)(*(int *)(param_1 + 0xc) + 0x80) != 0) {
            iVar4 = *(int *)(*(int *)(param_1 + 0x38) + 0x94);
            iVar1 = *(int *)(param_1 + 0x38);
            if (iVar4 != 0) {
                iVar1 = iVar4;
            }
            sub_DllSequence_00000948(iVar1, 0.0f);
            if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
                iVar4 = *(int *)(*(int *)(param_1 + 0x38) + 0x94);
                iVar1 = *(int *)(param_1 + 0x38);
                if (iVar4 != 0) {
                    iVar1 = iVar4;
                }
                fVar5 = sub_DllSequence_00000950(iVar1);
                *(int *)(param_1 + 0x20) = (int)fVar5 + *(int *)(param_1 + 0x1c);
            }
        }
        return;
    }
    M2C_FIELD(param_1, s8 *, 0x30) = 0;
    auStack_20[0] = 0;
    iVar1 = sub_DllSequence_00000248(0xb0,**(undefined4 **)(param_1 + 0xc));
    if (iVar1 != 0) {
        piVar3 = (int *)sub_DllSequence_00000930();
    } else {
        piVar3 = (int *)0x0;
    }
    *(int **)(param_1 + 0x38) = piVar3;
    u8 *param_1_s = param_1;
    (**(code **)(*piVar3 + 0x2c)) (piVar3,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4), *(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(param_1_s + 0x34),auStack_20, 0);
    return;
}

extern "C" void sub_DllSequence_000110CC(u8 *param_1) {
    sub_DllSequence_000110CC_body(param_1, 1);
}

