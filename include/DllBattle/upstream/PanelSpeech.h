// from lovinitvernon/oras-decomp (CC0), include/DllBattle/PanelSpeech.h: names are guesses
#ifndef DLLBATTLE_PANELSPEECH_H
#define DLLBATTLE_PANELSPEECH_H

#include "types.h"

// Two parts of a panel of the lower screen. The classes and all names are guesses: only the offsets are the game's.

// what is shown while the panel waits
class Unk_PanelSpeech {
public:
    virtual void v00();
    virtual void v04();
    virtual void Close();
    virtual void Update();
    virtual void Show(u32 on);
    s8 GetDone() const;

private:
    u8 pad_4[0x20];
    s8 m_done;
};

// what holds the panel open
class Unk_PanelHold {
public:
    u8 GetOver() const;

private:
    u8 pad_0[0xE0];
    u8 m_over;
};

#endif
