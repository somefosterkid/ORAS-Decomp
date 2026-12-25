#pragma once
// callees of the menu rename check (DllBox:0x0000A7C0 and its two twins)
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
extern "C" s32 sub_DllBox_00000368(u32 box, u16 *tray, u16 *slot);
extern "C" u32 sub_DllBox_000003A0(Unk_sub_004E9ED8_Arg0 *owner);
extern "C" s32 sub_DllBox_000003B8(u32 box);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *slot, u32 text);
extern "C" u32 sub_DllBox_00012FC8(Unk_DllBoxUiCtx *ctx, u32 name, u16 tray, u16 slot);
