// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004DB8C4.cpp
// file: src/main/unsorted/sub_004DB8C4__0x004DB8C4.cpp
#include "types.h"
#include "main/upstream/sub_004DB8C4.h"

//! 0x004DB8C4 sub_004DB8C4
extern "C" u32 sub_004DAAF8(void* me, u32 a1, u32 a2, const Unk_main_RailPoint* point);
extern "C" u32 sub_004DAF18(void* me, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
extern "C" u32 sub_004DB8C4(void* me, u32 a1, u32 line, u32 a3, Unk_main_RailTarget to) {
    Unk_main_RailPoint point;
    point.on = 0xFFFF | (line << 16);
    point.kind = 1;
    point.unk_C = 0.0f;
    point.unk_8 = 0.0f;
    u32 found = sub_004DAAF8(me, a3, a1, &point);
    if (found == 0) {
        return found;
    }
    if ((to.unk_0 | to.unk_4 | to.unk_8) == 0) {
        return 1;
    }
    return sub_004DAF18(me, to.unk_8, to.unk_4, to.unk_0, 0, a3);
}
