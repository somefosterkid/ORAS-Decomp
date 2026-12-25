//@flags: fpreg
//! DllField:0x000886AC sub_DllField_000886AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 _ZnajP17Unk_DllField_Heap(...);
extern "C" int sub_DllField_000001F8(int, int);
extern "C" undefined4 sub_DllField_00000208(...);
extern "C" undefined4 sub_DllField_00000280(int, int);
extern "C" int sub_DllField_00000288(...);
extern "C" undefined4 sub_DllField_00000290(int, int, int);
extern "C" int sub_DllField_000002B8(...);
extern "C" undefined4 sub_DllField_000002C8(void);
extern "C" int sub_DllField_00001A28(int, int, int);
extern "C" undefined4 sub_DllField_000044F0(void);
extern "C" undefined4 sub_DllField_000044F8(void);
extern "C" int sub_DllField_00004500(...);
extern "C" int sub_DllField_00004508(void);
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
extern "C" void sub_DllField_000886AC(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4, undefined4 param_5,undefined4 param_6)
{
    undefined4 uVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    uVar1 = sub_DllField_000044F0();
    param_1[0xf] = uVar1;
    uVar1 = *param_4;
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    uVar5 = param_4[3];
    param_1[1] = param_3;
    *param_1 = param_2;
    param_1[3] = uVar1;
    param_1[4] = uVar3;
    param_1[5] = uVar4;
    param_1[6] = uVar5;
    if ((iVar2 = sub_DllField_000001F8(0xc,param_3)) != 0) {
        uVar1 = sub_DllField_00000280(iVar2,param_3);
    } else {
        uVar1 = 0;
    }
    param_1[7] = param_5;
    param_1[2] = uVar1;
    iVar2 = sub_DllField_000001F8(0xc,*param_1);
    if (iVar2 != 0) {
        uVar1 = sub_DllField_00000280(iVar2,*param_1);
    } else {
        uVar1 = 0;
    }
    param_1[0xb] = uVar1;
    iVar2 = sub_DllField_000001F8(0xc,*param_1);
    if (iVar2 != 0) {
        uVar1 = sub_DllField_00000280(iVar2,param_3);
    } else {
        uVar1 = 0;
    }
    param_1[0xc] = uVar1;
    iVar2 = sub_DllField_000001F8(0x18,*param_1);
    if (iVar2 != 0) {
        uVar1 = sub_DllField_000002C8();
    } else {
        uVar1 = 0;
    }
    param_1[0x10] = uVar1;
    sub_DllField_00000288(uVar1,param_2,param_3,param_1[0xb],param_1[0xc]);
    iVar2 = sub_DllField_000001F8(0x68,*param_1);
    if (iVar2 != 0) {
        uVar1 = sub_DllField_000044F8();
    } else {
        uVar1 = 0;
    }
    param_1[0xd] = uVar1;
    sub_DllField_00004500(uVar1, param_1[0xc], param_1[0xc], param_6, 0);
    if ((s32)((u32)(-1)) < (s32)((u32)((int)param_1[6]))) {
        uint uVar6;
        iVar2 = sub_DllField_00001A28(0x28,*param_1,1);
        if (iVar2 != 0) {
            uVar1 = sub_DllField_00000208(iVar2,param_1[5],param_1[6],*param_1,0,5);
        } else {
            uVar1 = 0;
        }
        param_1[0x14] = uVar1;
        iVar2 = sub_DllField_00004508();
        param_1[0x13] = iVar2;
        uVar1 = _ZnajP17Unk_DllField_Heap(iVar2 << 2,*param_1);
        param_1[0x12] = uVar1;
        undefined4 * param_1_in = param_1;
        for (uVar6 = 0; uVar6 < (uint)param_1_in[0x13]; uVar6 = uVar6 + 1) {
            iVar2 = sub_DllField_000001F8(0x10,*param_1_in);
            uVar1 = (iVar2 != 0) ? sub_DllField_00000290(iVar2,0x100,*param_1_in) : 0;
            *(undefined4 *)(param_1_in[0x12] + uVar6 * 4) = uVar1;
            sub_DllField_000002B8(param_1_in[0x14], uVar6, uVar1, M2C_FIELD(param_1, s32 *, 0x50));
        }
    }
    return;
}

