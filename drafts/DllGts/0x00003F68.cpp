//! DllGts:0x00003F68 sub_DllGts_00003F68
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(int, int, int);
extern "C" int sub_DllGts_00000294(int, int);
extern "C" undefined4 sub_DllGts_0000037C(...);
extern "C" int *sub_DllGts_0000039C(int, int);
extern "C" int sub_DllGts_000003E4(int);
extern "C" int sub_DllGts_000003EC(...);
extern "C" int sub_DllGts_000003F4(...);
extern "C" int sub_DllGts_000003FC(...);
extern "C" int sub_DllGts_00000404(...);
extern "C" int sub_DllGts_0000040C(...);
extern "C" int sub_DllGts_00000414(...);
extern "C" void sub_DllGts_00003F68(Unk_DllGts_vtable_000203E8 *param_1,u8 *param_2)
{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  bVar1 = *(byte *)(param_2 + 0x10);
  byte bVar1_s = bVar1;
  uVar2 = *(undefined1 *)(param_2 + 0x11);
  if ((*(short *)(param_2 + 0xc) == 0) &&
     (iVar3 = sub_DllGts_000003E4(*(undefined4 *)(param_2 + 0x14)), iVar3 == 0)) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  if (bVar1 < 0x1f) {
    iVar3 = sub_DllGts_00000294(0x10,param_1->m_30);
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)sub_DllGts_0000039C(iVar3,param_1->m_30);
    }
    sub_DllGts_000003EC(*(undefined4 *)((*(int *)&param_1->m_10) + 8),piVar5,bVar1,uVar2);
    sub_DllGts_000003F4(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10),piVar5,bVar1,
                        *(undefined2 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xe),
                        *(undefined1 *)(param_2 + 0xf));
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
    }
    sub_DllGts_000003FC(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10),
                        *(undefined4 *)((*(int *)&param_1->m_14) + 0x22c));
    sub_DllGts_00000404(*(undefined4 *)((*(int *)&param_1->m_10) + 8),bVar1,uVar2,
                        param_1->m_30);
  }
  else {
    uVar4 = sub_DllGts_0000037C(*(undefined4 *)((*(int *)&param_1->m_10) + 0x1c),uVar2);
    sub_DllGts_000003F4(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10),uVar4,bVar1_s,
                        *(undefined2 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xe),
                        *(undefined1 *)(param_2 + 0xf));
    sub_DllGts_000003FC(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10),
                        *(undefined4 *)((*(int *)&param_1->m_14) + 0x22c));
    sub_DllGts_0000040C(*(undefined4 *)((*(int *)&param_1->m_10) + 0x1c),uVar2);
  }
  sub_DllGts_00000414(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10),1);
  return;
}

