// from lovinitvernon/oras-decomp (CC0), src/DllBattle/inlined/PanelAnswer.cpp
// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "DllBattle/upstream/PanelAnswer.h"

//!removed _ZNK15Unk_AnswerPanel7GetKindEv
u8 Unk_AnswerPanel::GetKind() const {
    return m_kind;
}

//!removed _ZNK15Unk_AnswerPanel6GetHowEv
u8 Unk_AnswerPanel::GetHow() const {
    return m_how;
}

//!removed _ZNK14Unk_MoveAnswer7GetDoneEv
s8 Unk_MoveAnswer::GetDone() const {
    return m_done;
}

//!removed _ZNK14Unk_MoveAnswer7GetKindEv
u8 Unk_MoveAnswer::GetKind() const {
    return m_kind;
}

//!removed _ZNK14Unk_MoveAnswer8GetWhichEv
u8 Unk_MoveAnswer::GetWhich() const {
    return m_which;
}

//!removed _ZNK14Unk_MoveAnswer7GetMoreEv
s8 Unk_MoveAnswer::GetMore() const {
    return m_more;
}

//!removed _ZNK14Unk_MoveAnswer7GetItemEv
s8 Unk_MoveAnswer::GetItem() const {
    return m_item;
}
