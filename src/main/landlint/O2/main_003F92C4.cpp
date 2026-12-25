//@flags: O2
//! 0x003F92C4 sub_main_003F92C4
#include "types.h"
#include "main/sub_main_0019C798.h"
#include "main/sub_main_004E3F90.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" bool sub_main_003F92C4(field::mmodel::MoveModelBase *af_p0)
{
  FieldEvActor *iVar1;
  int iVar2;
  u32 uVar3;
  
  iVar1 = sub_main_004E3F90(af_p0);
  uVar3 = 0;
  if (iVar1 == 0) {
      return uVar3;
  }
    sub_main_0019C798(iVar1,0x9f);
    sub_main_0019C798(iVar1,0x9e);
    iVar2 = sub_main_0019C798(iVar1,0x9f);
    if ((iVar2 == 0) || (sub_main_0019C798(iVar1,0x9e) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  return uVar3;
}

