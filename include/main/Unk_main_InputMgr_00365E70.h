#ifndef INCLUDE_MAIN_UNK_MAIN_INPUTMGR_00365E70_H
#define INCLUDE_MAIN_UNK_MAIN_INPUTMGR_00365E70_H
#include "types.h"
// the input device manager read by 0x00117524 and 0x004C80B4 (both test its +0xd5 / +0xd6); name guessed
struct Unk_InputPad;
struct Unk_main_InputMgr_00365E70;
extern "C" Unk_InputPad *sub_main_004C80B4(Unk_main_InputMgr_00365E70 *mgr);
extern "C" Unk_InputPad *sub_main_00117524(Unk_main_InputMgr_00365E70 *mgr);
extern "C" s32 sub_004C6554(Unk_main_InputMgr_00365E70 *mgr);
extern "C" bool sub_main_004C7EF8(Unk_InputPad *pad, u32 buttons);
#endif
