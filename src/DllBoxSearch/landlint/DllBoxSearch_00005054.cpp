//@flags: O2
//! DllBoxSearch:0x00005054 sub_DllBoxSearch_00005054
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_vtable_000068DC.h"
#include "DllBoxSearch/sub_DllBoxSearch_00000580.h"
#include "DllBoxSearch/sub_DllBoxSearch_00000588.h"

extern "C" s32 sub_DllBoxSearch_00005054(Unk_DllBoxSearch_vtable_000068DC *self, Unk_DllBoxSearch_ProcArgs *args) {
    Unk_DllBoxSearch_vtable_000068BC *main = self->m_24;
    Unk_DllBoxSearch_MainData *data = &main->m_data;  // needed for the match
    Unk_DllBoxSearch_Source *source = args->m_source;
    main->m_data.m_source = source;
    data->m_8 = sub_DllBoxSearch_00000580(source);
    data->m_c = sub_DllBoxSearch_00000588(data->m_source);
    data->m_10 = data->m_source->m_block->m_base->m_13648;
    return 1;
}
