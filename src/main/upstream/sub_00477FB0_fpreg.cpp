//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00477FB0.cpp
// file: src/main/unsorted/sub_00477FB0__0x00477FB0.cpp
// Struct, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_00477FB0_classes.h"

//! 0x00477FB0 sub_00477FB0
extern "C" void sub_004B2AFC(Unk_Color_sub_00477FB0* self, const Unk_Vec4& color);
extern "C" {
void sub_003875DC(Unk_LightSetup* setup, u32 kind);
void* sub_001235A8(u32 size, void* heap);
Unk_Light_sub_00477FB0* sub_00387978(void* memory);
void sub_00387230(Unk_Light_sub_00477FB0* light, const Unk_Vec3_sub_00477FB0& at);
void sub_00139854(Unk_Light_sub_00477FB0* light, const Unk_Vec3_sub_00477FB0& to);
void sub_00386CA8(Unk_Light_sub_00477FB0* light, const Unk_Color_sub_00477FB0& color);
void sub_00386E3C(Unk_Light_sub_00477FB0* light, const Unk_Color_sub_00477FB0& color);
void sub_00386F90(Unk_Light_sub_00477FB0* light, const Unk_Color_sub_00477FB0& color);
void sub_003870E0(Unk_Light_sub_00477FB0* light, const Unk_Color_sub_00477FB0& color);
void sub_003878FC(Unk_Light_sub_00477FB0* light, u32 on);
Unk_LightSet* sub_0039BF0C(void* memory);
void sub_0039BC38(Unk_LightSet* lights, Unk_Light_sub_00477FB0* light);
s32 sub_004CD168(void* model);
void sub_003989B0(void* model, s32 at, u32 value);
void sub_0047260C(Unk_Owner_sub_00477FB0* me, f32 a1, f32 a2);
}
static inline Unk_Light_sub_00477FB0* NewLight(void* heap) {
    void* memory = sub_001235A8(0x94, heap);
    return memory != 0 ? sub_00387978(memory) : 0;
}

static inline Unk_LightSet* NewLightSet(void* heap) {
    void* memory = sub_001235A8(8, heap);
    return memory != 0 ? sub_0039BF0C(memory) : 0;
}

extern "C" void sub_00477FB0(Unk_Owner_sub_00477FB0* me) {
    Unk_LightSetup setup;
    Unk_Color_sub_00477FB0 color;
    sub_003875DC(&setup, 1);
    me->m_light = NewLight(me->m_heaps->m_heap);
    me->m_light->Create(me->m_allocator, &setup);
    sub_00387230(me->m_light, Unk_Vec3_sub_00477FB0(0.0f, 0.0f, 0.0f));
    sub_00139854(me->m_light, Unk_Vec3_sub_00477FB0(-1.0f, -1.0f, -1.0f));
    sub_004B2AFC(&color, Unk_Vec4(0.0f, 0.0f, 0.0f, 1.0f));
    sub_00386CA8(me->m_light, color);
    sub_004B2AFC(&color, Unk_Vec4(1.0f, 1.0f, 1.0f, 1.0f));
    sub_00386E3C(me->m_light, color);
    sub_004B2AFC(&color, Unk_Vec4(1.0f, 1.0f, 1.0f, 1.0f));
    sub_00386F90(me->m_light, color);
    sub_004B2AFC(&color, Unk_Vec4(1.0f, 1.0f, 1.0f, 1.0f));
    sub_003870E0(me->m_light, color);
    sub_003878FC(me->m_light, 1);
    me->m_lights = NewLightSet(me->m_heaps->m_heap);
    me->m_lights->Create(me->m_allocator, 0);
    sub_0039BC38(me->m_lights, me->m_light);
    s32 count = sub_004CD168(me->m_model);
    for (s32 i = 0; i < count; i++) {
        sub_003989B0(me->m_model, i, me->unk_37C);
        for (s32 j = 0; j < 2; j++) {
            if (me->m_parts[j] != 0) {
                sub_003989B0(me->m_parts[j], i, me->unk_37C);
            }
        }
    }
    sub_0047260C(me, 50.0f, 0.0f);
}

