#ifndef INCLUDE_DLLBATTLE_UPSTREAM_CLIENTSTEPS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_CLIENTSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientSteps.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_StepClient;
typedef bool (Unk_DllBattle_StepClient::*Unk_ClientStep)(u32*);

struct Unk_DllBattle_ClientSteps {
    u8 unk_0[0x170];
    Unk_ClientStep s170;
    u8 unk_178[8];
    Unk_ClientStep s180;
    u8 unk_188[0x18];
    Unk_ClientStep s1A0;
};

struct Unk_DllBattle_StepClient {
    u8 unk_0[0x9D];
    u8 unk_9D;
    u8 unk_9E;
    u8 unk_9F[0x29];
    void* view;
    u8 unk_CC[0x120];
    Unk_ClientStep step;
    u32 at;

    void To(Unk_ClientStep next) {
        step = next;
        at = 0;
    }
};

#endif
