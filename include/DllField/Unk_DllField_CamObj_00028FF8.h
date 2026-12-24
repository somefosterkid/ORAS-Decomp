#ifndef DLLFIELD_UNK_DLLFIELD_CAMOBJ_00028FF8_H
#define DLLFIELD_UNK_DLLFIELD_CAMOBJ_00028FF8_H
#include "types.h"
#include "DllField/FieldWave.h"
#include "main/Unk_sub_main_00484954.h"
// The camera object of DllField:0x00028FF8: its animation slots and its shake. Names are guesses.
struct Unk_DllField_CamObj_00028FF8 {
    u8 unk_000[0xE0];
    f32 m_e0;
    u8 unk_0e4[0x2D4 - 0xE4];
    Unk_sub_main_00484954 m_2d4;
    FieldWave m_34c;
};
#endif
