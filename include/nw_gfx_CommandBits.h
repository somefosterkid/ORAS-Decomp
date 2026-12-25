// a value packed into WIDTH bits at SHIFT of a PICA200 command word, by two shifts as the game does it
// (code.bin 0x00384CC0: lsl #29; lsr #25 for three bits at 4). A mask or a bit field compiles to other code.
#ifndef NW_GFX_COMMANDBITS_H
#define NW_GFX_COMMANDBITS_H
#include "types.h"
namespace nw { namespace gfx {
template <int WIDTH, int SHIFT> inline u32 CommandBits(u32 value) {
    return (value << (32 - WIDTH)) >> (32 - WIDTH - SHIFT);
}
} }
#endif
