//! DllTitle:0x0000E4C0 sub_DllTitle_0000E4C0
#include "types.h"
#include "DllTitle/Unk_DllTitle_MapOwner.h"

extern "C" Unk_DllTitle_MapValue *sub_DllTitle_0000E4C0(Unk_DllTitle_MapOwner *self, s32 index)
{
    Unk_DllTitle_MapTable &table = self->m_141C;  // needed for the match
    s32 i = 0;
    for (std::map<u64, Unk_DllTitle_MapValue *>::iterator it = table.m_4.begin(); it != table.m_4.end(); ++it, ++i) {
        if (index == i) {
            return it->second;
        }
    }
    return 0;
}
