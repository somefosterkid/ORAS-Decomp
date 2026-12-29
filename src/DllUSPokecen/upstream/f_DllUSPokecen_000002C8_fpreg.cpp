//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSPokecen/unsorted/f_DllUSPokecen_000002C8.cpp
#include "DllUSPokecen/upstream/f_DllUSPokecen_000002C8.h"
#include "DllUSPokecen/upstream/f_DllUSPokecen_000002C8_classes.h"

extern const u8 data_DllUSPokecen_00001000[];
extern "C" {
Unk_DllUSPokecen_Scene* f_DllUSPokecen_00000180(void* field);
void f_DllUSPokecen_00000188(void* models, Unk_DllUSPokecen_Model* model, u32 a2);
void f_DllUSPokecen_00000190(void* models, Unk_DllUSPokecen_Model* model, u32 a2);
void f_DllUSPokecen_00000198(void* models, Unk_DllUSPokecen_Model* model);
}
//! DllUSPokecen:0x000002C8 f_DllUSPokecen_000002C8
extern "C" void f_DllUSPokecen_000002C8(Unk_Pokecen* me) {
    void* models = f_DllUSPokecen_00000180(me->m_field)->m_models;
    for (u32 i = 0; i < 2; i++) {
        if (me->m_state[i] == 1) {
            f_DllUSPokecen_00000188(models, me->m_models[i], 0);
            f_DllUSPokecen_00000190(models, me->m_models[i], 9);
            for (u32 part = 0; part < data_DllUSPokecen_00001000[i]; part++) {
                me->m_models[i]->SetFrame(part, 0.0f);
                me->m_models[i]->SetSpeed(part, 1.0f);
            }
            me->m_state[i] = 2;
        }
        if (me->m_state[i] == 2) {
        if (me->m_models[i]->IsOver(0)) {
            f_DllUSPokecen_00000198(models, me->m_models[i]);
            me->m_state[i] = 0;
        }
        }
    }
}

