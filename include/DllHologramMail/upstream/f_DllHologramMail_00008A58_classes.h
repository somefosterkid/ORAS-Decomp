#ifndef INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_00008A58_CLASSES_H
#define INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_00008A58_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllHologramMail_00008A58.cpp; names are guesses
#include "types.h"

struct Unk_Owned_f_DllHologramMail_00008A58 { virtual ~Unk_Owned_f_DllHologramMail_00008A58(); };

struct Unk_Entry { Unk_Owned_f_DllHologramMail_00008A58* item; u32 unk_4; };

struct Unk_Target { u8 pad_0[0x90]; void* unk_90; };

struct Unk_Mail {
    u8 pad_0[0x10];
    Unk_Entry entries[0x105E];
    Unk_Owned_f_DllHologramMail_00008A58* unk_8300;
    Unk_Owned_f_DllHologramMail_00008A58* unk_8304;
    u32 unk_8308;
    Unk_Target* unk_830C;
    u32 unk_8310[2];
    u32 count;
    Unk_Owned_f_DllHologramMail_00008A58* unk_831C;
};


#endif
