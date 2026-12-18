#pragma once
#include "types.h"

// A set of keyframed float tracks sampled together (30 frames per second): the player keeps the current
// and previous frame and each track keeps a cursor into its key-frame list so forward playback is cheap.
// Key frames come as u8 or u16 (two otherwise identical samplers, code.bin 0x0054EC14 / 0x0054EFCC).
template <typename Key>
struct Unk_KeyCurveTrackT {
    u32 type;           // 6 = hermite through values, 7 = hermite with (value, slope) pairs, else constant
    u16 keyCount;
    u16 cursor;         // key index the last sample stopped at
    f32* values;
    Key* keyFrames;
};

template <typename Key>
struct Unk_KeyCurvePlayerT {
    u16 m_00;
    u16 m_02;
    u32 m_04;
    u32 m_08;
    Unk_KeyCurveTrackT<Key>* tracks;
    f32 curFrame;
    f32 prevFrame;
    f32 endFrame;
    u32 m_1c;
    u16 trackCount;

    // Sample every track at frame into out[0..count) (count 0 = all tracks); 1 when frame is past the end.
    int Sample(f32 frame, f32* out, int count);
};

typedef Unk_KeyCurvePlayerT<u8> Unk_KeyCurvePlayer8;
typedef Unk_KeyCurvePlayerT<u16> Unk_KeyCurvePlayer16;
