//! 0x0054B228 sub_main_0054B228
#include "Unk_FrameValueTable.h"

static __forceinline const Unk_FrameValue* FindKey(const Unk_FrameValueTable* curve, f32 frame) {
    f32 time = frame;  // needed for the match
    const Unk_FrameValue* key = curve->m_keys;
    if (key->m_frame > frame) {
        return key;
    }
    u32 count = curve->m_count;
    key = &curve->m_keys[count - 1];
    if (key->m_frame <= time) {
        return key;
    }
    key = &curve->m_keys[(u32)(curve->m_keysPerFrame * ((f32)(s32)(count - 1) * time))];
    if (key->m_frame > frame) {
        do {
            key--;
        } while (key->m_frame > frame);
    } else {
        do {
            key++;
        } while (key->m_frame <= frame);
        key--;
    }
    return key;
}
extern "C" f32 sub_main_0054B228(const Unk_FrameValueTable* curve, f32 frame) {
    return FindKey(curve, frame)->m_value;
}
