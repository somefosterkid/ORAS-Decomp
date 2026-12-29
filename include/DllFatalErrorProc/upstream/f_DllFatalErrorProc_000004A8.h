#ifndef INCLUDE_DLLFATALERRORPROC_UPSTREAM_F_DLLFATALERRORPROC_000004A8_H
#define INCLUDE_DLLFATALERRORPROC_UPSTREAM_F_DLLFATALERRORPROC_000004A8_H

// from lovinitvernon/oras-decomp (CC0), src/DllFatalErrorProc/unsorted/f_DllFatalErrorProc_000004A8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN9xy_system5error14FatalErrorProc3vf2Ev__DllFatalErrorProc_0x000004A8.cpp
#include "types.h"
// The set-up of the fatal error screen. Class names are the game's, all others are guesses.
struct Unk_DllFatalErrorProc_Size { u16 m_width; u16 m_height; };
class t_DllFatalErrorProc_00000200 {
public:
    t_DllFatalErrorProc_00000200(void* heap);
    void* m_vtable;
    void* m_heap;
    u32 unk_8;
};
class t_DllFatalErrorProc_00000218 {
public:
    t_DllFatalErrorProc_00000218(const Unk_DllFatalErrorProc_Size* size, t_DllFatalErrorProc_00000200* first, t_DllFatalErrorProc_00000200* second);
    u32 unk_0;
};
class t_DllFatalErrorProc_00000220 {
public:
    t_DllFatalErrorProc_00000220(void* heap, u32 file, u32 mode);
    u8 unk_0[0x78];
};
class t_DllFatalErrorProc_00000238 {
public:
    t_DllFatalErrorProc_00000238(u32 length, void* heap);
    u8 unk_0[0x10];
};
class t_DllFatalErrorProc_00000248 {
public:
    t_DllFatalErrorProc_00000248(const void* archive, u32 file, void* heap, u32 a, u32 b);
    u8 unk_0[0x28];
};
class t_DllFatalErrorProc_00000250 {
public:
    t_DllFatalErrorProc_00000250(void* heap);
    u8 unk_0[0x28];
};
struct Unk_DllFatalErrorProc_ErrorSystem {
    u8 pad_0[0x14];
    void* m_graphics;
};

#endif
