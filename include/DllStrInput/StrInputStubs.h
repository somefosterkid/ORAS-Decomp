// DllStrInput stubs of main functions, typed by their callers here
#ifndef INCLUDE_DLLSTRINPUT_STRINPUTSTUBS_H
#define INCLUDE_DLLSTRINPUT_STRINPUTSTUBS_H

#include "types.h"
#include "MathTypes.h"
#include "nw/lyt/Pane.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllStrInput/StrInputHelpers.h"

struct Unk_DllBoxLytRes;

extern "C" void sub_DllStrInput_00000340(void *dst, u32 size);
extern "C" void sub_DllStrInput_00000348(u16 *dst, const u16 *src);
extern "C" const u16 *sub_DllStrInput_00000350(StrInputString *str);
extern "C" void sub_DllStrInput_00000360(u32 screen, Vec4 *color);
extern "C" void sub_DllStrInput_00000368(u32 screen, u32 frames);
extern "C" u32 sub_DllStrInput_00000370(void *input, u32 key);
extern "C" Unk_DllBoxLytRes *sub_DllStrInput_000001A0(Unk_EntryTable8 *layouts, u32 index);
extern "C" nw::lyt::Pane *sub_DllStrInput_00000400(Unk_DllBoxLytRes *layout, s32 id);
extern "C" void sub_DllStrInput_00000468(StrInputOwned *obj);
extern "C" s32 sub_DllStrInput_00000470(StrInputOwned *obj, StrInputAnim *anim);
extern "C" void sub_DllStrInput_000005A8(void *lyt);
extern "C" void sub_DllStrInput_000005B0(StrInputPad *pad);
extern "C" u64 sub_DllStrInput_000005C0(void);
extern "C" StrInputRes08 *sub_DllStrInput_000005E8(Unk_main_vtable_005DD6F8 *reader);
extern "C" StrInputRes0C *sub_DllStrInput_000005F0(Unk_main_vtable_005DD6F8 *reader);
extern "C" u32 sub_DllStrInput_00005F68(StrInputBufB *b, u32 id);
extern "C" void sub_DllStrInput_00005D74(StrInputBufA *a, Unk_DllBoxLytRes *layout, nw::lyt::Pane *pane, nw::lyt::Pane *ref);

typedef s32 (StrInputScreen::*StrInputStep)();
extern const StrInputStep data_DllStrInput_00007018[];
extern const u32 data_DllStrInput_00007724[];

#endif
