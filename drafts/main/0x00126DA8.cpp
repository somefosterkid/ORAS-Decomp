//! 0x00126DA8 sub_main_00126DA8
#include "types.h"
#include "main/Unk_ShaderProgram1372F0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001372F0(...);
extern "C" undefined4 sub_main_00154F68(...);
extern "C" void sub_main_00141FAC(...);
extern "C" void sub_main_00141FC8(...);
extern "C" uint sub_main_0014A050(...);
extern "C" void sub_main_00154068(...);
extern "C" void sub_main_00154124(...);
extern "C" uint sub_main_001549D4(...);
extern "C" undefined4 sub_main_00154AEC(...);
extern "C" void sub_main_00154C0C(...);
extern "C" void sub_main_00156A04(...);
extern "C" int sub_main_00166864(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern undefined4 data_00126F80;
extern u32 * data_0016687C;
extern "C" void sub_main_00126DA8(uint *param_1,int param_2,void *param_3,uint param_4,int param_5)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  uVar2 = data_00126F80;
  if (param_2 == 0) {
    uVar1 = sub_main_0014A050(param_4,4);
    *param_1 = uVar1;
    param_1[1] = param_4;
    sub_main_00300CDC(uVar1,param_3,param_4);
    if (param_5 == 0) {
      
    }
  
                    /* WARNING: Could not recover jumptable at 0x001668fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*data_0016687C + 0xc))((int *)*data_0016687C,param_3);
  
} else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        uVar1 = sub_main_001549D4(param_1, param_2);
        param_1[0x57] = uVar1;
        uStack_1c = sub_main_00154AEC(uVar2);
        sub_main_00156A04(1,&uStack_1c,0x6000,param_3,param_4);
        sub_main_00154068(param_1[0x57],uStack_1c);
        sub_main_00154068(param_1[0x57],0xffffffff);
        sub_main_00154C0C(uStack_1c);
        sub_main_00154124(param_1[0x57],0,"aVertexIndex");
        sub_main_00154F68(param_1[0x57]);
        sub_main_00141FC8(param_1[0x57]);
        uVar2 = sub_main_00154F68(param_1[0x57],"...");
        sub_main_00141FAC(uVar2, 0x6030);
        uVar2 = sub_main_00154F68(param_1[0x57],"...");
        sub_main_00141FAC(uVar2,0);
        if (param_5 == 0) {
          
        }
      }
      else {
        if (param_2 != 3) {
          
        }
        uVar1 = sub_main_001549D4(param_1, param_2);
        param_1[0x58] = uVar1;
        uStack_1c = sub_main_00154AEC(uVar2);
        sub_main_00156A04(1,&uStack_1c,0x6000,param_3,param_4);
        sub_main_00154068(param_1[0x58],uStack_1c);
        sub_main_00154068(param_1[0x58],0xffffffff);
        sub_main_00154C0C(uStack_1c);
        sub_main_00154124(param_1[0x58],0,"aPosition");
        sub_main_00154F68(param_1[0x58]);
        if (param_5 == 0) {
          
        }
      }
      sub_main_00166864((uint)param_3);
      
    }
    sub_main_001372F0((Unk_ShaderProgram1372F0 *)(param_1 + 2),param_3,param_4);
    param_1[0x4e] = (uint)(param_1 + 2);
    if (param_5 == 0) {
      
    }
  
                    /* WARNING: Could not recover jumptable at 0x001668fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*data_0016687C + 0xc))((int *)*data_0016687C,param_3);
  
}}

