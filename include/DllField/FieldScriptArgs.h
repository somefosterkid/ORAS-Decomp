#ifndef FIELDSCRIPTARGS_H
#define FIELDSCRIPTARGS_H

#include "types.h"

// Argument block of a field script command handler: word 0 is the command, words 1.. its operands.
struct FieldScriptArgs {
    union {
        u32 m_word[18];
        f32 m_float[18];
    };
    void* m_ctx;  // 0x48
};

#endif
