//! DllField:0x000DDC80 sub_DllField_000DDC80
//@flags: fpreg
#include "DllField/Unk_DllField_MModelEffectState.h"
#include "DllField/Unk_DllField_ArrayNew.h"

extern "C" Unk_ParticleContextResource *sub_DllField_00066F14(Unk_DllField_MModelEffectTable *table, s32 id);
extern "C" void sub_DllField_00005AB8(Unk_main_vtable_005DE120 *obj, Unk_HeapAllocator *allocator, nw::os::IAllocator *device, Unk_ParticleContextResource *resource, Unk_ParticleContextSizes *sizes);
extern "C" void sub_DllField_00005AC8(Unk_DllField_MModelEffectWorld *world, Unk_main_vtable_005DE120 *obj, s32 a, s32 b);

extern "C" void sub_DllField_000DDC80(void *self, Unk_DllField_MModelEffectState6 *state, Unk_DllField_MModelEffectSys *sys, s32 a3, Unk_HeapAllocator *allocator, nw::os::IAllocator *device) {
    Unk_ParticleContextResource *resources[2];
    resources[0] = sub_DllField_00066F14(sys->m_1c, 0x16);
    resources[1] = sub_DllField_00066F14(sys->m_1c, 0x15);
    state->m_0 = allocator;
    Unk_DllField_MModelEffectWorld *world = sys->m_14->m_34;
    for (s32 i = 0; i < 2; i++) {
        state->m_4[i] = new (reinterpret_cast<Unk_DllField_Heap *>(allocator->m_Heap)) Unk_main_vtable_005DE120[3];
        for (s32 j = 0; j < 3; j++) {
            sub_DllField_00005AB8(&state->m_4[i][j], allocator, device, resources[i], 0);
            state->m_4[i][j].vf7(0);
            sub_DllField_00005AC8(world, &state->m_4[i][j], 0, 9);
        }
    }
    state->m_c = 0.0f;
    state->m_10 = 0.0f;
    state->m_14 = 0;
    state->m_18 = 0;
    state->m_1c = 0;
}
