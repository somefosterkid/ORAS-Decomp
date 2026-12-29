#ifndef INCLUDE_DLLTRIALHOUSERESULT_UPSTREAM_F_DLLTRIALHOUSERESULT_000024B4_CLASSES_H
#define INCLUDE_DLLTRIALHOUSERESULT_UPSTREAM_F_DLLTRIALHOUSERESULT_000024B4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTrialHouseResult_000024B4.cpp; names are guesses
#include "types.h"

struct Unk_Save_f_DllTrialHouseResult_000024B4 { u8 pad_0[0x19BC0]; u8 records[4]; };

struct Unk_Game_f_DllTrialHouseResult_000024B4 { Unk_Save_f_DllTrialHouseResult_000024B4* save; };

struct Unk_Manager_f_DllTrialHouseResult_000024B4 { u8 pad_0[0x1C]; Unk_Game_f_DllTrialHouseResult_000024B4* game; };

struct Unk_Param_f_DllTrialHouseResult_000024B4 { u8 pad_0[0x14]; Unk_Manager_f_DllTrialHouseResult_000024B4* manager; };

struct Unk_Work_f_DllTrialHouseResult_000024B4 { u32 unk_0; Unk_Manager_f_DllTrialHouseResult_000024B4* manager; u32 first; u32 second; void* records; };

struct Unk_Proc_f_DllTrialHouseResult_000024B4 { u8 pad_0[0x24]; Unk_Work_f_DllTrialHouseResult_000024B4* work; };


#endif
