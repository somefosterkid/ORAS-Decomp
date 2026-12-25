//@flags: fpreg
//! DllBattle:0x000531AC sub_DllBattle_000531AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000188(int, int, int);
extern "C" int sub_DllBattle_000001A0(int, int, int);
extern "C" int sub_DllBattle_000001A8(int, int, int);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_000015B8(int, int, int);
extern "C" int sub_DllBattle_000015F8(u8 *, int, int);
extern "C" undefined4 sub_DllBattle_00001618(u8 *, int);
extern "C" int sub_DllBattle_00001620(int);
extern "C" int sub_DllBattle_00001628(int, int, int);
extern u8 data_DllBattle_00104AC8[];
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
extern "C" u8 *sub_DllBattle_000D0F10(void *);
static __forceinline undefined4 Call1(u8 * a0) { return sub_DllBattle_00001618(a0, 1); }
static __forceinline undefined4 Call2(u8 * a0) { return sub_DllBattle_00001618(a0, 1); }
extern "C" void sub_DllBattle_000531AC(u8 *param_1,int param_2)
{
    byte bVar1;
    u8 iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    uVar3 = sub_DllBattle_00001618(param_1 + 4,0);
    iVar2 = ((int)data_DllBattle_00104AC8);
    uVar6 = *(undefined4 *)(((int)data_DllBattle_00104AC8) + 4);
    if (param_2 == 0x46 || param_2 == 0x47) {
        bVar1 = *(byte *)(param_1 + 0x12f);
        if (6 <= bVar1) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        uVar4 = **(undefined4 **) (param_1 + (uint)*(byte *)(param_1 + (uint)bVar1 * 0x44 + 0x134) * 8 + 0xe4);
        uVar5 = Call1(sub_DllBattle_000D0F10(param_1));
        sub_DllBattle_00000188(uVar6,param_2,uVar5);
        uVar6 = M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 8);
        sub_DllBattle_000001A0(uVar6,0,uVar4);
        sub_DllBattle_000001A8(uVar6,uVar3,uVar5);
    } else if (param_2 == 0x36) {
        bVar1 = *(byte *)(param_1 + 0x12f);
        if (6 <= bVar1) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        uVar4 = **(undefined4 **) (param_1 + (uint)*(byte *)(param_1 + (uint)bVar1 * 0x44 + 0x134) * 8 + 0xe4);
        uVar5 = Call2(sub_DllBattle_000D0F10(param_1));
        undefined4 arg1_0 = uVar6;
        sub_DllBattle_00000188(arg1_0,param_2,uVar5);
        uVar6 = M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 8);
        sub_DllBattle_000001A0(uVar6,0,uVar4);
        sub_DllBattle_000015B8(uVar6,1,0x175U);
        sub_DllBattle_000001A8(uVar6,uVar3,uVar5);
    } else {
        sub_DllBattle_00000188(uVar6,param_2,uVar3);
    }
    sub_DllBattle_00001620(*(undefined4 *)(param_1 + 0x128));
    (**(code **)(**(int **)(param_1 + 0x128) + 0x10))(*(int **)(param_1 + 0x128),uVar3);
    sub_DllBattle_00001628(*(undefined4 *)(param_1 + 0x128),1,0);
    /* WARNING: Could not recover jumptable at 0x000015d8. Too many branches */
    /* WARNING: Treating indirect jump as call */
    sub_DllBattle_000015F8(param_1 + 4,*(undefined4 *)(param_1 + 0x118),0x104);
    return;
}

