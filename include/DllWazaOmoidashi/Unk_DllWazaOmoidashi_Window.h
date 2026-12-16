#ifndef DLLWAZAOMOIDASHI_UNK_WAZAOMOIDASHI_WINDOW_H
#define DLLWAZAOMOIDASHI_UNK_WAZAOMOIDASHI_WINDOW_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// The 00006C00 object of DllWazaOmoidashi: its destructor chain is the DllBattleMatch base's
// (Cleanup, then ~Base). Name guessed.
class Unk_DllWazaOmoidashi_Window : public Unk_DllBattleMatch_Base {
public:
    virtual ~Unk_DllWazaOmoidashi_Window();
};

#endif
