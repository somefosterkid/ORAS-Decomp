//! DllGts:0x00001BA8 sub_DllGts_00001BA8
// twin of DllGts:0x00001F40 sub_DllGts_00001F40 (tools/g6/twinxfer.py, distance 0)
// twin of 0x002A05E8 sub_main_002A05E8 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllGts/sub_DllGts_000001DC.h"
#include "Unk_main_vtable_005D6B90.h"


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern int data_00020290;
extern "C" u32 * sub_DllGts_00001BA8(u32 *param_1)
{
  u32 *puVar1;
  
  *(int * *)param_1 = &data_00020290;
  puVar1 = sub_DllGts_000001DC((Unk_main_vtable_005D6B90 *)(param_1 + 0xc));
  puVar1 = sub_DllGts_000001DC((Unk_main_vtable_005D6B90 *)(puVar1 + -8));
  return puVar1 + -4;
}