//! 0x001C49DC sub_main_001C49DC
// fuzzy twin of 0x001C49B4 sub_main_001C49B4 (tools/g6/fuzzytwin.py, similarity 0.900)
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u8 * sub_main_001C3E0C(void);
extern "C" u8 * sub_main_001C3E18(void);
extern "C" u32 sub_main_001C4A04(Unk_DllField_vtable_00107604 *, u8 *, u8 *);
extern "C" u32 sub_main_001C49DC(Unk_DllField_vtable_00107604 *param_1)
{
  u8 *pbVar1;
  u8 *pbVar2;
  u32 uVar3;
  
  pbVar1 = sub_main_001C3E0C();
  pbVar2 = sub_main_001C3E18();
  uVar3 = sub_main_001C4A04(param_1,pbVar2,pbVar1);
  return uVar3;
}