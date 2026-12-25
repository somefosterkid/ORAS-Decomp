//@flags: fpreg
//! DllSkyTrip:0x00000EA8 sub_DllSkyTrip_00000EA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSkyTrip_00000188(...);
extern "C" int sub_DllSkyTrip_00000190(int, int);
extern "C" undefined4 sub_DllSkyTrip_00000220(...);
extern "C" int sub_DllSkyTrip_00000228(void);
extern "C" int sub_DllSkyTrip_00000230(int, int);
extern "C" int sub_DllSkyTrip_00000238(...);
extern "C" undefined4 *sub_DllSkyTrip_00000240(int, int);
extern "C" undefined4 *sub_DllSkyTrip_00000248(undefined4 *, const void *, int, int);
extern "C" int sub_DllSkyTrip_00000250(...);
extern "C" int sub_DllSkyTrip_00000258(...);
//! DllSkyTrip:0x00000EA8 sub_DllSkyTrip_00000EA8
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
extern s32 data_DllSkyTrip_0000D758;
extern s32 data_DllSkyTrip_0000D820;
extern s32 sub_00374E7C;
extern s32 sub_DllSkyTrip_00374E7C;
extern s32 sub_DllSkyTrip_000008C8;
extern "C" void sub_DllSkyTrip_00000EA8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5, int param_6,u8 *param_7)
{
    undefined4 uVar1;
    int iVar2;
    int iVar3;
    undefined4 *puVar4;
    undefined4 *arr;
    uint uVar5;
    if (*param_1 != 0) {
        sub_DllSkyTrip_00000188(0,0,0);
        return;
    }
    uVar1 = sub_DllSkyTrip_00000220(param_7 + 4,0x23);
    iVar2 = sub_DllSkyTrip_00000190(0x4c,param_2);
    if (iVar2 != 0) {
        iVar3 = sub_DllSkyTrip_00000228();
    } else {
        iVar3 = 0;
    }
    param_1[2] = iVar3;
    sub_DllSkyTrip_00000230(iVar3,uVar1);
    sub_DllSkyTrip_00000238(param_1[2],param_3,param_4,0,0);
    puVar4 = sub_DllSkyTrip_00000240(0xee0,param_2);
    arr = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
        undefined4 *d = puVar4 + 2;
        d[-2] = 0x4c;
        d[-1] = 0x32;
        arr = sub_DllSkyTrip_00000248(d,&sub_DllSkyTrip_00374E7C,0x4c,0x32);
    }
    uVar5 = 0;
    *param_1 = M2C_BITWISE(int, arr);
    int param_5_c = param_5;
    do {
        iVar3 = *(int *)(param_5_c + uVar5 * 4);
        if (iVar3 != 0) {
            uVar1 = sub_DllSkyTrip_00000220(iVar3,*(undefined4 *)(uVar5 * 4 + ((u8 *)&data_DllSkyTrip_0000D758)));
            iVar3 = sub_DllSkyTrip_00000250(*param_1 + uVar5 * 0x4c,param_3,param_4,uVar1,param_1[2],1);
            if (iVar3 == 0) {
                sub_DllSkyTrip_00000188(0,0,0);
            }
        }
        uVar5 = uVar5 + 1;
    } while (uVar5 < 0x32);
    param_1[1] = 0x32;
    puVar4 = sub_DllSkyTrip_00000240(0x248,param_2);
    arr = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
        undefined4 *d = puVar4 + 2;
        d[-2] = 0x40;
        d[-1] = 9;
        arr = sub_DllSkyTrip_00000248(d,&sub_DllSkyTrip_000008C8,0x40,9);
    }
    uVar5 = 0;
    param_1[3] = M2C_BITWISE(int, arr);
    do {
        iVar3 = *(int *)(param_6 + uVar5 * 4);
        if (iVar3 != 0) {
            iVar3 = sub_DllSkyTrip_00000258(param_1[3] + uVar5 * 0x40,param_4, sub_DllSkyTrip_00000220(iVar3,*(undefined4 *)(uVar5 * 4 + ((u8 *)&data_DllSkyTrip_0000D820))),0,0,3);
            if (iVar3 == 0) {
                sub_DllSkyTrip_00000188(0, 0, 0);
            }
        }
        uVar5 = uVar5 + 1;
    } while (uVar5 < 9);
    param_1[4] = 9;
    return;
}
