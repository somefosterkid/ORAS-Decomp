//! 0x003AF9FC sub_main_003AF9FC
#include "types.h"
#include <stddef.h>
#include "main/Unk_main_AnimTracks_003AF9FC.h"

// p rounded up to a multiple of size (a power of two)
static inline const u8 *AlignPointer(const u8 *p, size_t size) {
    return reinterpret_cast<const u8 *>((reinterpret_cast<size_t>(p) + (size - 1)) & ~(size - 1));
}

extern "C" s32 sub_main_003AF9FC(Unk_main_AnimTracks *self, const u16 *file, s32 capacity, Unk_main_Heap *heap) {
    s32 count = *file++;
    f32 frameCount = *file++;
    const u8 *p = reinterpret_cast<const u8 *>(file);
    self->m_frameCount = frameCount;
    s32 frameSize = (frameCount > 255.0f ? 1 : 0) + 1;
    self->m_trackCount = count;
    Unk_main_AnimTrack *track = self->m_tracks;
    if (track == 0) {
        Unk_main_Heap *trackHeap = heap;
        track = new (trackHeap) Unk_main_AnimTrack[capacity];
        self->m_tracks = track;
    }
    s32 groups = count * 3 / 24;
    if (count % 8 != 0) {
        groups++;
    }
    s32 read = 0;
    for (s32 group = 0; group < groups; group++) {
        u32 bits = *reinterpret_cast<const u32 *>(p) & 0xffffff;
        p += 3;
        for (s32 shift = 0; shift < 24; shift += 3) {
            track->m_type = (bits >> shift) & 7;
            read++;
            if (read >= count) {
                break;
            }
            track++;
        }
    }
    const f32 *values;
    if (frameSize == 1) {
        Unk_main_AnimTrack *tracks = self->m_tracks;
        for (s32 i = 0; i < count; i++) {
            if (tracks[i].m_type >= 6) {
                u32 keys = *p++;
                tracks[i].m_keyCount = keys;
                tracks[i].m_frames = p;
                tracks[i].m_keyIndex = 0;
                p += keys;
            }
        }
        s32 alignment = sizeof(f32);
        {
            const f32 * rc = reinterpret_cast<const f32 *>(AlignPointer(p, alignment));
            values = rc;
        }
    } else {
        Unk_main_AnimTrack *tracks = self->m_tracks;
        const u16 *frames = reinterpret_cast<const u16 *>(AlignPointer(p, 2));
        for (s32 i = 0; i < count; i++) {
            if (tracks[i].m_type >= 6) {
                u32 keys = *frames++;
                const u16 *list = frames;
                tracks[i].m_keyCount = keys;
                frames += keys;
                tracks[i].m_frames = list;
                tracks[i].m_keyIndex = 0;
            }
        }
        values = reinterpret_cast<const f32 *>(AlignPointer(reinterpret_cast<const u8 *>(frames), 4));
    }
    Unk_main_AnimTrack *tracks = self->m_tracks;
    self->m_10 = 0.0f;
    for (s32 i = 0; i < count; i++) {
        if (tracks[i].m_type >= 6) {
            tracks[i].m_values = (const u32 *) values;
            values += (tracks[i].m_keyCount + 2) << (tracks[i].m_type == 7 ? 1 : 0);
        } else if (tracks[i].m_type == 5) {
            tracks[i].m_values = (const u32 *) values;
            values++;
        } else {
            tracks[i].m_values = data_00617958[tracks[i].m_type];
        }
    }
    return 1;
}
