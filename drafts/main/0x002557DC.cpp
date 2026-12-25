//! 0x002557DC sub_main_002557DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" int sub_main_0020E450(...);
extern "C" void sub_main_00240B78(...);
extern "C" int sub_main_0029F604(...);
extern "C" int sub_main_0056CDC4(...);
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
extern s32 data_005988E4;
extern s32 data_00598A14;
extern s32 data_00598E78;
extern s32 data_005D66D0;
extern s32 data_0066AB78;
extern s32 data_00598A54;
extern "C" void sub_main_002557DC(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
    s32 sp4;
    s32 *sp0_s;
    s32 sp8;
  
  iVar2 = sub_main_0056CDC4(param_1 + 0x6c);
  uVar1 = ((undefined4)&data_005D66D0);
  if (iVar2 == 0) {
    uStack_24 = *(undefined4 *)(((u8 *)&data_005988E4) + 0xd0);
    uStack_20 = *(undefined4 *)(((u8 *)&data_005988E4) + 0xd4);
    puStack_1c = ((int *)"");
    uStack_28 = ((undefined4)&data_005D66D0);
    sub_main_00178FC0(param_1,&uStack_28);
    return;
  }
  iVar3 = sub_main_0056CDC4(param_1 + 0x6c);
  uVar4 = ((undefined4)0xA000001D);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0x70);
  }
  uStack_2c = *(uint *)(iVar2 + 0x58);
  if ((uStack_2c & 0x3fffff) == 0) {
    sub_main_001788F4(((int)&data_00598E78),0xd8,((undefined4)0xA000001D),0);
    uStack_2c = 0;
  }
  iVar3 = sub_main_0056CDC4(param_1 + 0x6c);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0x70);
  }
  uStack_30 = *(uint *)(iVar2 + 0x58);
  if ((uStack_30 & 0x3fffff) == 0) {
    sub_main_001788F4(((int)&data_00598E78),0xd8,uVar4,0);
    uStack_30 = 0;
  }
  uVar4 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)&data_0066AB78),4,uVar4);
  iVar2 = sub_main_0020E450(*(int *)(iVar2 + 0x24) + 0xc,&uStack_30,&uStack_2c);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x240) = 1;
    *(undefined1 *)(param_1 + 0xb8) = 0;
    sub_main_0029F604(param_1);
    puVar5 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar5 != (undefined4 *)0x0) {
      uVar4 = *((u32 *)&data_00598A14);
      uVar6 = ((u32 *)&data_00598A14)[1];
      *puVar5 = uVar1;
      puVar5[1] = uVar4;
      puVar5[2] = uVar6;
      ((int * *)puVar5)[3] = ((int *)"");
    }
    sub_main_00240B78(param_1,iVar2,puVar5);
    return;
  }
  uStack_24 = *((u32 *)&data_00598A14);
  uStack_20 = ((u32 *)&data_00598A14)[1];
  puStack_1c = ((int *)"");
    sp0_s = &data_005D66D0;
    sp4 = M2C_FIELD(&data_00598A54, s32 *, 0);
    sp8 = M2C_FIELD(&data_00598A54, s32 *, 4);
  sub_main_00178FC0(param_1,&uStack_28);
  return;
}

