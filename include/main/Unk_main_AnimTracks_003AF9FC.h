#ifndef INCLUDE_MAIN_UNK_MAIN_ANIMTRACKS_003AF9FC_H
#define INCLUDE_MAIN_UNK_MAIN_ANIMTRACKS_003AF9FC_H

#include "types.h"
#include "HeapNew.h"

// One animated value (nine per joint). Types 0-4 are fixed curves, 5 has its one value in the file, 6 and 7 have keys.
struct Unk_main_AnimTrack {
    s32 m_type;
    u16 m_keyCount;
    u16 m_keyIndex;
    const u32 *m_values;  // float bit patterns: 0x003AF190 copies them as words
    const void *m_frames;  // u8 or u16 frame numbers, by the length of the animation

    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return AllocTracks(heap, size); }

private:
    static __forceinline void *AllocTracks(Unk_main_Heap *heap, const size_t &size) {
        return sub_0012BB30(heap, size, heap->vf7(), 1);
    }
};

// The animation tracks a motion file is read into (0x003AF9FC); 0x003AF190 has it at +4.
struct Unk_main_AnimTracks {
    u8 unk_0[0xc];
    Unk_main_AnimTrack *m_tracks;
    f32 m_10;
    u8 unk_14[4];
    f32 m_frameCount;
    u8 unk_1c[4];
    u16 m_trackCount;
    u8 m_22;
};

// The object with the tracks at +4: the values of the current frame, and a copy of them (0x003AF190).
struct Unk_main_MotionValues {
    u8 unk_0[4];
    Unk_main_AnimTracks m_4;
    u32 *m_28;              // one value per track
    u32 *m_2C;              // copy of m_28, or 0
    u8 unk_30[0xc];
    Unk_main_Heap *m_3C;
    u8 unk_40[8];
    u8 m_48;                // joint count
};

extern "C" s32 sub_main_003AF9FC(Unk_main_AnimTracks *self, const u16 *file, s32 capacity, Unk_main_Heap *heap);

// the curves of the types 0-4
extern const u32 *const data_00617958[];

#endif
