//@flags: fpreg
//! DllBattle:0x00086D54 sub_DllBattle_00086D54
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(int, undefined4 *, int);
extern "C" s8 sub_DllBattle_00063DCC(void *);
extern "C" uint sub_DllBattle_0007A934(Unk_main_vtable_005DF560 *, int);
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
extern "C" void sub_DllBattle_00086D54(undefined4 param_1,u8 *param_2,u8 *param_3,undefined4 param_4)
{
    bool bVar1;
    uint uVar2;
    uint uVar2_c;
    int iVar3;
    uint uVar4;
    int iVar5;
    int iVar6;
    undefined4 uStack_28;
    iVar6 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
    sub_DllBattle_00000578(param_1,&uStack_28,1);
    if (iVar6 == 0) {
        iVar6 = 0x28;
    }
    uVar4 = 0;
    do {
        iVar5 = *(int *)(*(int *)(param_2 + 400) + (uVar4 & 0xff) * 4 + 0x8e4);
        int h5 = iVar6;
        int h1 = h5;
        if (iVar5 != 0) {
            uVar2 = sub_DllBattle_0007A934(*(Unk_main_vtable_005DF560 **)(iVar5 + 0xc),0xd);
            uVar2_c = uVar2;
            int iVar5_in = iVar5;
            sub_DllBattle_0007A934(*(Unk_main_vtable_005DF560 **)(iVar5_in + 0xc),0xe);
            iVar3 = (**(code **)(**(int **)(iVar5_in + 4) + 0xdc))(*(int **)(iVar5_in + 4));
            bool h4 = (iVar3 == 0) && (*(uint *)(iVar5_in + 0x40) != uVar2_c);
            uint h0 = uVar2_c;
            if (h4) {
                bVar1 = sub_DllBattle_00063DCC(*(void **)(iVar5_in + 0xc));
                if ((!bVar1) || (*(int *)(iVar5_in + 0x3c) != 0)) {
                    u32 h2 = iVar5_in + 0x35;
                    u32 h3 = h2;
                    *(undefined1 *)(h3) = 0;
                }
                *(undefined1 *)(iVar5_in + 0x50) = 1;
                *(uint *)(iVar5_in + 0x40) = h0;
                *(int *)(iVar5_in + 0x48) = h1;
                *(undefined4 *)(iVar5_in + 0x4c) = 5;
            }
        }
        uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 6);
    return;
}

