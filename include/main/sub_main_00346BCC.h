#ifndef INCLUDE_MAIN_SUB_MAIN_00346BCC_H
#define INCLUDE_MAIN_SUB_MAIN_00346BCC_H
#include "types.h"
#include "main/Unk_main_00354D34.h"
//softfp-evidence: the game stores the float argument to [sp] (vstr s16, [sp]) before this call (0x00354DCC)
extern "C" __softfp void sub_main_00346BCC(Unk_main_00354D34_Elem *entry, Unk_main_Heap *heap, u64 *file, u32 arg, f32 scale);
#endif
