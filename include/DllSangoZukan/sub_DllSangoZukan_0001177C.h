#ifndef INCLUDE_DLLSANGOZUKAN_SUB_DLLSANGOZUKAN_0001177C_H
#define INCLUDE_DLLSANGOZUKAN_SUB_DLLSANGOZUKAN_0001177C_H

#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_MotionSlots.h"

// starts the motion of entry in the slot, shown on the window's pane
extern "C" void sub_DllSangoZukan_0001177C(Unk_DllSangoZukan_MotionOwner *owner, const Unk_DllSangoZukan_MotionEntry *entry,
                                           s32 slot, s32 window, Unk_DllSangoZukan_MotionResSet *res);

#endif
