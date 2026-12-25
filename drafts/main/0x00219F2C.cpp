//@flags: fpregO2
//! 0x00219F2C sub_main_00219F2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { if (!((u32)(a + b) < a)) return 0; return 1; }
extern "C" void sub_main_00203AA0(uint *);
#include "Unk_ResultRetry.h"
#include "proto/sub_main_00145C20.h"
#include "proto/sub_0016035C.h"
#include "main/Unk_GflnetTick.h"
#include "main/Unk_GflnetTimer.h"
#include "main/Unk_GflnetDeletable.h"
#include "main/Unk_GflnetOwner1A0.h"
#include "main/Unk_GflnetListener1C.h"
#include "main/Unk_GflnetListener24.h"
#include "main/Unk_GflnetListener14.h"
#include "main/Unk_GflnetArg4.h"
#include "main/Unk_GflnetListeners1C.h"
#include "main/Unk_GflnetListeners24.h"
#include "main/Unk_GflnetListeners14.h"
#include "main/Unk_GflnetQuad24.h"
#include "main/Unk_GflnetDualTick.h"
#include "main/Unk_GflnetState108.h"
#include "main/Unk_GflnetPeerId.h"
#include "main/Unk_GflnetPeerTable.h"
#include "main/Unk_GflnetOwnerFC.h"
#include "main/Unk_GflnetU64At8.h"
#include "main/Unk_GflnetVec3u.h"
#include "main/Unk_GflnetArg38.h"
#include "main/Unk_GflnetCb1C0.h"
#include "main/Unk_GflnetListener5.h"
#include "main/Unk_GflnetOwner1C.h"
#include "main/Unk_GflnetObj22A8.h"
#include "main/Unk_GflnetService218.h"
extern "C" void sub_main_00219F2C(u8 *param_1,undefined4 *param_2,undefined1 param_3,int param_4,uint param_5)
{
  uint uVar1;
  int iVar2;
  uint uStack_18;
  int iStack_14;
  
  uVar1 = ((uint)0xAFC8);
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined1 *)(param_1 + 0xc) = param_3;
  }
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(char *)(param_1 + 0xd) = (char)param_4;
  if (param_4 == 0xff) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    sub_main_00203AA0(&uStack_18);
    iVar2 = iStack_14 + ((int)uVar1 >> 0x1f) + (uint)(u32)(((u64)(u32)(uStack_18) + (u32)(uVar1)) >> 32);
  }
  else {
    sub_main_00203AA0(&uStack_18);
    if ((int)param_5 < 0) {
      iStack_14 = iStack_14 - (((int)-param_5 >> 0x1f) + (uint)(uStack_18 < -param_5));
    }
    else {
      iStack_14 = iStack_14 + ((int)param_5 >> 0x1f) + (uint)(u32)(((u64)(u32)(uStack_18) + (u32)(param_5)) >> 32);
    }
    uStack_18 = uStack_18 + param_5;
    *(uint *)(param_1 + 0x18) = uStack_18;
    *(int *)(param_1 + 0x1c) = iStack_14;
    iVar2 = iStack_14 + ((int)uVar1 >> 0x1f) + (uint)(u32)(((u64)(u32)(uStack_18) + (u32)(uVar1)) >> 32);
  }
  *(uint *)(param_1 + 0x10) = uStack_18 + uVar1;
  *(int *)(param_1 + 0x14) = iVar2;
  return;
}

