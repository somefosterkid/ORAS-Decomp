#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_GRAPHICWORK_000033C4_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_GRAPHICWORK_000033C4_H

// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/app/townmap/GraphicWork/GraphicWork_000033C4.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Vec3.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second function
// first moves `this` back by 120 bytes. GraphicWork is the game's name; every other name and the fields are
// guesses.
// fpreg (docs/decisions/0010): the default set was tried with the same source and the second function
// differs; both match with this one.

struct Unk_TownPlate;
extern "C" {
u32 f_DllTownmap_000004A0(Unk_TownPlate* plate);
}

struct Unk_TownPlate {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x3C];
    Vec3 unk_9C;
    u8 pad_A8[0x44];
    u32 unk_EC;
};

struct Unk_TownPlace {
    Vec3 m_position;
    f32 m_w;
};

struct Unk_SubView {
    u8 pad_0[0x7C];
    u8 unk_7C;
    u8 pad_7D[0x2F];
    u8 unk_AC;
    u8 pad_AD[7];
    u8 unk_B4;
};

class Unk_DllTownmap_Object {
public:
    virtual void Vf0(f32 scale);
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3(u32, u32);
    virtual void Vf4();
    virtual void Vf5(u32);
};

namespace app {
namespace townmap {
class Unk_DllTownmap_GraphicWorkBase {
public:
    virtual void Vf0();
    u8 pad_4[0x74];
};

class Unk_DllTownmap_GraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32 a1, u32 a2);
    virtual void Handle0B(f32 scale);
    u8 pad_4[0x14];
};

class Unk_DllTownmap_GraphicWorkNumberListener {
public:
    virtual void Handle0A(u32 number);
};

class GraphicWork : public Unk_DllTownmap_GraphicWorkBase,
                    public Unk_DllTownmap_GraphicWorkListener,
                    public Unk_DllTownmap_GraphicWorkNumberListener {
public:
    virtual void Handle2(u32 a1, u32 a2);
    virtual void Handle0B(f32 scale);
    virtual void Handle0A(u32 number);

    u8 pad_94[8];
    Unk_DllTownmap_Object* unk_9C;
    void* unk_A0;
    Unk_TownPlate* m_plate;
    u8 pad_A8[0xC];
    Unk_SubView* unk_B4;
    Unk_SubView* unk_B8;
    Unk_SubView* unk_BC;
    Unk_SubView* unk_C0;
    Unk_SubView* unk_C4;
    u32 unk_C8;
    u8 m_mode;
    u8 pad_CD[0xB];
    u32 unk_D8;
    u8 pad_DC[0xD];
    u8 unk_E9;
};

}
}

#endif
