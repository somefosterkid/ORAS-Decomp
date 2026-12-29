// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000AFE8.cpp
#include "DllSequence/upstream/f_DllSequence_0000AFE8_classes.h"

//! DllSequence:0x0000AFE8 f_DllSequence_0000AFE8
extern "C" s32 f_DllSequence_00000390(void* names, const char* name);
extern "C" s32 f_DllSequence_00000798(void* names, const char* name);
extern "C" void f_DllSequence_000007A8(void* names, u32 kind, s32 at, t_DllSequence_000007A0* anim);
extern "C" void f_DllSequence_0000AFE8(Unk_CommandLightAnimation* self) {
    Unk_DllSequence_LightList_f_DllSequence_0000AFE8* list = &self->m_system->m_lightList;
    s32 light = f_DllSequence_00000390(list->m_names, self->m_light);
    s32 anim = f_DllSequence_00000798(list->m_names, self->m_animation);
    self->m_anim = new (self->m_system->m_heap) t_DllSequence_000007A0;
    f_DllSequence_000007A8(list->m_names, 4, anim, self->m_anim);
    list->m_lights[light]->SetAnimation(self->m_system->unk_4, self->m_anim, -1);
    list->m_lights[light]->SetLoop(self->m_loop != 0);
    if (self->m_system->unk_80 != 0) {
        list->m_lights[light]->SetFrame(0.0f);
        if (self->m_firstFrame == self->m_lastFrame) {
            self->m_lastFrame = static_cast<s32>(list->m_lights[light]->GetLastFrame()) + self->m_firstFrame;
        }
    }
}
