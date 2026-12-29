#ifndef INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000C764_CLASSES_H
#define INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000C764_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPorocCase_0000C764.cpp; names are guesses
#include "DllPorocCase/upstream/f_DllPorocCase_0000C764.h"

struct Unk_BlenderModel {
    u8 pad_0[0x10];
    void* m_node;
    u8 pad_14[0xD];
    bool m_isShown;
};

struct Unk_BlenderMeter { u8 pad_0[0xDC]; s16 m_value; };

struct Unk_BlenderLower {
    u8 pad_0[0xA8];
    Unk_BlenderModel* m_model;
    void* unk_AC;
    Unk_BlenderMeter* m_meter;
    void* unk_B4;
    u8 pad_B8[0x30];
    void* unk_E8;
    void* unk_EC;
    u8 pad_F0[0x2C];
    s8 m_mode;
    u8 m_step;
};


#endif
