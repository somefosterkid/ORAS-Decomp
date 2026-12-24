#ifndef INCLUDE_DLLKAWAIGARI_UNK_DATA_DLLKAWAIGARI_0010CD64_H
#define INCLUDE_DLLKAWAIGARI_UNK_DATA_DLLKAWAIGARI_0010CD64_H
#include "types.h"
struct Unk_data_DllKawaigari_0010CD64_48;
struct Unk_data_DllKawaigari_0010CD64_10;

// the module's data_DllKawaigari_0010CD64: +0x10 is what sub_003C18BC gets
struct Unk_data_DllKawaigari_0010CD64 {
    u8 unk_0[0x10];
    Unk_data_DllKawaigari_0010CD64_10 *m_10;
    u8 pad_14[0x34];
    Unk_data_DllKawaigari_0010CD64_48 *m_48;  // +0x48, landlint_m2c owner fold
};

// the second argument of DllKawaigari:0x000405D4: +4 selects the half value
struct Unk_DllKawaigari_000405D4_Arg {
    s32 m_0;
    s32 m_4;
};
#endif
