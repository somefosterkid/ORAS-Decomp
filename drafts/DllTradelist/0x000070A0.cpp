//! DllTradelist:0x000070A0 sub_DllTradelist_000070A0
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000380(...);
extern "C" undefined4 sub_DllTradelist_000005C8(Unk_DllSangoZukan_vtable_00030C80 *);
extern "C" int * sub_DllTradelist_00000720(...);
extern "C" undefined4 sub_DllTradelist_000007D0(void);
extern "C" undefined4 sub_DllTradelist_000007D8(Unk_DllSangoZukan_vtable_00030C80 *);
extern "C" undefined4 sub_DllTradelist_000007E0(int);
extern "C" int sub_DllTradelist_000007E8(...);
extern "C" undefined4 sub_DllTradelist_000007F0(...);
extern "C" int sub_DllTradelist_000007F8(...);
extern "C" int sub_DllTradelist_00000800(int, int, int *);
extern "C" int sub_DllTradelist_00000808(int, int);
extern "C" int sub_DllTradelist_00000810(int, int, int);
extern undefined4 data_0000D2C8;
extern int data_0000D2CC;
extern int data_0000D2D0;
extern undefined4 data_0000D2D4;
extern undefined4 data_0000D2DC;
extern undefined4 data_0000D2E0;
extern "C" void sub_DllTradelist_000070A0(Unk_DllSangoZukan_vtable_00030C80 *param_1,Unk_main_vtable_005E1930 *param_2,int param_3)
{
  Unk_main_vtable_005E1930 *param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(param_3 * 4 + 0xce4c);
  uVar1 = sub_DllTradelist_000007D0();
  iVar2 = sub_DllTradelist_00000380(0x28,param_2_c->m_4,1);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_DllTradelist_000005C8(param_1);
    uVar4 = sub_DllTradelist_000007D8(param_1);
    uVar1 = sub_DllTradelist_000007E0(uVar1);
    uVar3 = sub_DllTradelist_000007E8
                      (iVar2,param_2_c->m_4,param_2_c->m_8,uVar1,uVar4,uVar3,1,0x40000000,1,0,1,0,0);
  }
  *(undefined4 *)(param_1->unk_DF8 + 0x4e8) = uVar3;
  iVar9 = -0x78;
  uStack_38 = data_0000D2D4;
  uStack_30 = data_0000D2DC;
  uStack_44 = data_0000D2C8;
  uStack_2c = data_0000D2E0;
  uStack_40 = ((u32)(0x9e) << 16 | (u32)(u16)((short)data_0000D2CC));
  uStack_3c = ((u32)((short)((uint)data_0000D2D0 >> 0x10)) << 16 | (u32)(u16)(0xff88));
  iStack_34 = iVar5;
  iVar2 = sub_DllTradelist_00000380(0x3c,param_2_c->m_4,1);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_DllTradelist_000007F0(iVar2,param_2_c->m_4,&uStack_44);
  }
  *(undefined4 *)(param_1->unk_DF8 + 0x4e4) = uVar3;
  iVar2 = sub_DllTradelist_00000380(0x10,param_2_c->m_4,1);
  if (iVar2 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)sub_DllTradelist_00000720(iVar2,0x18,param_2_c->m_4);
  }
  if (0 < iVar5) {
    iVar9 = 0xce5c;
  }
  iVar2 = 0;
  iVar6 = *(int *)(param_3 * 4 + 0x10a3c);
  if (0 < iVar5) {
    do {
      iVar7 = iVar6 + iVar2 * 0x10;
      sub_DllTradelist_000007F8
                (*(undefined4 *)(param_1->unk_7F + 0x51),
                 *(undefined4 *)(iVar9 + *(int *)(iVar7 + 8) * 4),piVar8);
      sub_DllTradelist_00000800(*(undefined4 *)(param_1->unk_DF8 + 0x4e4),iVar7,piVar8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar5);
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))(piVar8);
  }
  sub_DllTradelist_00000808
            (*(undefined4 *)(param_1->unk_DF8 + 0x4e8),*(undefined4 *)(param_1->unk_DF8 + 0x4e4));
  sub_DllTradelist_00000810(*(undefined4 *)(param_1->unk_DF8 + 0x4e8),1,10);
  return;
}

