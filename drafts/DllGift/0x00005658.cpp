//! DllGift:0x00005658 sub_DllGift_00005658
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGift_0000A020[];
extern u8 data_DllGift_0000A244[];
extern u8 data_DllGift_0000A028[];
extern u8 data_DllGift_0000A22C[];
extern u8 data_DllGift_0000A250[];
extern u8 data_DllGift_0000A030[];
extern u8 data_DllGift_0000A018[];
extern "C" int sub_DllGift_00000260(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_00000600(...);
extern "C" int sub_DllGift_00000648(...);
extern "C" int sub_DllGift_00000658(...);
extern "C" int sub_DllGift_00000670(...);
extern "C" undefined4 sub_DllGift_000006A8(...);
extern "C" int sub_DllGift_000006B0(...);
extern "C" undefined4 sub_DllGift_000006B8(...);
extern "C" int sub_DllGift_000006C0(...);
extern "C" int sub_DllGift_000006C8(...);
extern "C" int sub_DllGift_000006D0(...);
extern "C" void sub_DllGift_00005658(Unk_DllGiftVtable_0000AAD8 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [20];
  
  if (param_4 == 0) {
    uVar2 = 0;
    do {
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,*(undefined4 *)(data_DllGift_0000A22C + (uVar2 * 4)));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 6);
    uVar2 = 0;
    do {
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,*(undefined4 *)(data_DllGift_0000A250 + (uVar2 * 4)),0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 5);
    uVar2 = 0;
    do {
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),2,*(undefined4 *)(data_DllGift_0000A244 + (uVar2 * 4)),0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 3);
  }
  if ((*(int *)&param_1->m_80) != 0) {
    sub_DllGift_00000648((*(int *)&param_1->m_80),0);
  }
  if ((*(int *)&param_1->m_84) != 0) {
    sub_DllGift_00000648((*(int *)&param_1->m_84),0);
  }
  uVar3 = 199;
  uVar1 = 0xac;
  if (param_5 == 1) {
    uVar3 = 0xe;
    uVar1 = 8;
  }
  sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),param_5,uVar1,1);
  if (!(param_3 == 0)) {
    if (param_5 == 1) {
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,0xac,0);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,0);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,2);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,0xe,0);
      sub_DllGift_000002C8();
      uVar3 = sub_DllGift_000006A8();
      sub_DllGift_000006B0
                ((*(undefined4 *)&param_1->m_5c),uVar3,1,data_DllGift_0000A028,(*(undefined4 *)&param_1->m_74),0);
      uVar3 = sub_DllGift_000006B8(((u8 *)param_1));
      sub_DllGift_000006C0
                ((*(undefined4 *)&param_1->m_5c),uVar3,1,1,data_DllGift_0000A030,(*(undefined4 *)&param_1->m_74),1);
    }
    else {
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,8,0);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,0x7e,1);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,0x80,1);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,199);
      sub_DllGift_000002C8();
      uVar3 = sub_DllGift_000006A8();
      sub_DllGift_000006B0
                ((*(undefined4 *)&param_1->m_5c),uVar3,0,data_DllGift_0000A018,(*(undefined4 *)&param_1->m_74),0);
      uVar3 = sub_DllGift_000006B8(((u8 *)param_1));
      sub_DllGift_000006C0
                ((*(undefined4 *)&param_1->m_5c),uVar3,0,0,data_DllGift_0000A020,(*(undefined4 *)&param_1->m_74),1);
    }
    sub_DllGift_00000658(auStack_30,0x200,*(undefined4 *)((*(int *)&param_1->m_74) + 4));
    sub_DllGift_000006C8((*(undefined4 *)&param_1->m_5c),auStack_30,param_2);
    sub_DllGift_000006D0((*(undefined4 *)&param_1->m_5c),auStack_30);
    param_1->m_90 = 1;
    sub_DllGift_00000670(auStack_30);
    return;
  }
  else {
    sub_DllGift_00000600(((u8 *)param_1),param_5,uVar3,param_2);
    if (param_5 == 1) {
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,0xac,0);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,0);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,2,0);
      sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c), 1, 0xe, 0);
      return;
    }
    sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),1,8,0);
    sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,0x7e);
    sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,0x80);
    sub_DllGift_00000260((*(undefined4 *)&param_1->m_5c),0,199,1);
    return;
  }
}

