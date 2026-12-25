// The object whose uniform sub_main_004EE8C0 writes. Its class is unknown (no reference to the function is left
// in the binary); only the scalar at +0x2C is proven.
#ifndef MAIN_UNK_MAIN_004EE8C0_H
#define MAIN_UNK_MAIN_004EE8C0_H

#include "types.h"
#include "main/PicaUniform.h"
#include "main/Unk_sub_0013EFB0_Arg0.h"

struct Unk_main_004EE8C0 {
    u8 pad_0[0x2c];
    f32 m_2c;
};

extern "C" {
// has the shader program the symbol (index)?
bool sub_main_0013EFB0(const Unk_sub_0013EFB0_Arg0 *shader, s32 index);
// nngxGetCmdlistParameter (0x208: the current write address)
void sub_main_00130300(u32 name, PicaWord **out);
// nngxMoveCommandbufferPointer (bytes)
void sub_main_0050D754(s32 bytes);
}

#endif
