//@flags: fpreg
//! DllGts:0x00012968 sub_DllGts_00012968
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_DllGts_vtable_00020328.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001D850[];
extern "C" int sub_DllGts_00000244(void);
extern "C" int sub_DllGts_00000294(u32 size, void* heap);
extern "C" int * sub_DllGts_000003AC(...);
extern "C" int sub_DllGts_000006AC(int *, int);
extern "C" int sub_DllGts_000006B4(int *, int);
extern "C" int sub_DllGts_000006BC(int *);
extern "C" undefined2 sub_DllGts_0000073C(int *, int);
extern "C" void sub_DllGts_0000CD4C(Unk_DllGts_vtable_00020328 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6);
extern "C" int sub_DllGts_000113C0(uint param_1,int param_2);
extern "C" undefined4 sub_DllGts_00012968(Unk_DllSangoZukan_vtable_00030C80 *param_1)
{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  
  iVar2 = sub_DllGts_00000244();
  uVar3 = param_1->m_24;
  if (iVar2 == 1) {
    iVar2 = sub_DllGts_000113C0(*(undefined4 *)(uVar3 + 0xd8),*(undefined4 *)(uVar3 + 0xdc));
  }
  else {
    iVar2 = *(int *)(uVar3 + 0xd8);
  }
  iVar4 = sub_DllGts_00000294(0x10f0,(void *)(param_1->m_2c));
  piVar6 = (int *)0x0;
  if (iVar4 != 0) {
    uVar5 = sub_DllGts_00000244();
    piVar6 = (int *)sub_DllGts_000003AC(iVar4,uVar5,*(undefined4 *)(param_1->m_c + 0x14),
                                        param_1->m_2c,1,0);
  }
  sub_DllGts_000006AC(piVar6,3);
  sub_DllGts_000006B4(piVar6,*(undefined4 *)(data_DllGts_0001D850 + (iVar2 * 4)));
  uVar3 = 0;
  iVar2 = sub_DllGts_000006BC(piVar6);
  if (iVar2 != 0) {
    do {
      uVar1 = sub_DllGts_0000073C(piVar6,uVar3);
      iVar2 = uVar3 * 2;
      uVar3 = uVar3 + 1;
      *(undefined2 *)(param_1->m_24 + iVar2 + 0xe0) = uVar1;
      uVar7 = sub_DllGts_000006BC(piVar6);
    } while (uVar3 < uVar7);
  }
  uVar3 = param_1->m_24;
  uVar5 = sub_DllGts_000006BC(piVar6);
  *(undefined4 *)(uVar3 + 0x684) = uVar5;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))(piVar6);
  }
  sub_DllGts_0000CD4C((Unk_DllGts_vtable_00020328 *)param_1->m_24,
                      (int)((Unk_main_vtable_005E1930 *)&param_1->m_28),(int)((Unk_DllField_vtable_00107604 *)0x2)
                      ,(undefined4)((Unk_main_vtable_005DAE24 *)0x0),*(int *)((int)param_1->m_10 + 0x1fc),
                      *(undefined4 *)(param_1->m_c + 0x14));
  return 0xe;
}

