#ifndef INCLUDE_DLLFIELD_UPSTREAM_SWITCHTABLES_0006130C_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_SWITCHTABLES_0006130C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of SwitchTables_0006130C.cpp; names are guesses
#include "types.h"
#include "DllField/upstream/SwitchTables_0006130C.h"

struct Unk_CameraScene {
    u8 pad_0[0xe0];
    u32 unk_E0;
};

struct Unk_CameraMenu {
    u8 pad_0[0x48];
    Unk_CameraScene* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
};


#endif
