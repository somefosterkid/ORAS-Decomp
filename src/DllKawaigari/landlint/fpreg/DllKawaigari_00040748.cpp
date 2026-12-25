//@flags: fpreg
//! DllKawaigari:0x00040748 sub_DllKawaigari_00040748
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "gdata/main.h"

static inline bool Passed(const f32 &pos, const f32 &lim) { return pos - 1.0f - data_005A4310 <= lim; }

extern "C" Unk_KawaigariPart *sub_DllKawaigari_00040748(void) {
    Unk_KawaigariRoot *root = &data_DllKawaigari_0010CD64;
    Unk_KawaigariPart *part = root->m_10->m_1b8;
    if ((part != 0) && (part->m_c == 0) && (root->m_10->m_4a == 2)) {
        KgMainClock *clock = &root->m_10->m_clock;
        if (Passed(clock->m_18, clock->m_10)) {
            part = 0;
        }
    }
    return part;
}
