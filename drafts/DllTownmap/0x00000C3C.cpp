//! DllTownmap:0x00000C3C sub_DllTownmap_00000C3C
#include "types.h"
#include "DllTownmap/TownmapFlow.h"
extern "C" s32 sub_DllTownmap_000001D0(s32 *, int, int, int, int);
extern "C" TownmapFlowOwner *sub_DllTownmap_000001D8(int, void *);
extern "C" void *sub_DllTownmap_000001E0(void *, void *, s32);
extern "C" s32 sub_DllTownmap_000001E8(void *, int, void *);
extern "C" s8 sub_DllTownmap_000001F0(s32);
extern "C" s32 sub_DllTownmap_000001F8(TownmapFlowPart *, int);
extern "C" s32 sub_DllTownmap_00000200(int);
extern "C" s32 sub_DllTownmap_00000208(s32 *, s32);
extern "C" s32 sub_DllTownmap_00000210(int, int, int);
extern "C" TownmapFlowRoot *sub_DllTownmap_00000218(void);
extern "C" s32 sub_DllTownmap_00000220(void *);
extern "C" const void *sub_DllTownmap_00000228(void *, u32);
extern "C" s32 sub_DllTownmap_00000230(const void *, u32);
extern "C" TownmapFlowOwner *sub_DllTownmap_00003510(void *, s32 *, void *, bool, s8, s8);
extern "C" void sub_DllTownmap_0000781C(TownmapFlowPart *, int, int, int);

//! DllTownmap:0x00000C3C sub_DllTownmap_00000C3C
extern "C" void sub_DllTownmap_00000C3C(TownmapFlow *self) {
    sub_DllTownmap_000001D0(&self->m_20, 0xcf, 0x300000, 0xd0, 0x800000);
    void *scene = sub_DllTownmap_000001D8(0x2c, self->m_24);
    if (scene) {
        scene = sub_DllTownmap_000001E0(scene, self->m_24, self->m_3c);
    }
    self->m_1c = scene;
    sub_DllTownmap_000001E8(scene, 0, self->m_24);
    bool flag = *(&self->m_4->m_0) != 0;
    int k15 = 3;
    TownmapFlowOwner *raw = sub_DllTownmap_000001D8(0xec, self->m_24);
    TownmapFlowOwner *owner = raw;
    if (raw) {
        s8 v = sub_DllTownmap_000001F0(self->m_44);
        owner = sub_DllTownmap_00003510(raw, &self->m_20, self->m_1c, flag, v, self->m_6c);
    }
    self->m_18 = owner;
    const int &k0 = 0;
    sub_DllTownmap_0000781C(owner->m_a4, 0, 1, 1);
    sub_DllTownmap_000001F8(owner->m_a0, k0);
    owner->m_e8 = 0;
    self->m_18->m_9c = self;
    if (self->m_4->m_0 == 0) {
        switch (sub_DllTownmap_00000208(&self->m_4->m_4, sub_DllTownmap_00000200(0x13))) {
        case 0:
            {
                s32 zero0 = 0;
                self->m_18->m_d4 = zero0;
                break;
            }
        case 2:
            TownmapFlowOwner * h2 = self->m_18;
            h2->m_d4 = 3;
            return;
        case 5:
        case 6:
            sub_DllTownmap_00000210(0, 0, 0);
        case 1:
            self->m_18->m_d4 = 1;
            break;
        default:
            break;
        }
        void *list = sub_DllTownmap_00000218()->m_1c->m_14;
        for (u32 i = 0; i < (u32)sub_DllTownmap_00000220(list); i++) {
            const void *row = sub_DllTownmap_00000228(list, i);
            for (s32 j = 0; j < 4; j++) {
                if (sub_DllTownmap_00000230(row, j & 0xff) == 0x13) {
                    self->m_4->m_24 = (s16)i;
                    return;
                }
            }
        }
        TownmapFlowOwner * h0 = self->m_18;
        h0->m_d4 = 2;
        return;
    }
    TownmapFlowOwner * h1 = self->m_18;
    {
        s32 zero = 0;
        h1->m_d4 = zero;
    }
    return;
}
