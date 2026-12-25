//! 0x0028DE50 sub_0028DE50
// fuzzy twin of 0x001723E8 sub_001723E8 (tools/g6/fuzzytwin.py, similarity 0.221)
// fuzzy twin of 0x00289C90 sub_00289C90 (tools/g6/fuzzytwin.py, similarity 0.365)
// fuzzy twin of 0x001723E8 sub_0028DE50 (tools/g6/fuzzytwin.py, similarity 0.365)
// fuzzy twin of 0x00289C90 sub_0028DE50 (tools/g6/fuzzytwin.py, similarity 0.365)
// fuzzy twin of 0x001723E8 sub_0028DE50 (tools/g6/fuzzytwin.py, similarity 0.365)
// fuzzy twin of 0x00289C90 sub_0028DE50 (tools/g6/fuzzytwin.py, similarity 0.365)
// fuzzy twin of 0x001723E8 sub_0028DE50 (tools/g6/fuzzytwin.py, similarity 0.365)
// fuzzy twin of 0x00148718 sub_00148718 (tools/g6/fuzzytwin.py, similarity 0.267)
#include "types.h"

// Leading "mov r0, r0" of the game: a tail call to the function placed right after, which
// armlink replaces with a NOP (docs/g6/IDIOMS.md, leading NOP). The callee is in another file.
s32 sub_0014871C(void *a, s32 b, s32 c);

s32 sub_0028DE50(void *a, s32 b, s32 c) {
    return sub_0014871C(a, b, c);
}