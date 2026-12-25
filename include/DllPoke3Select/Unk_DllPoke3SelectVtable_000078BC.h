#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000078BC_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000078BC_H

#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3Select_Models_00002FD0.h"

struct Unk_Poke3Select_SetupArgs;


// module DllPoke3Select; vtable of 2 slots
// RTTI: ...::G3dResourceLoader
class Unk_DllPoke3SelectVtable_000078BC {
public:
    // inline: the lower and the upper view (DllPoke3Select:00001CE0, 000037B4) build one each
    Unk_DllPoke3SelectVtable_000078BC(Unk_Poke3Select_SetupArgs *context, void *archive)
        : m_4(context), m_8(archive), m_c(0), m_14(0), m_38(0) {}
    virtual ~Unk_DllPoke3SelectVtable_000078BC();  // slots 0,1
    Unk_Poke3Select_SetupArgs *m_4;  // +0x4: heaps and device
    void *m_8;  // +0x8: the archive the files are read from
    Unk_DllPoke3Select_ModelEnt_00002FD0 *m_c;  // +0xc: the loaded files
    u32 m_10;  // +0x10: number of entries in m_c
    u8 m_14;  // +0x14: loading state
    u32 m_18[8];  // +0x18: the file numbers given back by the destructor
    u32 m_38;  // +0x38: how many of them are in use
};
// 32-bit layout: 0x3c bytes (allocated in DllPoke3Select:00001CE0)
#endif
