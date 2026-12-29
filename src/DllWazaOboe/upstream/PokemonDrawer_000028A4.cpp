// from lovinitvernon/oras-decomp (CC0), src/DllWazaOboe/app/wazaoboe/PokemonDrawer/PokemonDrawer_000028A4.cpp
#include "types.h"
#include "DllWazaOboe/upstream/f_DllWazaOboe_00002CC8_classes.h"

extern "C" {
void f_DllWazaOboe_00000560(u32, u32, u32);
void f_DllWazaOboe_00000568(u32, u32, u32);
}

//! DllWazaOboe:0x000068A0 _ZThn28_N3app8wazaoboe13PokemonDrawer7Handle2EjPK22Unk_DllWazaOboe_Source
void app::wazaoboe::PokemonDrawer::Handle2(u32, const Unk_DllWazaOboe_Source* source) {
    u32 value = source->unk_1DC;
    f_DllWazaOboe_00000560(unk_20, value, 0);
    f_DllWazaOboe_00000568(unk_20, value, 3);
}
