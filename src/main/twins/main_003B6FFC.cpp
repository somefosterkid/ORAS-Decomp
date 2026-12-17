//! 0x003B6FFC sub_003B6FFC
// fuzzy twin of 0x003CCC38 sub_003CCC38 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "Unk_Chunk3CC7F4.h"
extern const u16 data_005A695C[14];

f32 sub_003D4184(f32 x);

bool sub_003B6FFC(u32 id) {
    if (data_005A695C[0] == id) return true;
    for (u32 i = 1; i < 67; i += 2) {
        if (data_005A695C[i] == id || data_005A695C[i + 1] == id) return true;
    }
    return false;
}

// not matched: 0x003E70D4 0x003E7138 0x003E767C (state==4 -> two calls; armcc tail-calls the last one, the game uses bl + pop)
