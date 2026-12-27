//@flags: O2
//! 0x00382794 _ZN24Unk_main_vtable_005DDC90C1EPN2nw2os10IAllocatorEPK27Unk_main_Build_003904B8_Rec
#include "types.h"
#include "main/Unk_main_Build_003904B8.h"
#include "Unk_main_vtable_005DB550.h"
#include "Unk_main_vtable_005DDC90.h"
#include "nw_gfx_ParticleContext_002FA0B8.h"

extern "C" {
Unk_main_vtable_005DB550 *sub_main_002EDD0C(Unk_main_vtable_005DB550::Description *desc, nw::os::IAllocator *allocator);
Unk_main_vtable_005DB6A0 *sub_main_002F7444(Unk_main_vtable_005DB6A0_Description *desc, nw::os::IAllocator *allocator);
nw::gfx::ParticleContext *sub_main_002FA0B8(nw::gfx::ParticleContext::Description *desc, nw::os::IAllocator *allocator);
}

Unk_main_vtable_005DDC90::Unk_main_vtable_005DDC90(nw::os::IAllocator *allocator,
                                                  const Unk_main_Build_003904B8_Rec *rec)
    : m_4(0), m_8(0xf0), m_scene(0), m_displayList(0), m_particle(0), m_18(true), m_1a(-1), m_1c(0) {
    nw::os::IAllocator * h6 = allocator;
    Unk_main_Build_003904B8_Rec settings;
    u8 h3 = settings.m_4c;
    u32 h1 = settings.m_0[1];
    bool h0 = settings.m_0[0];
    if (rec) {
        sub_00145334(&settings, rec, sizeof(settings));
    }
    Unk_main_vtable_005DB550::Description scene;
    scene.m_Max04 = (u8)h0;
    nw::os::IAllocator * h2 = h6;
    scene.m_Max0C = (u8)h1;
    scene.m_Max10 = settings.m_0[3];
    scene.m_Max14 = settings.m_10[0];
    scene.m_Max18 = settings.m_10[1];
    scene.m_Max1C = settings.m_10[2];
    scene.m_Max20 = settings.m_10[3];
    scene.m_Max24 = settings.m_20;
    scene.m_Max28 = settings.m_24;
    scene.m_Max2C = settings.m_28;
    scene.m_Max30 = settings.m_30[0];
    scene.m_Max34 = settings.m_30[1];
    scene.m_Max38 = settings.m_30[2];
    scene.m_Max3C = settings.m_30[3];
    scene.m_IsFixedSizeMemory = 1;
    nw::os::IAllocator * h4 = allocator;
    m_scene = sub_main_002EDD0C(&scene, h4);
    Unk_main_vtable_005DB6A0_Description list;
    list.m_4 = settings.m_44;
    list.m_8 = settings.m_48;
    list.m_0 = settings.m_4c;
    m_displayList = sub_main_002F7444(&list, allocator);
    bool h5 = settings.m_5c != 0;
    nw::gfx::ParticleContext::Description particle;
    particle.m_HasArrays = h5;
    s8 h7 = (u8)settings.m_50;
    particle.m_SetCount = h7;
    particle.m_EmitterCount = settings.m_54;
    particle.m_HasSecond = settings.m_58 != 0;
    m_particle = sub_main_002FA0B8(&particle, h2);
}
