#ifndef INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000A00C_H
#define INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000A00C_H

// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_0000A00C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app6status6ParamsC1EPvS2___DllStatus_0x0000A00C.cpp
#include "types.h"

// A panel of the status screen. The class names are the game's, except the Unk_ ones; the fields, sizes and
// method names are guesses.

struct Unk_DllStatus_PanelAnime {
    u32 unk_0[5];
};

struct Unk_DllStatus_PanelShare {
    u32 unk_0[2];
};

struct Unk_DllStatus_PanelTables {
    Unk_DllStatus_PanelAnime m_animes[7];
    Unk_DllStatus_PanelShare m_shares[1];
};

struct Unk_DllStatus_StatusText {
    u32 unk_0;
    u8 pad_4[0x10];
    u32 unk_14;
};

struct Unk_DllStatus_StatusRoot {
    u8 pad_0[8];
    void* m_heap;
    Unk_DllStatus_StatusText m_text;
};

class t_DllStatus_00000300 {
public:
    t_DllStatus_00000300();
    virtual ~t_DllStatus_00000300();

    u8 pad_4[0x10];
};

extern "C" {
extern const Unk_DllStatus_PanelTables data_DllStatus_00010900;
extern Unk_DllStatus_StatusRoot data_DllStatus_00015530;
void* f_DllStatus_00000200(void*, u32);
void* f_DllStatus_00000348(void*);
void f_DllStatus_00000350(void*, u32, u32, u32);
void f_DllStatus_000003E8(void* view, void* a, void* b, void* heap, u32 layouts, const Unk_DllStatus_PanelAnime* animes,
                          u32 animeCount, const Unk_DllStatus_PanelShare* shares, u32 shareCount, u32 c, u32 d);
void f_DllStatus_000003F0(void*, u32, u32);
void f_DllStatus_000003F8(void*, u32);
void f_DllStatus_00009E10(void*);
}

namespace app {
namespace status {

class IDrawer {
public:
    IDrawer() : unk_4(false) {}
    virtual ~IDrawer() {}
    virtual void Vf2();

    bool unk_4;
};

class Params : public IDrawer, public t_DllStatus_00000300 {
public:
    Params(void* a, void* b);
    virtual ~Params();

    u16 unk_1C;
    u8 unk_1E;
};


#endif
