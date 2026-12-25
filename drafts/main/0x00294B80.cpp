//@flags: fpregO2
//! 0x00294B80 sub_main_00294B80
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_00132F60(int *);
extern "C" void sub_main_00170414(int *);
extern "C" void sub_main_00178848(uint *);
extern "C" void sub_main_0017E9BC(u8 *);
extern "C" void sub_main_0017EA10(u8 *);
extern "C" undefined4 *sub_main_00264F08(undefined1 *);
extern "C" undefined4 sub_main_002650F0(u8 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_002A239C(void* a);
extern "C" undefined4 sub_main_00294B80(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  Unk_main_vtable_005DA7C0 *pUVar4;
  void **ppvVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  Unk_main_vtable_005D66D0_Poly *pUVar11;
  void *pvVar12;
  undefined4 uVar13;
  uint uStack_30;
  undefined4 uStack_2c;
  
  pvVar2 = (void *)param_1;
  if (param_2 != (Unk_main_vtable_005D66D0 *)0x0) {
    pvVar2 = param_2->m_10;
  }
  uVar8 = 0;
  if (param_2 != (Unk_main_vtable_005D66D0 *)0x0 && pvVar2 != (void *)0x0) {
    sub_main_0017E9BC(param_1 + 0x224);
    puVar3 = sub_main_00264F08((undefined1 *)(param_1 + 0x1d8));
    pUVar4 = (Unk_main_vtable_005DA7C0 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      pUVar4 = (Unk_main_vtable_005DA7C0 *)*puVar3;
    }
    if (puVar3 != (undefined4 *)0x0 && pUVar4 != (Unk_main_vtable_005DA7C0 *)0x0) {
      sub_main_002A239C(pUVar4);
      uVar9 = param_3->m_8;
      uVar10 = param_3->m_c;
      pvVar2 = param_3->m_10;
      pUVar11 = param_3->m_14;
      pvVar12 = param_3->m_18;
      uVar8 = *(undefined4 *)&param_3->m_1c;
      ((void * *)puVar3)[2] = param_3->m_4;
      puVar3[3] = uVar9;
      puVar3[4] = uVar10;
      ((void * *)puVar3)[5] = pvVar2;
      ((Unk_main_vtable_005D66D0_Poly * *)puVar3)[6] = pUVar11;
      ((void * *)puVar3)[7] = pvVar12;
      puVar3[8] = uVar8;
      sub_main_00178848(&uStack_30);
      puVar3[10] = uStack_30;
      puVar3[0xb] = uStack_2c;
      sub_main_002650F0(param_1 + 0x1d8,(Unk_main_vtable_005D66D0 *)(puVar3 + 10));
      ppvVar5 = &param_2->m_4;
      *(undefined1 *)(param_1 + 0x50) = 1;
      do {
        bVar1 = (bool)((void)(ppvVar5), 1);
      } while (!bVar1);
      *ppvVar5 = (void *)((int)*ppvVar5 + 1);
      uVar8 = 1;
      *(u8 * *)(*(int *)(param_1 + 0x48) + 0x3c) = param_1;
      *(undefined1 *)(*(int *)(param_1 + 0x48) + 0x35) = 2;
      piVar6 = *(int **)(param_1 + 0x48);
      uVar9 = param_2->m_c;
      pvVar2 = param_2->m_18;
      piVar6[1] = (int)param_2->m_10;
      *piVar6 = uVar9 + (int)pvVar2;
      iVar7 = *(int *)(param_1 + 0x48);
      uVar9 = param_3->m_8;
      uVar10 = param_3->m_c;
      pvVar2 = param_3->m_10;
      pUVar11 = param_3->m_14;
      pvVar12 = param_3->m_18;
      uVar13 = *(undefined4 *)&param_3->m_1c;
      *(void **)(iVar7 + 0x14) = param_3->m_4;
      *(uint *)(iVar7 + 0x18) = uVar9;
      *(uint *)(iVar7 + 0x1c) = uVar10;
      *(void **)(iVar7 + 0x20) = pvVar2;
      *(Unk_main_vtable_005D66D0_Poly **)(iVar7 + 0x24) = pUVar11;
      *(void **)(iVar7 + 0x28) = pvVar12;
      *(undefined4 *)(iVar7 + 0x2c) = uVar13;
      *(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc) = 0;
      iVar7 = *(int *)(param_1 + 0x48);
      *(undefined1 *)(iVar7 + 0x34) = 2;
      *(undefined1 *)(iVar7 + 0x35) = 0;
      *(Unk_main_vtable_005D66D0 **)(*(int *)(param_1 + 0x48) + 0x38) = param_2;
      iVar7 = *(int *)(param_1 + 0x26c);
      if ((iVar7 != 0) && (sub_main_00170414(*(int **)(iVar7 + 4)), *(char *)(iVar7 + 0x3c) != '\0')
         ) {
        sub_main_00132F60(*(int **)(iVar7 + 4));
      }
    }
    sub_main_0017EA10(param_1 + 0x224);
  }
  return uVar8;
}

