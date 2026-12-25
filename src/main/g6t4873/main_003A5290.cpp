//@flags: fpreg
//! 0x003A5290 sub_main_003A5290
#include "types.h"
#include "HeapNew.h"
#include "main/SoundSystem.h"
#include "main/sub_main_0032E658.h"
#include "main/sub_main_0032E564.h"
#include "main/sub_main_0032E54C.h"
#include "main/sub_main_0032AB34.h"

extern "C" s32 sub_main_003A5290(gfl::snd::SoundSystem *self, s8 id, Unk_main_Heap *heap, const Unk_0032E658Desc *desc) {
    if (self->m_824 != 0) {
        return 0;
    }
    sub_main_0032E658(&self->m_714, desc);
    u32 size = sub_main_0032E564(&self->m_714);
    u32 bytes = size;  // needed for the match
    self->m_824 = sub_0012BB30(heap, bytes, heap->vf7(), 1);
    sub_main_0032E54C(&self->m_714, self->m_824, bytes);
    return sub_main_0032AB34(id, &self->m_714);
}
