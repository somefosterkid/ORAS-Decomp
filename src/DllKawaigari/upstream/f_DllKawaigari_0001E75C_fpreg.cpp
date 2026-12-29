//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllKawaigari/unsorted/f_DllKawaigari_0001E75C.cpp
// file: src/main/unsorted/f_DllKawaigari_0001E75C__DllKawaigari_0x0001E75C.cpp
// names in this file are guesses, only the offsets come from the game
#include "types.h"
#include "DllKawaigari/upstream/f_DllKawaigari_0001E75C_classes.h"

//! DllKawaigari:0x0001E75C f_DllKawaigari_0001E75C
extern "C" void f_DllKawaigari_000002F0(void* resource, void* device, t_DllKawaigari_000002E8* loader, u32 file, u32, u32, u32);
extern "C" void f_DllKawaigari_000002F8(void* resource, void* device, void* shader, u32);
extern "C" void f_DllKawaigari_00000308(void* graph, void* model, u32, u32);
extern "C" void f_DllKawaigari_0001E75C(Unk_Scene_f_DllKawaigari_0001E75C* me, u32 file) {
    if (me->m_loader == 0) {
        void* heap = me->m_heaps->m_heap;
        me->m_loader = new (heap) t_DllKawaigari_000002E8(heap, 0x69, 1);
        f_DllKawaigari_000002F0(me->m_resources->m_model, me->m_device, me->m_loader, file, 0, 0, 1);
        f_DllKawaigari_000002F8(me->m_resources->m_model, me->m_device, me->m_resources->m_shader, 0);
        me->m_model = new (heap) t_DllKawaigari_00000300;
        me->m_model->Create(me->m_heaps, me->m_device, me->m_resources->m_model, 0, 0);
        me->m_model->SetPart(0);
        f_DllKawaigari_00000308(me->m_graph, me->m_model, 0, 8);
    }
}

