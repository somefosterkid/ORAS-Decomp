//! 0x00315E68 sub_main_00315E68
#include "types.h"
#include "main/Unk_main_003156BC.h"

static __forceinline bool Exists(void *const &target)
{
    return target != 0;
}

// gives the updaters' data and then the camera resource itself back to the allocator
extern "C" void sub_main_00315E68(Unk_main_Alloc003156BC *alloc, Unk_main_Info003156BC *resource)
{
    Unk_main_Info003156BC *info = resource;
    if (info != 0) {
        if (Exists(info->m_c0.Get())) {
            alloc->Free(info->m_c0.Get());
            info->m_c0.m_ofs = 0;
        }
        if (Exists(info->m_bc.Get())) {
            alloc->Free(info->m_bc.Get());
            info->m_bc.m_ofs = 0;
        }
        alloc->Free(info);
    }
}
