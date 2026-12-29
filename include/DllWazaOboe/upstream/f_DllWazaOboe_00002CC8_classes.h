#ifndef INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00002CC8_CLASSES_H
#define INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00002CC8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllWazaOboe_00002CC8.cpp; names are guesses
#include "DllWazaOboe/upstream/f_DllWazaOboe_00002CC8.h"

namespace app {
namespace wazaoboe {
class PokemonDrawer : public Unk_DrawerBase, public Unk_DrawerListener {
public:
    PokemonDrawer(void* a1, void* a2, void* a3, u32 a4, u32 a5, const Unk_Pos* position, const Unk_Pos* size);
    virtual ~PokemonDrawer();
    virtual void Handle2(u32, const Unk_DllWazaOboe_Source* source);

    u32 unk_20;
    void* unk_24;
    u32 unk_28;
    u32 pad_2C;
    t_DllWazaOboe_00000658 screen;
    u8 unk_60;
};

}
}

#endif
