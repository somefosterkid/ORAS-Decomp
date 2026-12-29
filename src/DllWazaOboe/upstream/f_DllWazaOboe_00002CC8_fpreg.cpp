//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllWazaOboe/unsorted/f_DllWazaOboe_00002CC8.cpp
#include "DllWazaOboe/upstream/f_DllWazaOboe_00002CC8.h"
#include "DllWazaOboe/upstream/f_DllWazaOboe_00002CC8_classes.h"

//! DllWazaOboe:0x00002CC8 _ZN3app8wazaoboe13PokemonDrawerC1EPvS2_S2_jjPK7Unk_PosS5_
extern "C" void f_DllWazaOboe_000025E4(void* me);
extern "C" void f_DllWazaOboe_000028D4(void* me);
extern "C" void f_DllWazaOboe_00000338(t_DllWazaOboe_00000318*);
extern "C" void f_DllWazaOboe_00000660(void*, u32 id, t_DllWazaOboe_00000318*, u32, u32, u32, u32);
extern "C" void f_DllWazaOboe_00000668(t_DllWazaOboe_00000658*, u32, s32, s32, s32, s32, u32);
namespace app {
namespace wazaoboe {
PokemonDrawer::PokemonDrawer(void* a1, void* a2, void* a3, u32 a4, u32 a5, const Unk_Pos* position, const Unk_Pos* size)
    : Unk_DrawerBase(a1, a2, a3, a4, a5), unk_20(0), unk_24(0), unk_28(0) {
    f_DllWazaOboe_000025E4(this);
    u32 id = arcId;  // needed for the match
    {  // needed for the match
        t_DllWazaOboe_00000318 file(heap, 1, 1);
        f_DllWazaOboe_00000660(unk_24, id, &file, 0, 0, 0, 0);
    }
    f_DllWazaOboe_000028D4(this);
    s32 height = size->y;
    f_DllWazaOboe_00000668(&screen, 1, position->x, position->y, size->x, height, 1);
    unk_60 = 0;
}

}
}
