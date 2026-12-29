#ifndef INCLUDE_DLLFATALERRORPROC_UPSTREAM_F_DLLFATALERRORPROC_000004A8_CLASSES_H
#define INCLUDE_DLLFATALERRORPROC_UPSTREAM_F_DLLFATALERRORPROC_000004A8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFatalErrorProc_000004A8.cpp; names are guesses
#include "DllFatalErrorProc/upstream/f_DllFatalErrorProc_000004A8.h"

namespace xy_system {
namespace error {
class FatalErrorProc {
public:
    u32 vf2();
    u8 pad_0[0x1C];
    Unk_DllFatalErrorProc_ErrorSystem* m_system;
    u32 unk_20;
    u32 unk_24;
    void* m_heap;
    void* m_deviceHeap;
    void* m_screens;
    t_DllFatalErrorProc_00000200* m_item;
    t_DllFatalErrorProc_00000218* m_layouts;
    t_DllFatalErrorProc_00000220* m_file;
    void* m_layout;
    void* m_resource;
    t_DllFatalErrorProc_00000238* m_text;
    t_DllFatalErrorProc_00000238* m_from;
    t_DllFatalErrorProc_00000248* m_messages;
    t_DllFatalErrorProc_00000250* m_words;
};

}
}

#endif
