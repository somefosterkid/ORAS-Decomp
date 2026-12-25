#ifndef INCLUDE_DLLHEADING_PARTDRAW_H
#define INCLUDE_DLLHEADING_PARTDRAW_H

#include "main/Unk_0014D580.h"
#include "DllHeading/Unk_DllHeading_Info.h"

extern "C" void* sub_DllHeading_000002C8(void* gfx);                  // the render manager
extern "C" void* sub_DllHeading_00000530(void* mgr, s32 target);     // its render target 0, 1 or 2
extern "C" void sub_DllHeading_00000538(Unk_0014D580* handle, void* mgr, s32 display, void* target, void* target2);

// draw screen "display" of a layout into its own target
static inline void Unk_DllHeading_DrawScreen(Unk_0014D580* const& handle, void* mgr, s32 display)
{
    sub_DllHeading_00000538(handle, mgr, display, sub_DllHeading_00000530(mgr, display), 0);
}

static inline void Unk_DllHeading_DrawLower(Unk_0014D580* const& handle, void* gfx)
{
    Unk_DllHeading_DrawScreen(handle, sub_DllHeading_000002C8(gfx), 1);
}

static inline void Unk_DllHeading_DrawBoth(Unk_0014D580* const& handle, void* gfx)
{
    void* mgr = sub_DllHeading_000002C8(gfx);
    Unk_DllHeading_DrawScreen(handle, mgr, 0);
    Unk_DllHeading_DrawScreen(handle, mgr, 1);
}

// the upper screen is stereoscopic: target 0 for the left eye, target 2 for the right eye
static inline void Unk_DllHeading_DrawUpper(Unk_0014D580* const& handle, void* gfx)
{
    void* mgr = sub_DllHeading_000002C8(gfx);
    void* left = sub_DllHeading_00000530(mgr, 0);
    sub_DllHeading_00000538(handle, mgr, 0, left, sub_DllHeading_00000530(mgr, 2));
}

#endif
