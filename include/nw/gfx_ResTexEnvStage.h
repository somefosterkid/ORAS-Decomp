#ifndef NW_GFX_RESTEXENVSTAGE_H
#define NW_GFX_RESTEXENVSTAGE_H

#include "types.h"

// One texture-combiner stage as 0x00324924 reads it (12 bytes): two packed words, one for RGB and one for
// alpha (nibbles: 3 sources, 3 operands, combine, scale; bit 30: write the combiner buffer), then the
// indices of the two constant colors.
union Unk_TexEnvStageWord {
    u32 raw;
    struct {
    u32 source0 : 4;
    u32 source1 : 4;
    u32 source2 : 4;
    u32 operand0 : 4;
    u32 operand1 : 4;
    u32 operand2 : 4;
    u32 combine : 4;
    u32 scale : 2;
    u32 writeBuffer : 1;
    };
};

struct Unk_TexEnvStage {
    Unk_TexEnvStageWord m_0;  // RGB
    Unk_TexEnvStageWord m_4;  // alpha
    u32 m_8;
};

// A constant color as a register word: RGB in the low three bytes, alpha on top.
union Unk_TexEnvColor {
    u32 raw;
    struct {
    u32 rgb : 24;
    u32 a : 8;
    };
};

// Words 2..5 of a combiner stage command: operand, combine, constant color, scale.
struct Unk_TexEnvParam {
    u32 operand;
    u32 combine;
    u32 color;
    u32 scale;
};

// The six words of one combiner stage in a GPU command list.
struct Unk_TexEnvCommand {
    u32 source;
    u32 header;
    Unk_TexEnvParam param;
};

#endif
