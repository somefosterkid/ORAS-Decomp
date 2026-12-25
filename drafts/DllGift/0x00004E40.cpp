//@flags: fpreg
//! DllGift:0x00004E40 sub_DllGift_00004E40
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_00000260(...);
extern "C" int sub_DllGift_00000300(...);
extern "C" int sub_DllGift_00000328(...);
extern "C" int sub_DllGift_00000568(...);
extern "C" int sub_DllGift_00000590(...);
extern "C" int sub_DllGift_000005F8(...);
extern "C" int sub_DllGift_00000600(...);
extern "C" int sub_DllGift_00000608(...);
extern "C" int sub_DllGift_00000610(...);
extern "C" int sub_DllGift_00000618(...);
extern "C" undefined4 sub_DllGift_00000620(...);
extern "C" undefined4 sub_DllGift_00000628(...);
extern "C" int sub_DllGift_00000630(...);
extern "C" undefined4 * sub_DllGift_00000638(...);
extern "C" int sub_DllGift_00000640(...);
extern int data_000051C8;
extern int data_000051CC;
extern u8 data_000051D8[];
extern int data_000051DC;
extern uint data_000051E0;
extern u8 data_000051E4[];
extern int data_000051E8;
extern "C" void sub_DllGift_00004E40(Unk_DllGiftVtable_0000AAD8 *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined1 auStack_30 [12];
  
  sub_DllGift_000005F8((*(undefined4 *)&param_1->m_5c),3,(*(int *)&param_1->m_bc) + 1,1,2,1);
  sub_DllGift_000005F8((*(undefined4 *)&param_1->m_5c),4,param_1->m_c4,1,2,1);
  sub_DllGift_00000600(((u8 *)param_1),1,99,0x28);
  iVar2 = data_000051C8;
  uVar11 = 0;
  iVar13 = data_000051C8 + 0x40;
  iVar14 = data_000051C8 + 0x30;
  do {
    sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(iVar2 + uVar11 * 4));
    iVar12 = uVar11 + (*(int *)&param_1->m_bc) * 4;
    sub_DllGift_00000608(auStack_30,3,&data_000051CC,iVar12 + 1);
    sub_DllGift_00000300(((u8 *)param_1),1,*(undefined4 *)(data_000051D8 + uVar11 * 4),auStack_30);
    if (uVar11 < param_1->m_c0) {
      iVar4 = sub_DllGift_00000610(param_1->m_b4,iVar12);
      uVar3 = data_000051E0;
      if (iVar4 != 0) {
        uVar5 = *(uint *)(iVar4 + 0x4c);
        uVar1 = (uint)((ulonglong)uVar5 * (ulonglong)data_000051DC >> 0x2d);
        uVar16 = (uint)((ulonglong)(uVar5 + uVar1 * -10000) * (ulonglong)data_000051E0 >> 0x25);
        iVar4 = uVar5 + (uint)((ulonglong)uVar5 * (ulonglong)data_000051E0 >> 0x25) * -100;
        sub_DllGift_00000260
                  ((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(data_000051E4 + uVar11 * 4));
        sub_DllGift_000005F8
                  ((*(undefined4 *)&param_1->m_5c),0,
                   uVar1 + (uint)((ulonglong)uVar1 * (ulonglong)uVar3 >> 0x25) * -100,2,2,1);
        sub_DllGift_000005F8((*(undefined4 *)&param_1->m_5c),1,uVar16,2,2,1);
        sub_DllGift_000005F8((*(undefined4 *)&param_1->m_5c),2,iVar4,2,2,1);
        sub_DllGift_00000600(((u8 *)param_1),1,*(undefined4 *)(data_000051E4 + uVar11 * 4),0x27);
      }
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(iVar13 + uVar11 * 4),0)
      ;
      iVar4 = data_000051E8;
      sub_DllGift_00000260
                ((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(data_000051E8 + uVar11 * 4),0);
      iVar6 = sub_DllGift_00000618(param_1->m_b4,iVar12);
      if (iVar6 == 0) {
        sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(iVar13 + uVar11 * 4))
        ;
        iVar4 = sub_DllGift_00000610(param_1->m_b4,iVar12);
        if (iVar4 != 0) {
          uVar15 = 1;
          uVar10 = *(undefined4 *)(iVar13 + uVar11 * 4);
          if ((*(int *)&param_1->m_94) != 0) {
            sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,0xa9,1);
            piVar7 = (int *)sub_DllGift_00000568
                                      (iVar4 + 0x68,*(undefined4 *)((*(int *)&param_1->m_74) + 4),1)
            ;
            uVar15 = sub_DllGift_00000620(((u8 *)param_1),uVar15);
            uVar10 = sub_DllGift_00000628(uVar15,uVar10);
            sub_DllGift_00000630((*(undefined4 *)&param_1->m_94),uVar11,piVar7,0,uVar10,0,0,0);
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 8))(piVar7);
            }
          }
        }
      }
      else {
        iVar6 = sub_DllGift_00000618(param_1->m_b4,iVar12);
        if (iVar6 == 1) {
          sub_DllGift_00000260
                    ((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(iVar4 + uVar11 * 4));
          puVar8 = (undefined4 *)sub_DllGift_00000638(param_1->m_b4,iVar12);
          if (puVar8 != (undefined4 *)0x0) {
            uVar15 = *puVar8;
            uVar10 = *(undefined4 *)(iVar4 + uVar11 * 4);
            if ((*(int *)&param_1->m_98) != 0) {
              uVar9 = sub_DllGift_00000620(((u8 *)param_1),1);
              uVar10 = sub_DllGift_00000628(uVar9,uVar10);
              sub_DllGift_00000640((*(undefined4 *)&param_1->m_98),uVar11,uVar15,uVar10,0,0);
            }
          }
        }
      }
      iVar4 = sub_DllGift_00000328(param_1->m_b4,iVar12);
      uVar10 = *(undefined4 *)(iVar14 + uVar11 * 4);
      if (iVar4 == 0) {
        sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,uVar10,0);
      }
      else {
        sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,uVar10);
      }
      if (*(int *)(((u8 *)param_1) + 0x220) != iVar12) goto LAB_00005224;
      sub_DllGift_00000590
                ((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(iVar2 + uVar11 * 4),0x7f);
    }
    else {
      sub_DllGift_00000260
                ((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(data_000051E4 + uVar11 * 4),0);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(iVar13 + uVar11 * 4),0)
      ;
      sub_DllGift_00000260
                ((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(data_000051E8 + uVar11 * 4),0);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(iVar14 + uVar11 * 4),0)
      ;
LAB_00005224:
      sub_DllGift_00000590
                ((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(iVar2 + uVar11 * 4),0xff);
    }
    uVar11 = uVar11 + 1;
    if (3 < uVar11) {
      return;
    }
  } while( true );
}

