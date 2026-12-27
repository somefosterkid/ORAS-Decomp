//@flags: fpreg
//! 0x002ECDD8 sub_main_002ECDD8
#include "types.h"
#include "nw_gfx_ParticleSetLink.h"
#include "nw_gfx_ResPtr.h"

extern "C" int sub_003024B4(const char *a, const char *b);

static inline nw::gfx::ResParticleSetReference CastRef(nw::gfx::ResParticleSetReference p) {
    const u32 type = 0x4000000;
    if (p.m_Data != 0 && (p.m_Data->m_TypeInfo & type) != type) {
        return nw::gfx::ResParticleSetReference(0);
    }
    return p;
}

static inline nw::gfx::ParticleSet *FindParticleSet(const Unk_SceneNodeList *const &list, const char *path) {
    for (Unk_main_vtable_005DB6A0 **it = list->m_Begin; it != list->m_End; ++it) {
        Unk_main_vtable_005DB604 *model = nw::ut::DynamicCast<Unk_main_vtable_005DB604>(*it);
        if (model) {
            for (s32 i = 0; i < model->m_224; i++) {
                nw::gfx::ParticleSet *set = model->m_22c[i];
                const nw::gfx::ResParticleSetNameData *res = set->m_Res;
                if (res && (res->m_TypeInfo & 0x40000001) != 0x40000001) {
                    res = 0;
                }
                const char *name = nw::gfx::ResOffsetOnce<const char>(&res->m_NameOffset);
                if (sub_003024B4(name, path) == 0) {
                    return set;
                }
            }
        }
    }
    return 0;
}

static __forceinline bool Ask1(Unk_SceneNodeList nodes) {
    if (nodes.m_Begin == nodes.m_End) {
        return true;
    }
    return false;
}

extern "C" void sub_main_002ECDD8(Unk_SceneNodeList *list) {
    nw::gfx::ParticleSet *set;
    Unk_SceneNodeList nodes = *list;
    do {
        Unk_main_vtable_005DB6A0 *node = *nodes.m_Begin;
        switch (*((u32 *) (static_cast<u32 *>(node->m_8)))) {
        case 0x40000112:
            {
                Unk_main_vtable_005DB604 *model = static_cast<Unk_main_vtable_005DB604 *>(node);
                for (u32 i = 0; i < model->m_224; i++) {
                    set = model->m_22c[i];
                    nw::gfx::ParticleSetReferences &refs = set->m_References;
                    nw::gfx::ParticleSetReference *refEnd = set->m_References.End();
                    for (nw::gfx::ParticleSetReference *it = refs.Begin(); it != refEnd;) {
                        nw::gfx::ParticleSetReference *ref = it++;
                        const nw::gfx::ResParticleSetReferenceData *res = ref->m_Res;
                        switch (res->m_TypeInfo) {
                        case 0x4000000:
                            {
                                res = CastRef(nw::gfx::ResParticleSetReference(res)).m_Data;
                                const char *path = nw::gfx::ResOffsetRef<const char>(&res->m_PathOffset).m_Data;
                                nw::gfx::ParticleSet *found = FindParticleSet(list, path);
                                if (found) {
                                    ref->m_Set = found;
                                }
                                break;
                            }
                        }
                    }
                }
                break;
            }
        case 0x40000006:
            {
                const nw::gfx::ResParticleEmitterNameData *res = static_cast<const nw::gfx::ResParticleEmitterNameData *>(node->m_8);
                if (res) {
                    const char *path = nw::gfx::ResOffsetOnce<const char>(&res->m_PathOffset);
                    static_cast<Unk_main_vtable_005DB7A8 *>(node)->m_154 = FindParticleSet(list, path);
                }
                break;
            }
        }
        ++nodes.m_Begin;
    } while (!Ask1(nodes));
}
