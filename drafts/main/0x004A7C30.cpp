//! 0x004A7C30 sub_main_004A7C30
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint * sub_main_001F91C4(...);
extern "C" undefined4 * sub_main_004A7E5C(...);
//! 0x004A7C30 sub_main_004A7C30
extern "C" uint * sub_main_004A7C30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int *param_1_c = param_1;
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  Unk_DllField_vtable_00107604 *pUVar5;
  
  puVar1 = (uint *)sub_main_001F91C4(param_2,(param_1_c[1] >> 0x1f) + 1,(*(byte *)&param_1_c[0x28]),param_4,
                                     param_4);
  if (-1 < param_1_c[1]) {
    *puVar1 = 0;
    puVar1[1] = 0xf029b;
    puVar2 = sub_main_004A7E5C(param_1_c,puVar1 + 2,0x29c,
                               (Unk_DllField_vtable_00107604 *)param_1_c[0x24],param_1_c[0x25]);
    *puVar2 = 1;
    puVar2[1] = 0xf028f;
    puVar2[2] = 0;
    puVar2[3] = 0xf02a5;
    puVar2 = sub_main_004A7E5C(param_1_c,puVar2 + 4,0x2a6,
                               (Unk_DllField_vtable_00107604 *)param_1_c[0x26],param_1_c[0x27]);
    sub_00145334(puVar2,(Unk_main_vtable_005DD974 *)
                        (((Unk_DllField_vtable_00107604 *)param_1_c[0x2d])->m_unk04 +
                        *(int *)(param_1_c[0x30] + param_1_c[1] * 4) * 4 + -4),
                 (Unk_main_vtable_005E1930 *)(*(int *)(param_1_c[0x2e] + param_1_c[1] * 4) << 2),
                 (Unk_DllField_vtable_00107604 *)param_1_c[0x2d]);
    puVar3 = puVar2 + *(int *)(param_1_c[0x2e] + param_1_c[1] * 4);
    *puVar3 = param_1_c[0x2a] | 0x7fff0000;
    puVar1 = puVar3 + 2;
    puVar3[1] = 0xf0280;
  }
  *puVar1 = 0;
  puVar1[1] = 0xf02cb;
  uVar4 = param_1_c[0x25];
  if (0x1ff < uVar4) {
    uVar4 = 0x200;
  }
  puVar2 = sub_main_004A7E5C(param_1_c,puVar1 + 2,0x2cc,(Unk_DllField_vtable_00107604 *)param_1_c[0x24],
                             uVar4);
  *puVar2 = 1;
  puVar2[1] = 0xf02bf;
  puVar2[2] = 0;
  puVar2[3] = 0xf02d5;
  puVar2 = sub_main_004A7E5C(param_1_c,puVar2 + 4,0x2d6,(Unk_DllField_vtable_00107604 *)param_1_c[0x26],
                             param_1_c[0x27]);
  sub_00145334(puVar2,(Unk_main_vtable_005DD974 *)
                      (((Unk_DllField_vtable_00107604 *)param_1_c[0x2d])->m_unk04 +
                      *(int *)(param_1_c[0x30] + *param_1_c * 4) * 4 + -4),
               (Unk_main_vtable_005E1930 *)(*(int *)(param_1_c[0x2e] + *param_1_c * 4) << 2),
               (Unk_DllField_vtable_00107604 *)param_1_c[0x2d]);
  puVar1 = puVar2 + *(int *)(param_1_c[0x2e] + *param_1_c * 4);
  int * param_1_t83 = param_1_c;
  *puVar1 = param_1_t83[0x29] | 0x7fff0000;
  puVar1[1] = 0xf02b0;
  uVar4 = 0x100;
  if ((*(char *)&param_1_c[0x28]) != '\x03') {
    uVar4 = 0;
  }
  puVar1[2] = uVar4;
  uVar4 = 0x100;
  puVar1[3] = 0x20229;
  if ((*(char *)&param_1_c[0x28]) != '\x03') {
    uVar4 = 0;
  }
  puVar1[4] = uVar4;
  puVar1[5] = 0x20253;
  pUVar5 = *(Unk_DllField_vtable_00107604 **)(param_1_c[0x2c] + param_1_c[2] * 4);
  sub_00145334(puVar1 + 6,
               (Unk_main_vtable_005DD974 *)
               (param_1_c[0x2b] + *(int *)(param_1_c[0x32] + param_1_c[2] * 4) * 4),
               (Unk_main_vtable_005E1930 *)((int)pUVar5 << 2),pUVar5);
  return puVar1 + 6 + *(int *)(param_1_c[0x2c] + param_1_c[2] * 4);
}

