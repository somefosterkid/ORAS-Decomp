#ifndef UNK_MAIN_COMMANDVISITOR_0037B738_H
#define UNK_MAIN_COMMANDVISITOR_0037B738_H
#include "types.h"
// Receiver of the callbacks made by sub_main_0037B738 while it walks a list of (value, header) word pairs.
// Only the vtable offsets and argument lists are known; the names are guesses.
struct Unk_main_CommandVisitor_0037B738 {
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08(u32 index, u32 header, u32 id, u32 mask, u32 extra, u32 consecutive, bool hasExtra);
    virtual s32 vf_0C(u32 index, u32 value, u32 id, u32 byteMask, u32 n, u32 total, bool burst);
    virtual void vf_10(u32 index, u32 value);
    virtual void vf_14(u32 index, u32 value);
};
#endif
