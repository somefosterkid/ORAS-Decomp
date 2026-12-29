#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004BF194_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004BF194_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004BF194.cpp; names are guesses
#include "types.h"

// an entry of a text pack: where its text lies, counted from the entry itself
struct Unk_main_TextEntry {
    s32 key;
    s32 toText;
    const char* Text() const { return reinterpret_cast<const char*>(this) + toText; }
};


#endif
