//! DllBattle:0x000A30DC sub_DllBattle_000A30DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_00000508(...);
extern "C" int sub_DllBattle_00000828(...);
extern "C" int sub_DllBattle_00000A00(...);
extern "C" undefined4 sub_DllBattle_00000A08(...);
extern "C" undefined4 sub_DllBattle_00001020(...);
extern "C" int sub_DllBattle_000015E8(...);
extern "C" int sub_DllBattle_000015F8(...);
extern "C" undefined4 sub_DllBattle_00001618(...);
extern "C" int sub_DllBattle_00001658(...);
extern "C" int sub_DllBattle_00001668(...);
extern "C" void sub_DllBattle_00058200(...);
extern "C" void sub_DllBattle_00058278(...);
extern "C" void sub_DllBattle_00058344(...);
extern "C" s32 sub_DllBattle_000583B8(...);
extern "C" int sub_DllBattle_00063DCC(...);
extern "C" void sub_DllBattle_00064AAC(...);
extern "C" int sub_DllBattle_0007399C(...);
extern "C" undefined4 sub_DllBattle_0007A934(...);
extern "C" void sub_DllBattle_000A3398(...);
extern code * data_000015EC;
extern code * data_000015FC;
//! DllBattle:0x000A30DC sub_DllBattle_000A30DC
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

static inline int Load0(int *p)
{
  return *p;
}

static inline ushort Half12(int *p)
{
  return *(ushort *)((u8 *)p + 0x12);
}

extern "C" void sub_DllBattle_000A30DC(int *param_1, undefined1 *param_2, int *param_3)
{
    int iVar2;
    int iVar2_c2;
    int iVar2_c;
    int iVar1;
    undefined4 uVar3;
    undefined4 uVar5;
    int iVar4;
    iVar1 = Load0(param_3);
    iVar2 = sub_DllBattle_00000828(iVar1,2);
    iVar2_c2 = iVar2;
    iVar2_c = iVar2_c2;
    {
        int aiStack_30 [5];
        aiStack_30[0] = iVar1;
        s32 r_ = sub_DllBattle_000583B8(param_1,*param_2,param_1[0x46],*(undefined4 *)(param_2 + 0x10));
        iVar1 = Load0(param_3);
        uVar3 = sub_DllBattle_00001618(param_1 + 1, 0, r_);
        undefined4 a_57 = uVar3;
        sub_DllBattle_00000A00(iVar1,a_57);
        sub_DllBattle_00001658(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x18),uVar3);
        uVar3 = sub_DllBattle_00000A08(Load0(param_3));
        aiStack_30[0] = sub_DllBattle_00000828(Load0(param_3),2);
        sub_DllBattle_00058344(param_1,param_1[0x46],*(undefined4 *)(param_2 + 0x1c),uVar3);
        iVar1 = sub_DllBattle_0007399C(param_3);
        if (iVar2 != 0) {
            sub_DllBattle_000015E8(1 + param_1,param_1[0x46],*(undefined4 *)(param_2 + 0x14));
        } else {
            iVar4 = sub_DllBattle_00063DCC(param_3);
            if (iVar4 != 0) {
                sub_DllBattle_000015F8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x14));
                sub_DllBattle_00058278(param_1,param_1[0x46],*(undefined4 *)(param_2 + 0x14));
            } else {
                if (iVar1 == 0) {
                    sub_DllBattle_000015E8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x14));
                    goto LAB_000a2fc4;
                }
                sub_DllBattle_000015F8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x14));
                sub_DllBattle_00058200(param_1,param_1[0x46],*(undefined4 *)(param_2 + 0x14),iVar1);
                goto LAB_000a2ff0;
            }
        }
        if (iVar1 == 0) {
LAB_000a2fc4:
            iVar1 = sub_DllBattle_00063DCC(param_3);
            if ((iVar1 == 0) && (uVar3 = sub_DllBattle_0007A934(param_3,0xf), iVar2_c == 0)) {
                sub_DllBattle_000015F8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x24));
                sub_DllBattle_000015F8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x20));
                aiStack_30[0] = 3;
                int const &c0 = 0;
                aiStack_30[1] = c0;
                aiStack_30[2] = 1;
                (**(code **)(*param_1 + 0x14))(param_1,param_1[0x46],*(undefined4 *)(param_2 + 0x24),uVar3);
                goto LAB_000a3010;
            }
        }
LAB_000a2ff0:
        sub_DllBattle_000015E8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x24));
        sub_DllBattle_000015E8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x20));
LAB_000a3010:
        uVar3 = sub_DllBattle_0007A934(param_3,0xe);
        uVar5 = sub_DllBattle_0007A934(param_3,0xd);
        aiStack_30[0] = iVar2_c;
        sub_DllBattle_000A3398(param_1,param_2,uVar3,uVar5);
        ushort h12 = Half12(param_3);
        if ((h12 != 0) && (h12 < 0x308)) {
            int * param_1_t88 = param_1;
            uVar3 = sub_DllBattle_00001020(param_1[0x46],*(undefined4 *)(param_2 + 0x34));
            uVar5 = sub_DllBattle_00000508(param_1_t88[7],param_1_t88[0xb]);
            sub_DllBattle_00001668(aiStack_30,uVar5,2);
            sub_DllBattle_00064AAC(uVar3,0,aiStack_30);
            sub_DllBattle_000015F8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x34));
            return;
        }
    }
    int * param_1_t44 = param_1;
    sub_DllBattle_000015E8(param_1_t44 + 1,param_1_t44[0x46],*(undefined4 *)(param_2 + 0x34));
    return;
}
