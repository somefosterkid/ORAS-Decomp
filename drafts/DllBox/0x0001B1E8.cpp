//@flags: O2
//! DllBox:0x0001B1E8 sub_DllBox_0001B1E8
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBox_000001B0(...);
extern "C" int sub_DllBox_00000390(...);
extern "C" int sub_DllBox_00000398(...);
extern "C" uint sub_DllBox_000003D8(...);
extern "C" int sub_DllBox_00000410(...);
extern "C" void sub_DllBox_0000CE78(...);
extern "C" int sub_DllBox_00012938(...);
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
static __forceinline void Piece1(int param_1_s, undefined1 *auStack_3c, int iVar1, u16 uVar5) { sub_DllBox_0000CE78(param_1_s,auStack_3c[3],iVar1,auStack_3c[4],uVar5,uVar5 + 0x18,0); }
extern "C" undefined4 sub_DllBox_0001B1E8(int param_1,undefined4 *param_2,undefined4 param_3, Unk_main_vtable_005DF560 *param_4,int param_5,uint param_6)
{
    undefined4 *param_2_c2 = param_2;
    int param_1_s = param_1;
    s32 var_r1;
    u32 param_6_c = param_6;
    int iVar1;
    uint uVar2;
    int iVar3;
    s16 iVar4;
    uint uVar5;
    undefined4 *puVar6;
    undefined1 auStack_3c [12];
    int iStack_30;
    bool uStack_2c;
    var_r1 = 0;
    iVar1 = 0;
    do {
        iVar4 = iVar3 + 56;
        iVar1 = iVar1 + 2;
        *(undefined2 *)(param_1 + iVar3 * 0x20 + 0x3e) = 0xffff;
        iVar3 = iVar3 + 1;
        {
            undefined2 *at_1 = (undefined2 *)(param_1 + iVar4 * 0x20 + 0x3e);
            *at_1 = 0xffff;
        }
    } while (iVar1 < 0x1e);
    *(undefined2 *)(param_1 + 0x418) = 0;
    *(undefined4 *)(param_1 + 0x3f8) = 0;
    u32 param_6_c_in1 = param_6_c;
    if (param_6_c < 0x1e) {
        if ((param_5 != 0xff) || (uVar2 = sub_DllBox_000003D8(param_2_c2[2],param_3, param_3), param_6_c == uVar2 - 1)) {
            return 0;
        }
        iVar1 = sub_DllBox_00012938(param_4,0);
        for (uVar5 = param_6_c + 1; uVar5 < uVar2; uVar5 = uVar5 + 1) {
            puVar6 = (undefined4 *)(iVar1 + uVar5 * 8);
            int param_1_in_2 = param_1;
            int param_1_s_c = param_1_s;
            int arg1_2 = iVar1;
            auStack_3c[4] = 1;
            auStack_3c[3] = param_1_in_2 + (uVar5 - (param_6_c_in1 + 1)) * 0x20 + 0x38;
            sub_DllBox_00000390(auStack_3c,*(undefined4 *)(param_1_in_2 + 4),2,*puVar6);
            sub_DllBox_0000CE78(param_1_s_c,iStack_30,arg1_2,uStack_2c,(s16)uVar5,uVar5 - 1,1);
            sub_DllBox_00000410(*(undefined4 *)(param_1_s_c + 4),2,0xffffffff,*puVar6,0,0);
            sub_DllBox_00000398(*(undefined4 *)(param_1_s_c + 4),2,*puVar6,auStack_3c);
        }
    } else {
        uint h0 = sub_DllBox_000001B0(*param_2_c2);
        uVar2 = h0;
        if (param_6_c_in1 == uVar2 - 1) {
            return 0;
        }
        iVar1 = sub_DllBox_00012938(param_4,3);
        for (uVar5 = param_6_c_in1 - 0x1d; uVar5 < uVar2; uVar5 = uVar5 + 1) {
            puVar6 = (undefined4 *)(iVar1 + uVar5 * 8);
            int const &c0 = 2;
            uStack_2c = c0;
            auStack_3c[3] = param_1_s + (uVar5 - (param_6_c_in1 - 0x1d)) * 0x20 + 0x38;
            sub_DllBox_00000390(auStack_3c,*(undefined4 *)(param_1_s + 4),2,*puVar6);
            Piece1(param_1_s, auStack_3c, iVar1, uVar5);
            sub_DllBox_00000410(*(undefined4 *)(param_1_s + 4),2,0xffffffff,*puVar6,0,0);
            sub_DllBox_00000398(*(undefined4 *)(param_1_s + 4),2,*puVar6,auStack_3c);
        }
    }
    return 1;
}

