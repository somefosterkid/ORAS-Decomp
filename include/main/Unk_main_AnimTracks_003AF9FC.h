#ifndef INCLUDE_MAIN_UNK_MAIN_ANIMTRACKS_003AF9FC_H
#define INCLUDE_MAIN_UNK_MAIN_ANIMTRACKS_003AF9FC_H

#include "types.h"
#include "HeapNew.h"

// One animated value (nine per joint). Types 0-4 are fixed curves, 5 has its one value in the file, 6 and 7 have keys.
struct Unk_main_AnimTrack {
    s32 m_type;
    u16 m_keyCount;
    u16 m_keyIndex;
    const f32 *m_values;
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

// the curves of the types 0-4
extern const f32 *const data_00617958[];

#endif
