#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00013FB4_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00013FB4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00013FB4.cpp; names are guesses
#include "DllField/upstream/f_DllField_00013FB4.h"

struct Unk_ReceiveListener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_ReceiveGraphic {
    u8 pad_0[0x5C];
    void* m_layout;
    u8 pad_60[0x24];
    Unk_ReceiveListener* m_listener;
    u8 pad_88[0xC];
    u8 m_isOpen;
};


#endif
