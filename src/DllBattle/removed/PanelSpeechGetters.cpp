// from lovinitvernon/oras-decomp (CC0), src/DllBattle/inlined/PanelSpeech.cpp
// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "DllBattle/upstream/PanelSpeech.h"

//!removed _ZNK15Unk_PanelSpeech7GetDoneEv
s8 Unk_PanelSpeech::GetDone() const {
    return m_done;
}

//!removed _ZNK13Unk_PanelHold7GetOverEv
u8 Unk_PanelHold::GetOver() const {
    return m_over;
}
