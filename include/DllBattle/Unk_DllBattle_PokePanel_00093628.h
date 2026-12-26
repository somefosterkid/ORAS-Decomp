#ifndef DLLBATTLE_UNK_DLLBATTLE_POKEPANEL_00093628_H
#define DLLBATTLE_UNK_DLLBATTLE_POKEPANEL_00093628_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
// The two panels that show one pokemon and the ones next to it (DllBattle 0x00093628: two neighbours, 0x00093F8C: three).
// Names are guesses; the layouts are what the two functions read and write.
struct Unk_DllBattle_PanelView { u32 m_0[0xd0 / 4]; };
struct Unk_DllBattle_PanelLayout;
struct Unk_DllBattle_PanelButtons;
struct Unk_DllBattle_StrBuf;
struct Unk_DllBattle_MsgData;
struct Unk_DllBattle_WordSet;

struct Unk_DllBattle_PanelStrings {   // data_DllBattle_00104AC8
    u32 m_0;
    Unk_DllBattle_MsgData *m_4;
    Unk_DllBattle_WordSet *m_8;
};

template <int N> struct Unk_DllBattle_PanelInfo {
    bool m_on0;
    bool m_on1;
    bool m_on2;
    Unk_DllBattle_PokeParam *m_poke;         // +4
    Unk_DllBattle_PokeParam *m_next[N];      // +8
};

template <int N> struct Unk_DllBattle_PokePanel {
    u32 m_0;
    Unk_DllBattle_PanelView m_view;
    Unk_DllBattle_PanelInfo<N> m_d4;
    void SetInfo(const Unk_DllBattle_PanelInfo<N> &i) { m_d4 = i; }
    Unk_DllBattle_PokeParam *Poke() const { return m_d4.m_poke; }
    u32 m_info_end[1];
    Unk_DllBattle_PanelLayout *m_layout;     // +0xe8 / +0xec
    u32 m_layout_end[1];
    Unk_DllBattle_PanelButtons *m_buttons;   // +0xf0 / +0xf4
    Unk_DllBattle_PanelView *View() { return &m_view; }
};
#endif
