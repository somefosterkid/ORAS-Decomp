#ifndef INCLUDE_MAIN_SUB_MAIN_004C6888_H
#define INCLUDE_MAIN_SUB_MAIN_004C6888_H

#include "types.h"

struct Unk_DllBoxLytRes;
struct Unk_EntryTable8Res;

// the size of one pane of the layout (0, 0 without one); res is not used by the callee
extern "C" void sub_main_004C6888(Unk_EntryTable8Res *res, Unk_DllBoxLytRes *layout, s32 index, f32 *width, f32 *height);

#endif
