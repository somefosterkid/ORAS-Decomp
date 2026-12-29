#ifndef INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00000B50_H
#define INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00000B50_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllWazaOmoidashi_00000B50.cpp; names are guesses
#include "types.h"

// The classes' own names are the game's; fields, methods and helper types are guesses.


class t_DllWazaOmoidashi_00000228 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllWazaOmoidashi_00000228();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();

    u8 pad_4[0x58];
    class Unk_Renderer* m_renderer;
    u8 pad_60[0x14];
};

typedef t_DllWazaOmoidashi_00000228 Unk_View;

class Unk_Renderer {
public:
    virtual ~Unk_Renderer();
};

#endif
