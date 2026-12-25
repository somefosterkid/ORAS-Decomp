//! 0x003AB828 sub_main_003AB828
// fuzzy twin of 0x003AB7E8 sub_main_003AB7E8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB828 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB7E8 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB828 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB7E8 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB828 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB7E8 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB828 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB7E8 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB828 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AB7E8 sub_main_003AB828 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x003AC3D4 sub_main_003AC3D4 (tools/g6/fuzzytwin.py, similarity 0.667)
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" void sub_main_003AB828(u8 *param_1)
{
  armintr_svc24();
  if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x30) < 0) {
    sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x30));
    return;
  }
  return;
}