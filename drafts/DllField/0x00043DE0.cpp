//@flags: fpreg
//! DllField:0x00043DE0 sub_DllField_00043DE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllField_000018E8(...);
extern "C" int sub_DllField_00001A50(...);
extern "C" int sub_DllField_00001A68(...);
extern "C" int sub_DllField_000020A8(...);
extern "C" int sub_DllField_000020B0(...);
extern "C" int sub_DllField_000020B8(...);
extern "C" int sub_DllField_000020C0(...);
extern "C" int sub_DllField_000020C8(...);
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
extern s32 data_DllField_000F7098;
//! DllField:0x00043DE0 sub_DllField_00043DE0
extern "C" void sub_DllField_00043DE0(u8 *param_1,undefined4 param_2)
{
    int iVar1;
    uint uVar2;
    int iVar3;
    uint uVar4;
    uint uVar5;
    undefined4 uVar6;
    undefined1 auStack_28 [12];
    if (*(unsigned char *)(param_1 + 4) != '\x01') {
        if (*(unsigned char *)(param_1 + 4) == '\x02') {
            for (uVar5 = 0; (uint)(**(code **)(**(int **)(param_1 + 0xc) + 0x6c))(*(int **)(param_1 + 0xc)) > uVar5; uVar5 = uVar5 + 1) {
                if ((iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x70)) (*(int **)(param_1 + 0xc),(int)(short)uVar5)) != 0) {
                    int iVar1_in = iVar1;
                    uVar2 = sub_DllField_000018E8(iVar1_in);
                    sub_DllField_00001A50(auStack_28);
                    for (uVar4 = 0; uVar4 < uVar2; uVar4 = uVar4 + 1) {
                        iVar3 = sub_DllField_000020A8(iVar1_in,uVar4);
                        if ((0 < iVar3) && (iVar3 = sub_DllField_000020B0(iVar1_in,uVar4,&data_DllField_000F7098), 0 <= iVar3)) {
                            sub_DllField_000020B8(iVar1_in,uVar4,iVar3,auStack_28);
                            iVar3 = sub_DllField_000020C0(auStack_28,0);
                            if (iVar3 != 0) {
                                uint arg1_2 = uVar4;
                                undefined4 arg1_1 = param_2;
                                sub_DllField_000020C8(iVar1_in,arg1_1,arg1_2);
                            }
                        }
                    }
                    sub_DllField_00001A68(auStack_28);
                }
            }
        }
        return;
    }
    uVar6 = *(undefined4 *)(param_1 + 8);
    uVar5 = sub_DllField_000018E8(uVar6);
    sub_DllField_00001A50(auStack_28);
    for (uVar2 = 0; uVar2 < uVar5; uVar2 = uVar2 + 1) {
        iVar1 = sub_DllField_000020A8(uVar6,uVar2);
        if ((0 < iVar1) && (iVar1 = sub_DllField_000020B0(uVar6,uVar2,&data_DllField_000F7098), 0 <= iVar1)) {
            sub_DllField_000020B8(uVar6,uVar2,iVar1,auStack_28);
            iVar1 = sub_DllField_000020C0(auStack_28,0);
            if (iVar1 != 0) {
                sub_DllField_000020C8(uVar6,param_2,uVar2);
            }
        }
    }
    sub_DllField_00001A68(auStack_28);
    return;
}
