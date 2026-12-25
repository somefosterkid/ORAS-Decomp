//! 0x0020F6D0 sub_main_0020F6D0
#include "types.h"
#include "RefCounted.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_00612534[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(...);
extern "C" void sub_main_00171EC0(void);
extern "C" void sub_main_00171EE4(void);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00173464(undefined4 *, undefined4 *);
extern "C" void sub_main_00178584(int *, char, int, int, int, int);
extern "C" undefined4 *sub_main_0052C52C(undefined1 *, int);
extern "C" undefined4 *sub_main_0052C6AC(undefined1 *);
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
extern "C" void sub_main_0020F6D0(undefined4 param_1,int *param_2,undefined4 param_3)
{
  uint *puVar1;
  uint uVar8;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_3c [4];
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_2c;
  char acStack_28 [4];
    s32 var_r0;
  
  sub_main_0052C52C(auStack_3c,param_1);
  puVar1 = data_00612534;
  do {
    bool bVar11;
    int *piVar10;
    uint *puVar9;
    int *piVar7;
    int iVar6;
    int iVar5;
    undefined4 uVar4;
    int iVar3;
    do {
      undefined4 uStack_44;
      char cVar2;
      piVar10 = piStack_34;
      if (piStack_34 == (int *)0x0) {
        sub_main_0052C6AC(auStack_3c);
        return;
      }
      iVar3 = (**(code **)(*piStack_34 + 0x1c))(piStack_34);
      if (((iVar3 == 1) && (piVar10[0x20] == *param_2)) &&
         (uStack_2c = param_3,
         (**(code **)(*piVar10 + 0x14))(piVar10,&uStack_2c,acStack_28,&uStack_44),
         cVar2 = acStack_28[0], acStack_28[0] != '\x01')) {
        undefined4 uStack_40;
        undefined4 uStack_50;
        uStack_40 = uStack_44;
        sub_main_00173464(&uStack_50,&uStack_40);
        sub_main_00178584(piVar10,cVar2,uStack_50,uStack_4c,uStack_48,1);
      }
    } while (piStack_34 == (int *)0x0);
    uVar4 = sub_main_00171F48();
    iVar5 = sub_main_001712AC(((int)data_0066AB78),3,uVar4);
                var_r0 = 0;
    if (iVar5 != 0) {
      iVar3 = *(int *)(iVar5 + 0xc);
    }
    if (iVar5 != 0 && iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar3 = 0;
    }
    if (*(char *)(iVar3 + 0x84) == '\x02') {
      bVar11 = true;
LAB_0020f604:
      if (bVar11) {
code_r0x0020f610:
        sub_main_00171EC0();
      }
    }
    else {
      if (*(char *)(iVar3 + 0x84) != '\x01') {
        bVar11 = false;
        goto LAB_0020f604;
      }
      if ((*(uint *)(iVar3 + 0x80) != 0) && ((*(uint *)(iVar3 + 0x80) & ~*puVar1) == 0))
      goto code_r0x0020f610;
    }
    iVar5 = *(int *)(iStack_38 + 0x14);
    iVar6 = *(int *)(*(int *)(iStack_38 + 0x14) + 4);
    while (iVar6 != 0) {
      if (*(ushort *)(piStack_34 + 0x18) < *(ushort *)(iVar6 + 0x10)) {
        iVar5 = iVar6;
        iVar6 = *(int *)(iVar6 + 8);
      }
      else {
        iVar6 = *(int *)(iVar6 + 0xc);
      }
    }
    if (iVar5 == *(int *)(iStack_38 + 0x14)) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = *(int **)(iVar5 + 0x14);
      if (piVar10 != (int *)0x0) {
        piVar7 = piVar10 + 1;
        do {
          bVar11 = (bool)((void)(piVar7), 1);
        } while (!bVar11);
        *piVar7 = *piVar7 + 1;
      }
    }
    if (*(char *)(iVar3 + 0x84) == '\x02') {
      bVar11 = true;
LAB_0020f6b4:
      if (bVar11) {
code_r0x0020f6c0:
        sub_main_00171EE4();
      }
    }
    else {
      if (*(char *)(iVar3 + 0x84) != '\x01') {
        bVar11 = false;
        goto LAB_0020f6b4;
      }
      if ((*(uint *)(iVar3 + 0x80) != 0) && ((*(uint *)(iVar3 + 0x80) & ~*puVar1) == 0))
      goto code_r0x0020f6c0;
    }
    if (piVar10 != (int *)0x0) {
      piVar7 = piVar10 + 1;
      do {
        bVar11 = (bool)((void)(piVar7), 1);
      } while (!bVar11);
      *piVar7 = *piVar7 + 1;
    }
    if (piStack_34 != (int *)0x0) {
      puVar9 = (uint *)(piStack_34 + 1);
      ((RefCounted *)piStack_34)->Release();
    }
    piStack_34 = piVar10;
    if (piVar10 != (int *)0x0) {
      puVar9 = (uint *)(piVar10 + 1);
      ((RefCounted *)piVar10)->Release();
    }
  } while( true );
}

