#ifndef INCLUDE_DLLPSSMAINMENU_UPSTREAM_F_DLLPSSMAINMENU_00001810_CLASSES_H
#define INCLUDE_DLLPSSMAINMENU_UPSTREAM_F_DLLPSSMAINMENU_00001810_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPssMainMenu_00001810.cpp; names are guesses
#include "types.h"

// GraphicWork is the game's name; every other name is a guess.
class Unk_MenuListener {
public:
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1C();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2C();
    virtual void Vf30();
};

namespace app {
namespace pss {
namespace pss_mainmenu {
class GraphicWork {
public:
    bool Vf12(u32 button);
    u8 pad_0[0x5C];
    void* m_layout;
    u8 pad_60[0x18];
    void* m_scroll;
    bool unk_7C;
    u8 pad_7D[3];
    Unk_MenuListener* m_listener;
};

}
}
}

#endif
