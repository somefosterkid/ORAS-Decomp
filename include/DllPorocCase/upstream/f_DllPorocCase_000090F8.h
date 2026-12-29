#ifndef INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_000090F8_H
#define INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_000090F8_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllPorocCase_000090F8.cpp; names are guesses
#include "types.h"
// Class, field and function names that are not the game's are guesses.
struct Unk_DllPorocCase_Pane_f_DllPorocCase_000090F8 { u8 pad_0[0x6A]; u8 m_on; };
struct Unk_SelectListener { u8 pad_0[0x20]; Unk_DllPorocCase_Pane_f_DllPorocCase_000090F8* m_pane; };
struct Unk_BlenderListener { u8 pad_0[0x3C]; Unk_DllPorocCase_Pane_f_DllPorocCase_000090F8* m_pane; };
struct Unk_Node { Unk_Node* m_next; };
struct Unk_Case { u8 pad_0[0x128]; Unk_Node m_list; };
struct Unk_IconLoader { u8 pad_0[8]; u32 m_file; u32 m_heap; u32 unk_10; u32 unk_14; u8* m_loaded; };
extern "C" {
void f_DllPorocCase_000009FC(u32 file, u32 heap, u32 index);
void f_DllPorocCase_00000A04(u32 file, u32 index, u32 a, u32 b, u32 c);
}
struct Unk_ViewBase { virtual void Vf0(); u8 pad_4[0x70]; };

#endif
