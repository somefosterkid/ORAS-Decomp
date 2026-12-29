// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_00001148.cpp
// file: src/main/unsorted/f_DllPuzzle_00001148__DllPuzzle_0x00001148.cpp
#include "types.h"
#include "Vec3.h"
#include "DllPuzzle/upstream/f_DllPuzzle_00001148.h"

// All names here are guesses.

//! DllPuzzle:0x00001148 f_DllPuzzle_00001148
struct Unk_Archive;
struct Unk_Effect;
extern "C" void* f_DllPuzzle_000001C8(Unk_Archive*);
extern "C" u32 f_DllPuzzle_000001D0(void*, void**);
extern "C" Unk_DllPuzzle_FileData* f_DllPuzzle_000001D8(Unk_DllPuzzle_FileData*);
extern "C" void f_DllPuzzle_000001E0(Unk_DllPuzzle_FileData*, void* heap, void* data, u32 size, void** out);
extern "C" u32 f_DllPuzzle_000001E8(Unk_DllPuzzle_FileData*);
extern "C" void f_DllPuzzle_000001F0(u32, u32, u32);
extern "C" void f_DllPuzzle_000001F8(void*);
extern "C" void f_DllPuzzle_00000200(Unk_DllPuzzle_FileData*);
extern "C" void f_DllPuzzle_00000280(void* resource, void* heap, void* data, u32* flags, u32 a);
extern "C" void* f_DllPuzzle_00000288(u32 size, void* heap);
extern "C" Unk_Effect* f_DllPuzzle_00000290(void* memory);
extern "C" void f_DllPuzzle_00000298(Unk_Effect*, void* allocator, void* heap, void* resource, u32 a);
extern "C" void f_DllPuzzle_00000278(Unk_Effect*, const Unk_DllPuzzle_EffectKind*);
extern "C" void f_DllPuzzle_000002A0(void* scene, Unk_Effect*, u32);
extern "C" void f_DllPuzzle_000002A8(void* scene, Unk_Effect*, u32);
extern "C" void f_DllPuzzle_000002B0(void* scene, Unk_Effect*, u32);
extern "C" Unk_DllPuzzle_EffectKind data_DllPuzzle_0000009C[];

static inline Unk_Effect* MakeEffect(void* heap) {
    void* memory = f_DllPuzzle_00000288(0x90, heap);
    return memory != 0 ? f_DllPuzzle_00000290(memory) : 0;
}
extern "C" void f_DllPuzzle_00001148(Unk_DllPuzzle_PuzzleEffect* me) {
    if (me->m_file != 0xFFFF && f_DllPuzzle_000001D0(f_DllPuzzle_000001C8(me->m_context->m_archive), &me->m_data) && !me->m_created) {
        {  // needed for the match
            void* heap = me->m_context->m_fileHeap;
            Unk_DllPuzzle_FileData data;
            void* out;
            f_DllPuzzle_000001D8(&data);
            f_DllPuzzle_000001E0(&data, heap, me->m_data, me->m_size, &out);
            if (f_DllPuzzle_000001E8(&data)) {
                f_DllPuzzle_000001F0(0, 0, 0);
            }
            f_DllPuzzle_000001F8(me->m_data);
            me->m_data = out;
            f_DllPuzzle_00000200(&data);
        }
        {  // needed for the match
            void* heap = me->m_context->m_heap;
            void* drawHeap = me->m_context->m_drawHeap;
            void* allocator = me->m_context->m_allocator;
            Unk_EffectFlags flags;
            f_DllPuzzle_00000280(me->m_resource, drawHeap, me->m_data, flags.unk_0, 0);
            me->m_effect = MakeEffect(heap);
            f_DllPuzzle_00000298(me->m_effect, allocator, drawHeap, me->m_resource, 0);
        }
        f_DllPuzzle_00000278(me->m_effect, &data_DllPuzzle_0000009C[me->m_kind]);
        f_DllPuzzle_000002A0(me->m_scene, me->m_effect, 0);
        f_DllPuzzle_000002A8(me->m_scene, me->m_effect, 0);
        f_DllPuzzle_000002B0(me->m_scene, me->m_effect, 3);
        me->m_created = 1;
        me->m_visible = 1;
    }
}
