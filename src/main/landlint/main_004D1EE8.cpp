//! 0x004D1EE8 sub_main_004D1EE8
// twin of 0x0016BB94 sub_main_0016BB94 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "main/PokeParaCoreData.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00176E84.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
struct Unk_main_vtable_005DE8C4;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" u8 sub_main_004D1EE8(Unk_main_vtable_005DE8C4 *param_1) {
  u8 uVar1;
  PokeParaBlockC *iVar2;
  
  sub_main_00168E3C(param_1);
  iVar2 = (PokeParaBlockC *)sub_main_00176E84(param_1,0);
  uVar1 = iVar2->handlerGender;
  sub_main_00168DCC(param_1);
  return uVar1;
}
