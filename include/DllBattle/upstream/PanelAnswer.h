// from lovinitvernon/oras-decomp (CC0), include/DllBattle/PanelAnswer.h: names are guesses
#ifndef DLLBATTLE_PANELANSWER_H
#define DLLBATTLE_PANELANSWER_H

#include "types.h"

// Two panels of the lower screen that wait for an answer. The classes and all names are guesses: only the offsets
// are the game's.

// a panel that asks for a kind of answer
class Unk_AnswerPanel {
public:
    virtual void v00();
    virtual void v04();
    virtual void Open();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual u8 GetPlace();
    u8 GetKind() const;
    u8 GetHow() const;

private:
    u8 pad_4[0xD5];
    u8 m_kind;
    u8 pad_DA[0x22];
    u8 m_how;
};

// a panel with the answers for four moves
class Unk_MoveAnswer {
public:
    s8 GetDone() const;
    u8 GetKind() const;
    u8 GetWhich() const;
    s8 GetMore() const;
    s8 GetItem() const;

private:
    u8 pad_0[0x24];
    s8 m_done;
    u8 pad_25[0xBE];
    u8 m_kind;
    u8 m_which;
    s8 m_item;
    s8 m_more;
};

#endif
