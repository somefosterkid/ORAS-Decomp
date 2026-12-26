//! DllUSAreaBridge:0x00001030 sub_DllUSAreaBridge_00001030
#include "types.h"
#include "DllUSAreaBridge/Unk_BridgeParts.h"

extern "C" Unk_BridgeFieldObj *sub_DllUSAreaBridge_000001F0(Unk_BridgeWork *work);
extern "C" void sub_DllUSAreaBridge_000001F8(void *obj, f32 *pos);

static inline s32 ToGrid(const f32 &v) { return (s32)v / 18; }

static inline void StartAnim(Unk_BridgeModel *model, Unk_BridgeWork *work, Unk_BridgeAnimData *const &anim)
{
    model->Start108(work->m_2c, anim, 0, 0, -2, 0);
}

extern "C" s32 sub_DllUSAreaBridge_00001030(Unk_BridgeOwner *self, s32 keepFrame)
{
    Unk_BridgeOwner * h9 = self;
    Unk_BridgeOwner * h0 = self;
    s32 x;
    s32 x_c;
    void *obj = sub_DllUSAreaBridge_000001F0(self->m_4)->m_c;
    Unk_BridgeAnimData *anim = 0;
    Unk_BridgeOwner * h1 = self;
    f32 pos[3];
    sub_DllUSAreaBridge_000001F8(obj, pos);
    x = (s32)pos[0] / 18;
    x_c = x;
    s32 y = ToGrid(pos[2]);
    for (u32 i = 0; i < self->m_20; i++) {
        Unk_BridgeModel * h5 = self->m_1c[i].m_0;
        f32 h11 = 1.0f;
        if (self->m_1c[i].m_0 != 0) {
            s32 h7 = 0;
            if (self->m_1c[i].m_44 & 1) {
                anim = self->m_1c[i].m_8;
                StartAnim(h5, self->m_4, anim);
                f32 h2 = 0.0f;
                h0->m_1c[i].m_0->SetD4(0, 1.0f);
                self->m_1c[i].m_0->SetCC(0, 0.0f);
                self->m_1c[i].m_24->SetD4(0, 1.0f);
                h9->m_1c[i].m_24->SetCC(0, h2);
                self->m_1c[i].m_44 ^= 1;
            } else if (self->m_1c[i].m_44 & 4) {
                anim = self->m_1c[i].m_10;
                Unk_BridgeOwner * h8 = self;
                StartAnim(h8->m_1c[i].m_0, h8->m_4, anim);
                Unk_BridgeOwner * h10 = self;
                h10->m_1c[i].m_0->SetD4(0, 1.0f);
                Unk_BridgeOwner * h6 = h10;
                h6->m_1c[i].m_0->SetCC(0, 0.0f);
                h6->m_1c[i].m_1c->SetD4(h7, h11);
                h1->m_1c[i].m_1c->SetCC(h7, 0.0f);
                h6->m_1c[i].m_44 ^= 4;
            }
            s32 n = self->m_1c[i].m_2c;
            for (s32 k = 0; n > k; k++) {
                s32 cellY = self->m_1c[i].m_30[k].m_y;
                s32 h3 = x_c;
                u32 h4 = self->m_1c[i].m_30[k].m_x;
                if (((s32) (h4)) == h3 && cellY == y) {
                    switch (self->m_1c[i].m_34[k]) {
                    case 0:
                        anim = self->m_1c[i].m_4;
                        self->m_1c[i].m_44 |= 1;
                        break;
                    case 2:
                        anim = self->m_1c[i].m_c;
                        self->m_1c[i].m_44 |= 4;
                        break;
                    }
                    {
                        Unk_BridgeWork *work = self->m_4;
                        Unk_BridgeModel *model = self->m_1c[i].m_0;
                        model->Start108(work->m_2c, anim, 0, 0, -2, 0);
                    }
                    f32 frame;
                    if (keepFrame) {
                        frame = self->m_1c[i].m_0->GetE8(0);
                    } else {
                        frame = 0.0f;
                    }
                    const f32 &k_2 = 1.0f;
                    self->m_1c[i].m_0->SetD4(0, k_2);
                    self->m_1c[i].m_0->SetCC(0, frame);
                    break;
                }
            }
        }
    }
    return 0;
}
