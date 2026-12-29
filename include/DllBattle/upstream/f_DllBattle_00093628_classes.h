#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00093628_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00093628_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattle_00093628.cpp; names are guesses
#include "DllBattle/BtlPanels.h"

// The panel that picks a place in a double battle. Class names are the game's, all others are guesses.
struct Unk_PosFiles {
    u32 unk_0;
    void* strings;
    void* messages;
};

struct Unk_DllBattle_PosSelect2Params {
    u8 enabled[2];
    u16 unk_2;
    Unk_DllBattle_PokeParam* user;
    Unk_DllBattle_PokeParam* first;
    Unk_DllBattle_PokeParam* second;
};

namespace btl {
namespace app {
class PosSelect2;
class PosSelect2 {
public:
    void vf6(const Unk_DllBattle_PosSelect2Params* params);
    void SetParams(const Unk_DllBattle_PosSelect2Params& params) {
        m_params = params;
    }
    u8 pad_0[4];
    u8 m_texts[0xD0];
    Unk_DllBattle_PosSelect2Params m_params;
    u8 pad_E4[4];
    void* m_layout;
    u8 pad_EC[4];
    void* m_buttons;
};

}
}

#endif
