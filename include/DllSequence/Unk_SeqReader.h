#ifndef DLLSEQUENCE_UNK_SEQREADER_H
#define DLLSEQUENCE_UNK_SEQREADER_H

#include "types.h"

// Stream readers of the sequence module: read count values into dst. The names are the game's
// addresses; the value types are guessed from the callers (0x1D8 words, 0x1A0 floats, 0x1A8 bytes or shorts).
void f_DllSequence_000001D8(void* stream, void* dst, u32 count);
void f_DllSequence_000001A0(void* stream, void* dst, u32 count);
void f_DllSequence_000001A8(void* stream, void* dst, u32 count);

#endif
