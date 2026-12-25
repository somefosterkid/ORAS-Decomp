//! DllSangoZukan:0x00015D00 sub_DllSangoZukan_00015D00
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E90.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_00000490(...);
extern "C" int sub_DllSangoZukan_00000530(...);
extern "C" int sub_DllSangoZukan_000005E8(...);
extern "C" int sub_DllSangoZukan_000005F0(...);
extern "C" undefined4 sub_DllSangoZukan_00000618(int, int);
extern "C" int sub_DllSangoZukan_00000990(...);
extern "C" int sub_DllSangoZukan_00000B20(int, int, int);
extern "C" int sub_DllSangoZukan_00000B68(...);
extern "C" void sub_DllSangoZukan_00019D00(...);
extern "C" void sub_DllSangoZukan_00015D00(Unk_DllSangoZukan_vtable_00030F04 *param_1)
{
  
  
  
  undefined4 uVar1 = sub_DllSangoZukan_00000618(*(undefined4 *)(((u8 *)param_1) + 300),0);
  { undefined4 ld0 = *(undefined4 *)(*(int *)(*(int *)(((u8 *)param_1) + 0x18) + 0x1c) + 0x50); sub_DllSangoZukan_00019D00
            (*(Unk_DllHologramMail_vtable_0000EEDC **)(*(int *)(((u8 *)param_1) + 0x18) + 0x2c),
             ld0,3,uVar1);
   }uVar1 = sub_DllSangoZukan_00000990
                    (*(undefined4 *)(*(int *)(*(int *)(((u8 *)param_1) + 0x18) + 0x1c) + 0x54),0);
  int iVar2 = *(int *)(*(int *)(((u8 *)param_1) + 0x18) + 0x34);
  sub_DllSangoZukan_00000530
            (*(undefined4 *)(iVar2 + (uint)*(byte *)(iVar2 + 0xe0) * 4 + 0xc),0x5e,uVar1);
  sub_DllSangoZukan_00000B68(*(undefined4 *)(*(int *)(((u8 *)param_1) + 0x18) + 0x2c),0x25,uVar1);
  uVar1 = sub_DllSangoZukan_00000990
                    (*(undefined4 *)(*(int *)(*(int *)(((u8 *)param_1) + 0x18) + 0x1c) + 0x54),0);
  iVar2 = *(int *)(*(int *)(((u8 *)param_1) + 0x18) + 0x34);
  sub_DllSangoZukan_00000530
            (*(undefined4 *)(iVar2 + (uint)*(byte *)(iVar2 + 0xe0) * 4 + 0xc),0x5f,uVar1);
  sub_DllSangoZukan_00000B68(*(undefined4 *)(*(int *)(((u8 *)param_1) + 0x18) + 0x2c),0x26,uVar1);
  param_1->m_18->m_2c->SetE0(param_1->m_178);
  Unk_DllSangoZukan_vtable_00030F04 *param_1_s = param_1;
  if (*(short *)(*(int *)(((u8 *)param_1_s) + 0x18) + 0x66) <= 1) {
    sub_DllSangoZukan_000005E8(*(undefined4 *)(*(int *)(((u8 *)param_1_s) + 0x18) + 0x2c),0x18,0);
    sub_DllSangoZukan_00000490(*(undefined4 *)(*(int *)(((u8 *)param_1_s) + 0x18) + 0x2c),0x18,0);
    sub_DllSangoZukan_000005E8(*(undefined4 *)(*(int *)(((u8 *)param_1_s) + 0x18) + 0x2c),0x19,0);
    sub_DllSangoZukan_00000490(*(undefined4 *)(*(int *)(((u8 *)param_1_s) + 0x18) + 0x2c),0x19,0);
    sub_DllSangoZukan_000005F0(*(undefined4 *)(*(int *)(((u8 *)param_1_s) + 0x18) + 0x2c));
  }
  if ((*(char *)&param_1_s->m_180) == '\0') {
    uVar1 = *(undefined4 *)(*(int *)(((u8 *)param_1_s) + 0x18) + 0x2c);
    sub_DllSangoZukan_00000B20(uVar1,0x18,0);
    sub_DllSangoZukan_00000490(uVar1,0x18,0);
    sub_DllSangoZukan_00000B20(uVar1,0x19,0);
    sub_DllSangoZukan_00000490(uVar1,0x19,0);
    sub_DllSangoZukan_00000B20(uVar1,0, 0);
    sub_DllSangoZukan_00000490(uVar1,0, 0);
    return;
  }
  return;
}

