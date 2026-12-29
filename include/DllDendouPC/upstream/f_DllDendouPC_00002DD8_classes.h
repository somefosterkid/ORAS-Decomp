#ifndef INCLUDE_DLLDENDOUPC_UPSTREAM_F_DLLDENDOUPC_00002DD8_CLASSES_H
#define INCLUDE_DLLDENDOUPC_UPSTREAM_F_DLLDENDOUPC_00002DD8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllDendouPC_00002DD8.cpp; names are guesses
#include "types.h"

struct Unk_Save_f_DllDendouPC_00002DD8 { u8 pad_0[0x17A9C]; u8 records[4]; };

struct Unk_Game_f_DllDendouPC_00002DD8 { Unk_Save_f_DllDendouPC_00002DD8* save; };

struct Unk_Manager_f_DllDendouPC_00002DD8 { u8 pad_0[0x1C]; Unk_Game_f_DllDendouPC_00002DD8* game; };

struct Unk_Param_f_DllDendouPC_00002DD8 { u8 pad_0[0x14]; Unk_Manager_f_DllDendouPC_00002DD8* manager; };

struct Unk_Work_f_DllDendouPC_00002DD8 { u32 unk_0; Unk_Manager_f_DllDendouPC_00002DD8* manager; u32 first; u32 second; void* records; };

struct Unk_Proc_f_DllDendouPC_00002DD8 { u8 pad_0[0x24]; Unk_Work_f_DllDendouPC_00002DD8* work; };


#endif
