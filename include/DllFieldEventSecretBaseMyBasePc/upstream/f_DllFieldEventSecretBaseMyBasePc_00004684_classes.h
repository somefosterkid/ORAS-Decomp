#ifndef INCLUDE_DLLFIELDEVENTSECRETBASEMYBASEPC_UPSTREAM_F_DLLFIELDEVENTSECRETBASEMYBASEPC_00004684_CLASSES_H
#define INCLUDE_DLLFIELDEVENTSECRETBASEMYBASEPC_UPSTREAM_F_DLLFIELDEVENTSECRETBASEMYBASEPC_00004684_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldEventSecretBaseMyBasePc_00004684.cpp; names are guesses
#include "types.h"

struct Unk_Event_f_DllFieldEventSecretBaseMyBasePc_00004684 { u8 pad_0[0x78]; void* heap; };

extern "C" void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void* heap);
struct t_DllFieldEventSecretBaseMyBasePc_00007454 {
    t_DllFieldEventSecretBaseMyBasePc_00007454(Unk_Event_f_DllFieldEventSecretBaseMyBasePc_00004684* event) : m_event(event) {}
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap); }
    virtual void vf0();
    Unk_Event_f_DllFieldEventSecretBaseMyBasePc_00004684* m_event;
    u8 pad_8[0xac];
};


#endif
