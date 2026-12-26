#ifndef INCLUDE_DLLHEADING_PARTBUILD_H
#define INCLUDE_DLLHEADING_PARTBUILD_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "Unk_main_Rec005A45B0.h"
#include "main/Unk_0014D580.h"
#include "main/Unk_00371E18_Part.h"

// The import stubs DllHeading's part constructors call (LytUtil users).
extern "C" void sub_DllHeading_00000188(app::util::LytUtil* lyt, Unk_main_Heap* heap);
extern "C" s32 sub_DllHeading_00000198(void* sys, u32 model, Unk_main_vtable_005DD6F8* arc, int n, int a4, int a5);
extern "C" void sub_DllHeading_000001A0(void* sys, s32 res, u32 size);
extern "C" Unk_0014D580* sub_DllHeading_000001A8(void* sys, s32 res, int num, const void* names, int a4, int a5,
                                                const void* tbl, int a7, int a8, int a9);
extern "C" void sub_DllHeading_000001B0(Unk_0014D580* handle, int a1);
extern "C" void sub_DllHeading_000001B8(Unk_0014D580* handle, f32 a1);
extern "C" void sub_DllHeading_00000240(Unk_0014D580* handle, int a1);
extern "C" void* sub_DllHeading_000001C8(void* sys, int screen);
extern "C" void sub_DllHeading_00000248(void* screen, int a1, const void* data, void (*func)());
extern "C" Unk_00371E18_Part* sub_DllHeading_00000258(void* screen);
extern "C" void sub_DllHeading_00000260(Unk_00371E18_Part* part, const Unk_main_Rec005A45B0* rec);
extern "C" void sub_DllHeading_000001D0(Unk_0014D580* handle, void* screen0, void* screen1);
extern "C" void sub_DllHeading_00000378();

// the second screen's setup both part constructors end with: the default record with five fields changed
static inline void Unk_DllHeading_SetupScreen(void* screen)
{
    Unk_main_Rec005A45B0 rec = data_005A45B0;
    rec.m_3c = 1;
    rec.m_3e = 5;
    rec.m_40 = 0;
    rec.m_47 = 1;
    rec.m_48 = 0;
    sub_DllHeading_00000260(sub_DllHeading_00000258(screen), &rec);
}

#endif
