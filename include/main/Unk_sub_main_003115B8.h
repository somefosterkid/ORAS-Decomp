#ifndef INCLUDE_UNK_SUB_MAIN_003115B8_H
#define INCLUDE_UNK_SUB_MAIN_003115B8_H
#include "types.h"
// The names are guesses. m_4 and m_8 are integers for type 0x10000000 and floats for type 0x20000000.
union Unk_sub_main_003115B8_Value {
    s32 m_int;
    f32 m_float;
};
struct Unk_sub_main_003115B8_Record {
    s32 m_0;
    Unk_sub_main_003115B8_Value m_4;
    Unk_sub_main_003115B8_Value m_8;
    s32 m_c;
};
struct Unk_sub_main_003115B8_Arg0 {
    Unk_sub_main_003115B8_Record *m_0;
};
#endif
