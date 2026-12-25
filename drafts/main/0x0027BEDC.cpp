//! 0x0027BEDC sub_main_0027BEDC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0017F378(...);
extern "C" int sub_main_0017F424(...);
extern "C" void sub_main_00573D84(...);
extern "C" void sub_main_00100000();
extern int data_0020025A;
extern undefined4 data_0065006E;
extern undefined4 data_00610066;
extern undefined4 data_006C0069;
extern "C" void sub_main_0027BEDC(Unk_main_vtable_005D66D0 *param_1)
{
  Unk_main_vtable_005D66D0 *param_1_c = param_1;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  uint uStack_30 [4];
  int *puStack_24;
  undefined1 auStack_20 [12];
  
  iVar3 = sub_main_0017F058();
  iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),param_1_c->m_6c);
  if (iVar3 == 0) {
    uStack_38 = ((undefined4)0xE28DD024);
    puVar4 = (undefined4 *)sub_main_00173464(uStack_30,&uStack_38);
    sub_main_00173464(param_1_c,puVar4);
    return;
  }
  if (*(char *)&param_1_c->m_90 != '\x02') {
    uStack_30[0] = param_1_c->m_b8;
    uStack_30[1] = param_1_c->m_bc;
    uStack_30[2] = param_1_c->m_c0;
    sub_main_00173464(param_1_c,uStack_30);
    return;
  }
  if ((int)param_1_c->m_e8 - 1U < ((int)0xE8BD80F0)) {
    uStack_38 = ((undefined4)0xE00C9006);
    puVar4 = (undefined4 *)sub_main_00173464(uStack_30,&uStack_38);
    sub_main_00173464(param_1_c,puVar4);
    return;
  }
  auStack_34[0] = 0;
  puVar7 = (undefined1 *)param_1_c->m_f0;
  if (puVar7 == param_1_c->m_f4) {
    sub_main_00573D84(&param_1_c->m_ec,puVar7,auStack_34);
  }
  else {
    param_1_c->m_f0 = (uint)(puVar7 + 1);
    if (puVar7 != (undefined1 *)0x0) {
      *puVar7 = 0;
    }
  }
  uVar2 = ((uint)&sub_main_00100000);
  iVar3 = ((int)0xE3510007);
  uVar1 = data_0065006E;
  if ((char)param_1_c->m_f8 == '\0') {
    pvVar5 = param_1_c->m_e8;
    if (pvVar5 == (void *)0x133) {
      iVar6 = sub_main_0017F378(param_1_c->m_100,&data_0020025A);
      if ((iVar6 == 0) && (param_1_c->m_e4 < 5)) {
        sub_main_0017F424(&param_1_c->m_70,&param_1_c->m_fc);
        uStack_30[1] = *(undefined4 *)(iVar3 + 0x2c);
        uStack_30[2] = *(undefined4 *)(iVar3 + 0x30);
        puStack_24 = &data_0020025A;
        uStack_30[0] = uVar2;
        sub_main_00178FC0(param_1_c,(int)uStack_30);
        return;
      }
      uStack_38 = uVar1;
      puVar4 = (undefined4 *)sub_main_00173464(auStack_20,&uStack_38);
      sub_main_00173464(param_1_c,puVar4);
      return;
    }
    if (pvVar5 == (void *)0x194) {
      uStack_38 = data_006C0069;
      puVar4 = (undefined4 *)sub_main_00173464(uStack_30,&uStack_38);
      sub_main_00173464(param_1_c,puVar4);
      return;
    }
    if (pvVar5 == (void *)0x199 || pvVar5 == (void *)0x1f4) {
      if (2 < param_1_c->m_e4) {
        uStack_38 = data_00610066;
        puVar4 = (undefined4 *)sub_main_00173464(auStack_20,&uStack_38);
        sub_main_00173464(param_1_c,puVar4);
        return;
      }
      uStack_30[1] = *(undefined4 *)(((int)0xE3510007) + 0x2c);
      uStack_30[2] = *(undefined4 *)(((int)0xE3510007) + 0x30);
      uStack_30[0] = ((uint)&sub_main_00100000);
      puStack_24 = &data_0020025A;
      sub_main_00178FC0(param_1_c,(int)uStack_30);
      return;
    }
  }
  uStack_38 = data_0065006E;
  puVar4 = (undefined4 *)sub_main_00173464(uStack_30,&uStack_38);
  sub_main_00173464(param_1_c,puVar4);
  return;
}

