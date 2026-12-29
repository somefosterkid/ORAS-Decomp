#ifndef INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_000045BC_CLASSES_H
#define INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_000045BC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllWazaOmoidashi_000045BC.cpp; names are guesses
#include "types.h"

struct Unk_Row_f_DllWazaOmoidashi_000045BC {
    u32 name, unk_4, unk_8, unk_C, unk_10, unk_14, unk_18;
};

namespace app {
namespace wazaomoidashi {
class Unk_LowerViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x58];
    u32 unk_5C;
    u8 pad_60[0x14];
};

class Unk_LowerViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32 a1, u32 a2, s32 at, u32 list);
};

class LowerView : public Unk_LowerViewBase, public Unk_LowerViewListener {
public:
    virtual void Handle2(u32 a1, u32 a2, s32 at, u32 list);
    u8 pad_78[0x10];
    u32 unk_88;
};

}
}

#endif
