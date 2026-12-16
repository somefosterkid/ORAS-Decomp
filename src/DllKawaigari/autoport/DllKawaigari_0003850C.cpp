//! DllKawaigari:0x0003850C sub_DllKawaigari_0003850C
#include "types.h"
#include "Unk_DllKawaigari_vtable_000E1E80.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllKawaigari_00000490(...);
extern "C" int sub_DllKawaigari_000004A0(...);
extern "C" int sub_DllKawaigari_0001175C(void);
//! DllKawaigari:0x0003850C sub_DllKawaigari_0003850C
extern "C" undefined4 sub_DllKawaigari_0003850C(Unk_DllKawaigari_vtable_000E1E80 *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = sub_DllKawaigari_0001175C();
  if (iVar1 < 0) {
    sub_DllKawaigari_000004A0("[Error] blink::WorkSize = %d\n",iVar1);
  }
  else {
    uVar2 = sub_DllKawaigari_00000490(iVar1,param_1->field_C);
    param_1->field_4 = uVar2;
    if (uVar2 != 0) {
      return 0;
    }
    sub_DllKawaigari_000004A0("[Error] Allocate Error\n");
  }
  return 0xffffffff;
}

