#ifndef INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00003EB0_H
#define INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00003EB0_H

// from lovinitvernon/oras-decomp (CC0), src/DllWazaOmoidashi/unsorted/f_DllWazaOmoidashi_00003EB0.cpp: the classes of that file; names are guesses
#include "types.h"

class Unk_Heap;

struct Unk_DllWazaOmoidashi_SelectParam {
    u8 m_kind;
    u8 pad_1[3];
    void* m_pokemon;
    u32 m_index;
    void* m_message;
    u8 m_result;
    u8 pad_11;
    u16 m_waza;
};

struct Unk_DllWazaOmoidashi_LearnParam {
    u8 m_learned;
    u8 m_index;
};

struct Unk_DllWazaOmoidashi_Procs {
    u8 pad_0[4];
    Unk_Heap* m_heap;
};

struct Unk_DllWazaOmoidashi_SelectProc {
    u8 pad_0[0x1C];
    Unk_DllWazaOmoidashi_Procs* m_procs;
    u8 pad_20[0x2C];
};

struct Unk_DllWazaOmoidashi_ProcArgs {
    void* m_pokemon;
    u8 m_learned;
};

struct Unk_DllWazaOmoidashi_WazaProc {
    u8 pad_0[0x1C];
    Unk_DllWazaOmoidashi_Procs* m_procs;
    u8 m_step;
    u8 pad_21[3];
    Unk_DllWazaOmoidashi_ProcArgs* m_args;
    void* m_param;
    Unk_Heap* m_heap;
    void* m_message;
    u16 m_waza;
};

#endif
