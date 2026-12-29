#ifndef INCLUDE_DLLPCMENU_UPSTREAM_F_DLLPCMENU_00001C00_CLASSES_H
#define INCLUDE_DLLPCMENU_UPSTREAM_F_DLLPCMENU_00001C00_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPCMenu_00001C00.cpp; names are guesses
#include "types.h"

struct Unk_Screen_f_DllPCMenu_00001C00 { u8 pad_0[8]; void* m_layout; u8 pad_C[8]; u8 m_mode; };

struct Unk_Work_f_DllPCMenu_00001C00 { Unk_Screen_f_DllPCMenu_00001C00* m_screen; u32 unk_4; u8 m_dirty; };

struct Unk_Link_f_DllPCMenu_00001C00 { u8 pad_0[0x18]; u32 m_next; };

struct Unk_Step { u32 unk_0; Unk_Link_f_DllPCMenu_00001C00 m_link; u8 pad_20[8]; Unk_Work_f_DllPCMenu_00001C00* m_work; };


#endif
