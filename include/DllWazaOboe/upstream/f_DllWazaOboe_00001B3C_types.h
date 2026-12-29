#ifndef INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00001B3C_TYPES_H
#define INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_00001B3C_TYPES_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllWazaOboe_00001B3C.cpp; names are guesses
#include "DllWazaOboe/upstream/f_DllWazaOboe_00001B3C.h"

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}


extern "C" {
void f_DllWazaOboe_00000440(void*);
void f_DllWazaOboe_00000448(void*);
void f_DllWazaOboe_00000450(void*);
void f_DllWazaOboe_00000460(void*, u32);
void f_DllWazaOboe_00000468(void*, u32);
}
struct t_DllWazaOboe_00000458 { ~t_DllWazaOboe_00000458(); };  // known by its destructor
struct Unk_DllWazaOboe_t_DllWazaOboe_00000470_f_DllWazaOboe_00001B3C { ~Unk_DllWazaOboe_t_DllWazaOboe_00000470_f_DllWazaOboe_00001B3C(); u32 unk_0[6]; };  // the same
struct t_DllWazaOboe_00000478 { ~t_DllWazaOboe_00000478(); u32 unk_0[2]; };  // the same

#endif
