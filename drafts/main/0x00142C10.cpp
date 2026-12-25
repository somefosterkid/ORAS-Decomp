//! 0x00142C10 sub_main_00142C10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_00148744(void);
extern "C" undefined8 sub_main_0015EB94(void);
#include "proto/sub_DllPhotoSaverSecretBase_00000220.h"
#include "proto/sub_DllPhotoSaverSecretBase_00000228.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00000964_temp_r0_0.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00000964_temp_r0.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00000964_Arg0.h"
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000230(...);
extern int data_001426BC;
extern "C" void sub_main_00142C10(void)
{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar7_c;
  
  iVar1 = ((int)0xE5940004);
  uVar6 = 0;
  if (*(int *)(((int)0xE5940004) + 0x17c) != 0 || *(int *)(((int)0xE5940004) + 0x178) != 0) {
    uVar6 = sub_main_0015EB94();
  }
  do {
    if (*(char *)(iVar1 + 0x11) == '\0') {
      
    }
    if (*(int *)(iVar1 + 0x178) != 0 || *(int *)(iVar1 + 0x17c) != 0) {
      uVar7 = sub_main_0015EB94();
      uVar7_c = uVar7;
      uVar4 = *(uint *)(iVar1 + 0x178);
      iVar2 = *(int *)(iVar1 + 0x17c);
      uVar5 = (uint)uVar7_c - (uint)uVar6;
      iVar3 = (int)((ulonglong)uVar7_c >> 0x20) -
              ((int)((ulonglong)uVar6 >> 0x20) + (uint)((uint)uVar7_c < (uint)uVar6));
      if ((int)(iVar2 - (iVar3 + (uint)(uVar4 < uVar5))) < 0 !=
          (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)(uVar4 < uVar5)))) {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x170);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          
        }
                    /* WARNING: Could not recover jumptable at 0x001426a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,iVar3,uVar4 - uVar5);
        return;
      }
    }
    sub_main_00148744();
  } while( true );
}

