#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00093F8C_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00093F8C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattle_00093F8C.cpp; names are guesses

#include "DllBattle/BtlPanels.h"
// The panel that picks a place in a triple battle. Class names are the game's, all others are guesses.
struct Unk_PosFiles_f_DllBattle_00093F8C {
    u32 unk_0;
    void* strings;
    void* messages;
};
struct Unk_PosParams {
    u8 enabled[3];
    u8 unk_3;
    Unk_DllBattle_PokeParam* user;
    Unk_DllBattle_PokeParam* first;
    Unk_DllBattle_PokeParam* second;
    Unk_DllBattle_PokeParam* third;
};
extern "C" {
extern Unk_PosFiles_f_DllBattle_00093F8C data_DllBattle_00104BC8;
void f_DllBattle_00000188(void* strings, u32 id, void* out);
void f_DllBattle_000001A0(void* messages, u32 index, void* data);
void f_DllBattle_000001A8(void* messages, void* out, void* text);
u32 f_DllBattle_00001780(void* data);
void f_DllBattle_000015F0(void* buttons, u32 button, bool);
void f_DllBattle_00001600(void* buttons, u32 button, bool);
}
namespace btl {
namespace app {
class PosSelect3;
}
}
extern "C" void f_DllBattle_00057768(btl::app::PosSelect3* panel, u32 place, Unk_DllBattle_PokeParam* pokemon);
namespace btl {
namespace app {
class PosSelect3 {
public:
    void vf6(const Unk_PosParams* params);
    void SetParams(const Unk_PosParams& params) {
        m_params = params;
    }
    u8 pad_0[4];
    u8 m_texts[0xD0];
    Unk_PosParams m_params;
    u8 pad_E8[4];
    void* m_layout;
    u8 pad_F0[4];
    void* m_buttons;
};
}
}

#endif
