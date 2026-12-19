#ifndef MAIN_GFX_COMMANDCURSOR_H
#define MAIN_GFX_COMMANDCURSOR_H

#include "types.h"

// the PICA command buffer write cursor (nw::gfx / nn::gx command list): the next free command word.
// One declaration for every TU (g6t1001; it was declared u32, s32, u8[] and u32* in 7 TUs).
extern u32 *data_0061E0BC;

#endif
