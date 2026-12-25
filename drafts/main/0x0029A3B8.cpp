//@flags: fpreg
//! 0x0029A3B8 sub_main_0029A3B8
#include "types.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" Unk_main_vtable_005DAC48 * sub_main_0018E458(...);
extern "C" int *sub_main_0020BDA0(void);
extern "C" uint sub_main_00257868(Unk_main_vtable_005DAC48 *, void *);
extern "C" int sub_main_002AF43C(...);
extern int data_005D6EAC;
extern int data_0060EF80;
extern u8 data_006699DC[];
extern u8 data_00687CCC[];
extern uint data_00687CD0;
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
extern "C" s32 **sub_main_0018627C(...);
extern s32 data_00599CD4;
extern s32 data_0060EF28;
extern s32 data_006699D4;
extern s32 data_00669C48;
extern s32 data_00687CC4;
#include "Unk_main_vtable_005D66D0.h"
extern u8 data_0059AAD8[];
extern u8 data_0059AAF4[];
extern int data_005D709C[];
extern u8 data_0066997C[];
extern u8 data_00669990[];
extern u8 data_00669BA0[];
extern "C" void sub_main_0029A3B8(void)
{
  int xo_r0;
  int *piVar1;
  Unk_main_vtable_005DAC48 *pUVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  int iVar7;
  
  sub_main_00171F48();
  data_0060EF80 = 9;
  sub_main_0018490C(0x38);
  piVar1 = (int *)0x0;
  if (xo_r0 != 0) {
    Unk_main_vtable_005DA894 UStack_20;
    piVar1 = sub_main_0020BDA0();
    *piVar1 = (int)&data_005D6EAC;
    pUVar2 = (Unk_main_vtable_005DAC48 *)
             sub_main_0018E458(&UStack_20,(Unk_main_vtable_005DAC48 *)"SessionClock::AdjustTime");
    uVar3 = sub_main_00257868(pUVar2,(void *)(data_0060EF80 & 0xff));
    *(short *)((int)piVar1 + 0x32) = (short)uVar3;
    _ZN21Unk_main_Member18627CD1Ev(&UStack_20);
    pUVar2 = (Unk_main_vtable_005DAC48 *)
             sub_main_0018E458(&UStack_20,(Unk_main_vtable_005DAC48 *)"SessionClock::SyncRequest");
    uVar3 = sub_main_00257868(pUVar2,(void *)(data_0060EF80 & 0xff));
    *(short *)(piVar1 + 0xd) = (short)uVar3;
    _ZN21Unk_main_Member18627CD1Ev(&UStack_20);
    pUVar2 = (Unk_main_vtable_005DAC48 *)
             sub_main_0018E458(&UStack_20,(Unk_main_vtable_005DAC48 *)"SessionClock::SyncResponse");
    uVar3 = sub_main_00257868(pUVar2,(void *)(data_0060EF80 & 0xff));
    *(short *)((int)piVar1 + 0x36) = (short)uVar3;
    _ZN21Unk_main_Member18627CD1Ev(&UStack_20);
  }
  (**(code **)(*piVar1 + 0xc))(piVar1,0);
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x6699e0;
  }
  else {
    puVar5 = (undefined4 *)(data_006699DC + iVar4 * 4);
  }
  puVar8 = (uint *)*puVar5;
  iVar7 = sub_main_00171F48();
  if (iVar4 == 0) {
    puVar6 = (uint *)0x687cd0;
  }
  else {
    puVar6 = (uint *)(data_00687CCC + iVar4 * 4);
  }
  uVar3 = *puVar6;
  uVar7 = *puVar8;
  if (uVar3 < uVar7) {
    do {
      bVar9 = *(int *)(puVar8[1] + uVar3 * 4) == 0;
      if (!bVar9) {
        uVar3 = uVar3 + 1;
      }
    } while ((bVar9 || uVar3 <= uVar7) && (!bVar9 && uVar7 != uVar3));
  }
  iVar4 = sub_main_00171F48();
  if (iVar4 != 0) {
    *(uint *)(data_00687CCC + iVar4 * 4) = uVar3;
    uVar3 = data_00687CD0;
  }
  data_00687CD0 = uVar3;
  sub_main_002AF43C(0x669ba0,data_0060EF80);
  return;
}

