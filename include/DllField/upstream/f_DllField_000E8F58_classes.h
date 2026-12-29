#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E8F58_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E8F58_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000E8F58.cpp; names are guesses
#include "DllField/upstream/f_DllField_000E8F58_types.h"

namespace app {
namespace pss {
namespace pss_top_list {
class Unk_GraphicBase {
public:
    virtual void Vf0();
    u8 pad_4[0xC];
    void* unk_10;
    u8 pad_14[0x60];
};

class Unk_GraphicListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Handle4(u32 state);
};

class Graphic : public Unk_GraphicBase, public Unk_GraphicListener {
public:
    virtual void Handle4(u32 state);
    Unk_Doll* GetDoll(u32 at) const { return unk_84[at]; }
    u8 unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    Unk_Doll* unk_84[3];
    u8 pad_90[0x4];
    Unk_Sounds* unk_94;
};

}
}
}

#endif
