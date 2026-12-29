// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_002B3794.cpp
// file: src/main/unsorted/sub_002B3794__0x002B3794.cpp
// Type and field names below are guesses.
#include "types.h"
#include "main/upstream/sub_002B3794_classes.h"

//! 0x002B3794 sub_002B3794
extern "C" u32 sub_002B3794(Unk_Parser* parser, Unk_Token** token) {
    if (parser->depth > 0) {
        (*token)->kind = 0;
        (*token)->letter = '.';
    } else {
        (*token)->kind = 7;
        (*token)->flag = 0;
    }
    parser->position++;
    return 0;
}

