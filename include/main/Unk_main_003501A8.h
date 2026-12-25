#ifndef MAIN_UNK_MAIN_003501A8_H
#define MAIN_UNK_MAIN_003501A8_H

#include "types.h"
#include "Vec3.h"

// Slides positions to their targets, a frame at a time (0x003501A8; 0x00350150 starts a slide, 0x003502F4 puts
// every position on its target). The names are guesses.
struct Unk_main_003501A8_Slide {
    bool m_active;
    bool m_1;              // skipped while set
    u32 m_frame;           // +0x04
    Vec3 *m_position;      // +0x08, the position it writes
    Vec3 m_start;          // +0x0c
    u32 m_target;          // +0x18, index in m_targets
};

typedef f32 (*Unk_main_003501A8_Ease)(u32 frame, u32 frameCount);

struct Unk_main_003501A8 {
    void *m_0;
    Unk_main_003501A8_Slide *m_slides;
    u32 m_frameCount;
    u32 m_slideCount;
    Vec3 *m_targets;       // +0x10
    void *m_14;
    Unk_main_003501A8_Ease m_ease;  // +0x18
};

#endif
