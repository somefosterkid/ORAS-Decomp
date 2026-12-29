#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00410A98_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00410A98_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00410A98.cpp; names are guesses
#include "types.h"

// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;
struct Unk_Allocator_sub_00410A98 { virtual void vf0(); virtual void Free(void* memory); };

extern "C" void sub_002FFAAC(void* memory);
static void Free(Unk_Allocator_sub_00410A98** from, void* memory) { (*from)->Free(memory); }

namespace imgdb {
class JpegMpBaseLoader { public: u8 pad_4[0x18]; void* m_buffer;  virtual ~JpegMpBaseLoader(); void operator delete(void* memory) { sub_002FFAAC(memory); } };

}

#endif
