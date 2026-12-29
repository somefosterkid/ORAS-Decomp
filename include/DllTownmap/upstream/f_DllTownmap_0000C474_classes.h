#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_0000C474_CLASSES_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_0000C474_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTownmap_0000C474.cpp; names are guesses
#include "DllTownmap/upstream/f_DllTownmap_0000C474.h"

namespace app {
namespace townmap {
class Unk_Base {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};

class Unk_Listener {
public:
    virtual void Handle0();
    virtual void Handle1();
    virtual bool Handle2(u32 button);
};

class Unk_DllTownmap_RowListener {
public:
    virtual void Handle0D(u32, u32, u32, u32 row);
};

class TrainerEyeView : public Unk_Base, public Unk_Listener, public Unk_DllTownmap_RowListener {
public:
    virtual bool Handle2(u32 button);
    virtual void Handle0D(u32, u32, u32, u32 row);
    u8 pad_X[0x4];
    void* unk_80;
    void* unk_84;
    u8 pad_88[0x18];
    u8 unk_A0;
    u32 unk_A4;
    u32 unk_A8;
    u8 unk_AC;
    u8 unk_AD;
    u16 unk_AE;
    Unk_Line unk_B0[80];
    u32 unk_32B0;
    u32 unk_32B4[5];
    u16 unk_32C8;
    u16 unk_32CA;
    u8 pad_32CC[0x303C];
    Unk_CellOwner* unk_6308;
};

}
}

#endif
