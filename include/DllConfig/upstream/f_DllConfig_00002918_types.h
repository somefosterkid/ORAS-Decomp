#ifndef INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_00002918_TYPES_H
#define INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_00002918_TYPES_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllConfig_00002918.cpp; names are guesses
#include "DllConfig/upstream/f_DllConfig_00002918.h"
#include "Unk_main_LytUtil.h"

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

extern "C" {
void f_DllConfig_00000460(void*);
void f_DllConfig_00000468(void*);
void f_DllConfig_00000470(void*);
void f_DllConfig_000002C0(void*);
}
struct t_DllConfig_00000478 { ~t_DllConfig_00000478(); u32 unk_0; };  // a member type known by its destructor

#endif
