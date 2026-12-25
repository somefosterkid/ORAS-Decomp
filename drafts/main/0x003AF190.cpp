//@flags: fpreg
//! 0x003AF190 sub_main_003AF190 //@flags: fpreg
#include "types.h"
#include "main/Unk_main_AnimTracks_003AF9FC.h"
extern "C" void __aeabi_memcpy(void *, const void *, u32);

extern "C" s32 sub_main_003AF190(Unk_main_MotionValues *self, const u16 *file) {
    Unk_main_AnimTracks *tracks = &self->m_4;
    s32 jointTracks = self->m_48 * 9;
    s32 result = sub_main_003AF9FC(tracks, file, jointTracks, self->m_3C);
    if (result != 0) {
        if (self->m_28 == 0) {
            u32 size = (tracks->m_22 + jointTracks) * 4;
            Unk_main_Heap *heap = self->m_3C;
            self->m_28 = (u32 *)sub_0012BB30(heap, size, heap->vf7(), 1);
        }
        u32 *out = self->m_28;
        const Unk_main_AnimTrack *t = tracks->m_tracks;
        s32 n = tracks->m_trackCount;
        for (s32 i = 0; i < n; i++) {
            *out++ = *t[i].m_values;
        }
        if (self->m_2C != 0) {
            __aeabi_memcpy(self->m_2C, self->m_28, (tracks->m_22 + self->m_48 * 9) * 4);
        }
    }
    return result;
}
