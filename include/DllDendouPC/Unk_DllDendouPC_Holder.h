// g6t4606: types for functions that match the game; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLDENDOUPC_UNK_DLLDENDOUPC_HOLDER_H
#define INCLUDE_DLLDENDOUPC_UNK_DLLDENDOUPC_HOLDER_H

#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_Owned.h"

struct Unk_DllDendouPC_struct_0000128C;
struct Unk_DllBox_Loader1464;

struct Unk_DllDendouPC_HolderRes {
    u8 unk_0[0x14];
    Unk_DllDendouPC_Owned *m_14;
    Unk_DllBox_Loader1464 *m_18;
};

struct Unk_DllDendouPC_HolderWork {
    Unk_DllDendouPC_struct_0000128C *m_0;
    Unk_DllDendouPC_HolderRes *m_4;
};

struct Unk_DllDendouPC_Holder {
    u8 unk_0[0x20];
    u32 m_20;
    u8 unk_24[0x4];
    Unk_DllDendouPC_HolderWork *m_28;
    u8 m_2c[1];  // only its address is used
};

#endif
