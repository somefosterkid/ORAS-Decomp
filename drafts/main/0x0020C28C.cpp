//! 0x0020C28C sub_main_0020C28C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" void sub_main_00251604(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" undefined4 sub_main_004AF24C(...);
extern "C" void sub_main_004B1344(...);
extern "C" undefined4 sub_main_0052B818(int param_1,uint *param_2);
extern "C" bool sub_main_0056CDC4(int param_1, s32);
extern "C" int * sub_main_0056E45C(...);
extern int data_005D52F4;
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
extern "C" s32 sub_main_001797E4(s32, s32 *, int);
extern s32 data_005D52F4;
extern "C" void sub_main_0020C28C(undefined4 param_1,u8 *param_2)
{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
    s32 sp10;
  
  {
    undefined4 auStack_48 [2];
    undefined1 auStack_38 [16];
    undefined4 uStack_40;
    undefined1 auStack_20 [4];
    undefined4 uStack_3c;
    sub_main_0052B818(*(undefined4 *)(param_2 + 0x34),auStack_48);
    sub_main_0018BCBC(auStack_38);
    uStack_40 = auStack_48[0];
    puVar2 = (undefined4 *)sub_main_002A1348(auStack_20,&uStack_40, 0);
    *(int * *)puVar2 = &data_005D52F4;
    bVar1 = sub_main_0056CDC4((int)auStack_20, 0);
    if (bVar1) {
      bVar1 = sub_main_0056CDC4((int)auStack_20, 0);
      uVar3 = 0;
      if (bVar1) {
        uVar3 = uStack_1c;
      }
      sub_main_004B1344(uVar3,auStack_38);
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_20);
    uVar3 = sub_main_004AF24C(param_2, 0);
    uStack_3c = uStack_24;
    _ZN12Unk_main_Buf5WriteEPKvj(uVar3,&uStack_3c,4);
    for (piVar4 = (int *)*piStack_28; piVar4 != piStack_28; piVar4 = (int *)*piVar4) {
      sub_main_00251604(uVar3,piVar4 + 2);
    }
    sub_main_0056E45C(&sp10);
  }
  return;
}

