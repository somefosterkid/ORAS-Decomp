//@flags: O2
//! 0x0022E17C sub_main_0022E17C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int _ZN12Unk_main_Buf6WriteAEPKv(...);
extern "C" Unk_main_vtable_005D66D0 * _ZN12Unk_main_BufC1Ev(...);
extern "C" int sub_main_001712AC(int param_1, uint param_2, uint param_3, s32);
extern "C" undefined4 sub_main_00171F48(s32);
extern "C" int sub_main_0018490C(void);
extern "C" uint sub_main_0020BB18(void);
extern "C" uint sub_main_0020BB24(void);
extern undefined4 data_0022E1D0;
extern int data_0022E1D4;
extern int data_0022E1D8;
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
extern "C" s32 sub_main_00163BB8(void);
extern "C" s32 sub_main_001797E4(...);
extern "C" s32 sub_main_0021936C(s32, s32);
extern s32 data_005D865C;
extern s32 data_0060EF28;
extern s32 data_0066AB78;
extern "C" Unk_main_vtable_005D66D0 * sub_main_0022E17C(void)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  Unk_main_vtable_005D66D0 *a0;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 auStack_37 [3];
  uint uStack_34;
  uint uStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  int aiStack_24 [2];
  undefined1 uStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  sub_main_0018490C();
  if (iVar2 == 0) {
    a0 = (Unk_main_vtable_005D66D0 *)0x0;
  }
  else {
    a0 = (Unk_main_vtable_005D66D0 *)_ZN12Unk_main_BufC1Ev();
  }
  iVar2 = 0;
  auStack_14[0] = 0;
  auStack_40[0] = 0;
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)auStack_40,1);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)auStack_14,1);
  auStack_18[0] = 0;
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)auStack_18,1);
  auStack_2c[0] = 2;
  uStack_3c = data_0022E1D0;
  uStack_38 = 2;
  uVar3 = sub_main_0020BB18();
  uStack_30 = sub_main_0020BB24();
  auStack_37[0] = 0x12;
  aiStack_24[0] = 0;
  uStack_1c = 1;
  uStack_34 = uVar3;
  uVar4 = sub_main_00171F48(0);
  iVar5 = sub_main_001712AC(data_0022E1D4,4,uVar4, 0);
  uStack_28 = *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x58);
  puVar6 = *(ushort **)(data_0022E1D8 + 0x14);
  if (puVar6 != (ushort *)0x0) {
    uVar1 = *puVar6;
    while (uVar1 != 0) {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
      iVar2 = iVar2 + (uint)uVar1;
      uVar1 = *puVar6;
    }
  }
  aiStack_24[0] = iVar2;
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)auStack_2c,1);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)&uStack_38,1);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)auStack_37,1);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)&uStack_34,4);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)&uStack_30,4);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)aiStack_24,4);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,(uint)&uStack_28,4);
  uVar4 = sub_main_00171F48(0);
  iVar2 = sub_main_001712AC(data_0022E1D4,4,uVar4, 0);
  iVar2 = *(int *)(iVar2 + 0x30);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,iVar2 + 6,1);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,iVar2 + 8,4);
  _ZN12Unk_main_Buf6WriteAEPKv(a0,(byte *)(iVar2 + 0xc));
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,iVar2 + 0x14,4);
  _ZN12Unk_main_Buf6WriteAEPKv(a0,(byte *)(iVar2 + 0x18));
  _ZN12Unk_main_Buf6WriteAEPKv(a0,(byte *)(iVar2 + 0xC));
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,iVar2 + 0x28,4);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,iVar2 + 0x2c,1);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,iVar2 + 0x30,4);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,iVar2 + 0x34,4);
  _ZN12Unk_main_Buf5WriteEPKvj((byte *)a0,iVar2 + 0x38,4);
  return a0;
}

