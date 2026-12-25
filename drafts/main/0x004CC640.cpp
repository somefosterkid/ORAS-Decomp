//@flags: fpregO2
//! 0x004CC640 sub_main_004CC640
#include "types.h"
#include "main/Unk_main_flow_004B3C44_A1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004C2C10(uint *);
extern "C" ulonglong sub_main_004C2D88(uint *, f32 *, int, uint *, f32);
extern "C" uint sub_main_004C4178(u8 *, int);
extern "C" int sub_main_004CC84C(void);
//! 0x004CC640 sub_main_004CC640
extern "C" float sub_main_004CC640(u8 *param_1,uint param_2,uint param_3,uint param_4)
{
  uint param_2_s = param_2;
  uint param_3_c = param_3;
  int iVar1;
  float fVar2;
  ulonglong uVar3;
  uint auStack_48 [4];
  uint auStack_38 [3];
  float fStack_2c;
  uint uStack_28;
  
  fVar2 = (float)(int)(param_3_c);
  iVar1 = sub_main_004CC84C();
  if (iVar1 == 0) {
    uint *pz = auStack_38;
    f32 *pf ;
    auStack_48[0] = sub_main_004C4178(param_1 + 0x20,param_2);
    sub_main_004C2C10(auStack_48);
    pf = &fStack_2c;
    pz[0] = 0;
    uStack_28 = sub_main_004C4178(param_1 + 0x20,param_2_s);
    uVar3 = sub_main_004C2D88(&uStack_28,pf,0,pz,fVar2);
    if (param_4 != 0) {
      *(uint *)param_4 = (uint)uVar3 & 1;
    }
    return *pf;
  }
  if (param_4 != 0) {
    *(undefined4 *)param_4 = 0;
  }
  return 0.0;
}
