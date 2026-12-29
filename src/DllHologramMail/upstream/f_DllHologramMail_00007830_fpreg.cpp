//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/f_DllHologramMail_00007830.cpp
// file: src/main/unsorted/f_DllHologramMail_00007830__DllHologramMail_0x00007830.cpp
#include "types.h"
#include "DllHologramMail/upstream/f_DllHologramMail_00007830_classes.h"

//! DllHologramMail:0x00007830 f_DllHologramMail_00007830
extern "C" {
extern const Unk_MailMotion data_DllHologramMail_0000E27C[12];
void f_DllHologramMail_000001F0(u32, u32, u32);
}
static const void* GetFile(Unk_MailArchive* archive, u32 at) {
    if (at >= 0xf) {
        f_DllHologramMail_000001F0(0, 0, 0);
    }
    return archive->m_files[at].m_data;
}

static void Load(Unk_MailResource* resource, const void* data, Unk_MailSetup* setup) {
    resource->vf3(setup->m_heaps, data, 0);
}

static void Bind(Unk_MailView* view, Unk_MailSetup* setup, Unk_MailResource* const& resource, u32 at) {
    view->vf66(setup->m_heaps.m_device, resource, 0, at, -1, 0);
}

extern "C" void f_DllHologramMail_00007830(Unk_MailScene* me, u32 kind, void* target) {
    for (u32 i = 0; i < 12; i++) {
        if (data_DllHologramMail_0000E27C[i].m_kind == kind) {
            Load(me->m_resources[0], GetFile(me->m_archive, data_DllHologramMail_0000E27C[i].m_files[0]), me->m_setup);
            Bind(me->m_view, me->m_setup, me->m_resources[0], 0);
            me->m_view->vf64(target, 0);
            me->m_view->vf53(0, 1.0f);
            me->m_view->vf51(0, 0.0f);
            Load(me->m_resources[1], GetFile(me->m_archive, data_DllHologramMail_0000E27C[i].m_files[1]), me->m_setup);
            Bind(me->m_view, me->m_setup, me->m_resources[1], 1);
            me->m_view->vf64(target, 1);
            me->m_view->vf53(1, 1.0f);
            me->m_view->vf51(1, 0.0f);
            return;
        }
    }
    f_DllHologramMail_000001F0(0, 0, 0);
}

