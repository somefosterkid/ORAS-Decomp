#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000ACF84_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000ACF84_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000ACF84.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_000ACF84__DllBattle_0x000ACF84.cpp
#include "types.h"

// Closes the battle's view: every part gives its files back (all names are guesses).

struct Unk_DllBattle_Owned_f_DllBattle_000ACF84 {
    virtual ~Unk_DllBattle_Owned_f_DllBattle_000ACF84();
};

struct Unk_DllBattle_ViewOwnerBase {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00C();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C();
    virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C();
    virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C();
    virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C();
    virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC();
    virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC();
    virtual void v0C0(); virtual void v0C4(); virtual void v0C8(); virtual void v0CC();
    virtual void v0D0(); virtual void v0D4(); virtual void v0D8(); virtual void v0DC();
    virtual void v0E0(); virtual void v0E4(); virtual void v0E8(); virtual void v0EC();
    virtual void v0F0(); virtual void v0F4(); virtual void v0F8(); virtual void v0FC();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13C();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14C();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15C();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16C();
    virtual bool IsShared();
};

struct Unk_DllBattle_ViewOwner : public Unk_DllBattle_ViewOwnerBase {
    u8 unk_4[0x7C];
    void* files;
};

#endif
