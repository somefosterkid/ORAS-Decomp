#ifndef INCLUDE_DLLBOX_SUB_DLLBOX_00000560_H
#define INCLUDE_DLLBOX_SUB_DLLBOX_00000560_H
#include "types.h"
#include "nw/lyt/Window.h"
// pane vertex colour of a layout
extern "C" ColorBits *sub_DllBox_00000560(void *layout, s32 kind, u32 pane, s32 corner);
extern "C" void sub_DllBox_00000568(void *layout, s32 kind, u32 pane, s32 corner, const ColorBits *color);
#endif
