#ifndef UNK_MAIN_0045DFB0_H
#define UNK_MAIN_0045DFB0_H
#include "Unk_Result.h"
// The object checked by sub_main_0045DFB0; only the result word at +0x10a40 is known.
struct Unk_0045DFB0_Part {
    u8 unk_0[0x40];
    Unk_Result m_40;
};
struct Unk_0045DFB0_Sys {
    u8 unk_0[0x10a00];
    Unk_0045DFB0_Part m_10a00;
};
#endif
