// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_002B44FC.cpp
// file: src/main/unsorted/sub_002B44FC__0x002B44FC.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_002B3794_classes.h"

//! 0x002B44FC sub_002B44FC
extern "C" u32 sub_002B44FC(Unk_Parser* parser, Unk_Token** token) {
    if (parser->depth > 0) {
        (*token)->kind = 0;
        (*token)->letter = '^';
    } else {
        (*token)->kind = 17;
        (*token)->flag = 0;
    }
    parser->position++;
    return 0;
}

