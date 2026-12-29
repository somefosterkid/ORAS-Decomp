#ifndef INCLUDE_DLLUSPOKECEN_UPSTREAM_F_DLLUSPOKECEN_000002C8_H
#define INCLUDE_DLLUSPOKECEN_UPSTREAM_F_DLLUSPOKECEN_000002C8_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSPokecen/unsorted/f_DllUSPokecen_000002C8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllUSPokecen_000002C8__DllUSPokecen_0x000002C8.cpp
#include "types.h"

// Steps of small field events, and the trainer card's main step. The class names in comments are the game's; the
// members and every other name are guesses.

class Unk_DllUSPokecen_Model {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void SetFrame(u32 part, f32 frame);
    virtual void vfD0();
    virtual void SetSpeed(u32 part, f32 speed);
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual bool IsOver(u32 part);
};

struct Unk_DllUSPokecen_Scene {
    u8 pad_0[0x34];
    void* m_models;
};

#endif
