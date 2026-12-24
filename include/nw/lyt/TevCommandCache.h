#ifndef NW_LYT_TEVCOMMANDCACHE_H
#define NW_LYT_TEVCOMMANDCACHE_H

#include "types.h"
#include "nw/gfx_ResTexEnvStage.h"

// The colour stage commands of the four fixed Material set-ups (static data at 0x0062C284). 0x003239F8 and its
// helpers write the material's colours into them and copy the block, or only the colour words, to the command list.

// Set-up 3 (0x0032476C): four stages, then the buffer colour (register 0xFD) and the words after it.
struct Unk_TevCommands3 {
    Unk_TexEnvCommand m_stage[4];
    u32 m_buffer[10];
};

struct Unk_TevCommandCache {
    u32 m_single[6];                  // set-up 0: source, header, operand, combine, color, scale
    Unk_TexEnvCommand m_stage[3];     // set-up 1
};

#endif
