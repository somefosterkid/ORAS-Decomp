//! 0x00250714 sub_main_00250714
#include "types.h"
#include "Unk_PooledTree.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" void sub_main_005693C4(int *param_1, Unk_PooledTree *, int *param_3);
extern "C" void sub_main_00569A20(undefined4 *param_1, Unk_PooledTree *, int *param_3, int *param_4);
extern "C" undefined4 * sub_main_00250714(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  Unk_PooledTree *pUVar4;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  *param_1 = _sub_main_00250800;
  while (param_1[6] != 0) {
    piVar1 = *(int **)(*(int *)(param_1[5] + 8) + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    iStack_20 = *(int *)(param_1[5] + 8);
    sub_main_005693C4(&iStack_14,(Unk_PooledTree *)(param_1 + 1),&iStack_20);
  }
  pUVar4 = (Unk_PooledTree *)(param_1 + 1);
  iStack_18 = param_1[5];
  if (iStack_18 != 0) {
    iStack_1c = *(int *)(iStack_18 + 8);
    sub_main_00569A20(&uStack_10,pUVar4,&iStack_1c,&iStack_18);
    iVar2 = param_1[5];
    *(undefined4 *)(iVar2 + 0xc) = param_1[2];
    param_1[2] = iVar2;
    puVar3 = *(undefined4 **)pUVar4->unk_0;
    while (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)pUVar4->unk_0 = *puVar3;
      sub_main_00160F18(puVar3[2]);
      sub_main_00160F18((int)puVar3);
      puVar3 = *(undefined4 **)pUVar4->unk_0;
    }
  }
  return param_1;
}

