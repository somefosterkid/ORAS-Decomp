#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0041E740_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0041E740_H

// from lovinitvernon/oras-decomp (CC0): the declarations of sub_0041E740.cpp; names are guesses
// The same code as DllPorocCase:0x000090F8, for other callees and data; type and field names are guesses.
#include "types.h"

struct Unk_main_Pane_sub_0041E740 { u8 pad_0[0x6A]; u8 m_on; };
struct Unk_main_SelectListener_sub_0041E740 { u8 pad_0[0x20]; Unk_main_Pane_sub_0041E740* m_pane; };
struct Unk_main_BlenderListener_sub_0041E740 { u8 pad_0[0x3C]; Unk_main_Pane_sub_0041E740* m_pane; };
struct Unk_main_Node_sub_0041E740 { Unk_main_Node_sub_0041E740* m_next; };
struct Unk_main_Case_sub_0041E740 { u8 pad_0[0x128]; Unk_main_Node_sub_0041E740 m_list; };
struct Unk_main_IconLoader_sub_0041E740 { u8 pad_0[8]; u32 m_file; u32 m_heap; u32 unk_10; u32 unk_14; u8* m_loaded; };
extern "C" {
void sub_00354E80(u32 file, u32 heap, u32 index);
void sub_00354B68(u32 file, u32 index, u32 a, u32 b, u32 c);
}
struct Unk_main_ViewBase_sub_0041E740 { virtual void Vf0(); u8 pad_4[0x70]; };

#endif
