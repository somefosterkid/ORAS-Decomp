#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003B9090_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003B9090_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003B9090.cpp; names are guesses
#include "types.h"

// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;
extern "C" void sub_003BB2CC(void* lock);
extern "C" void sub_003BB2F4(void* lock);
struct Unk_Lock_sub_003B9090 { void* m_lock; Unk_Lock_sub_003B9090(void* lock) { m_lock = lock; sub_003BB2CC(lock); } ~Unk_Lock_sub_003B9090() { sub_003BB2F4(m_lock); } };


#endif
