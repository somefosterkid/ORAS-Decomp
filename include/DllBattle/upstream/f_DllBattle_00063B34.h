#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00063B34_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00063B34_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00063B34.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3btl9BtlvModelC1EPvj.cpp
#include "types.h"

// btl::BtlvModel's constructor: the class and its base are the game's; field names are guesses.

struct t_DllBattle_00064484_f_DllBattle_00063B34 {
    t_DllBattle_00064484_f_DllBattle_00063B34();
    virtual ~t_DllBattle_00064484_f_DllBattle_00063B34();
    u8 unk_4[0xB0];
};

namespace btl {

class BtlvModel : public t_DllBattle_00064484_f_DllBattle_00063B34 {
public:
    BtlvModel(void* room, u32 kind);
    virtual ~BtlvModel();

    u8 unk_B4;
    void* room;
    u32 kind;
    s32 unk_C0;
    s32 unk_C4;
    u32 unk_C8;
    u32 unk_CC;
    u8 unk_D0[0x28];
    u32 unk_F8;
    u32 unk_FC;
    u8 unk_100[0x38];
    u8 unk_138;
};


#endif
