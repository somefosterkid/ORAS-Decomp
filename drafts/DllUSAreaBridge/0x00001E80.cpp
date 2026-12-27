//@flags: fpreg
//! DllUSAreaBridge:0x00001E80 sub_DllUSAreaBridge_00001E80
#include "types.h"
#include "Vec3.h"
#include "DllUSAreaBridge/Unk_BridgeParts.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_13E0.h"

extern "C" Unk_BridgeFieldObj *sub_DllUSAreaBridge_000001F0(Unk_USAreaBridge_Arc *arc);
extern "C" void sub_DllUSAreaBridge_000001F8(void *obj, Vec3 *pos);

static inline s32 ToGrid(f32 v) { return (s32)v / 18; }

static inline void StartAnim(Unk_USAreaBridge_Model *model, Unk_USAreaBridge_Arc *arc, Unk_USAreaBridge_Res *const &res, s32 index)
{
    model->vf66(arc->m_2c, &res[index], 0, 0, -2, 0);
}

static inline void Update(Unk_USAreaBridge_Self *self, const s32 &x, const s32 &minY, const s32 &y, const s32 &z, const s32 &keepFrame)
{
    for (s32 i = 0; i < self->m_18; i++) {
        if (self->m_24[i].m_0 != 0) {
            for (u32 j = 0; j < self->m_24[i].m_c; j++) {
                s32 cellZ = self->m_24[i].m_0[j].m_8;
                s32 cellX = self->m_24[i].m_0[j].m_4;
                if (self->m_24[i].m_0[j].m_18 == 1) {
                    StartAnim(self->m_24[i].m_0[j].m_0, self->m_4, self->m_20, 1);
                    self->m_24[i].m_0[j].m_0->vf53(0, 1.0f);
                    self->m_24[i].m_0[j].m_0->vf51(0, 0.0f);
                    self->m_24[i].m_0[j].m_18 = 0;
                }
                if (x == cellX && minY <= y && z == cellZ) {
                    self->m_24[i].m_4->vf53(0, 1.0f);
                    f32 setFrame = keepFrame ? self->m_24[i].m_4->vf58(0) : 0.0f;
                    self->m_24[i].m_4->vf51(0, setFrame);
                    if (self->m_24[i].m_0[j].m_18 == 0) {
                        f32 frame = keepFrame ? self->m_24[i].m_0[j].m_0->vf58(0) : 0.0f;
                        StartAnim(self->m_24[i].m_0[j].m_0, self->m_4, self->m_20, 0);
                        self->m_24[i].m_0[j].m_0->vf53(0, 1.0f);
                        self->m_24[i].m_0[j].m_0->vf51(0, frame);
                        self->m_24[i].m_0[j].m_18 = 1;
                    }
                }
            }
        }
    }
}

extern "C" s32 sub_DllUSAreaBridge_00001E80(Unk_USAreaBridge_Self *self, s32 keepFrame)
{
    Vec3 pos;
    Unk_USAreaBridge_Self * h4 = self;
    Unk_USAreaBridge_Self * h2 = h4;
    void * h0 = sub_DllUSAreaBridge_000001F0(h2->m_4)->m_c;
    void * h1 = h0;
    sub_DllUSAreaBridge_000001F8(h1, &pos);
    s32 x = ToGrid(pos.x);
    s32 y = ToGrid(pos.y);
    s32 z = ToGrid(pos.z);
    s32 minY = 105 / 18;
    Update(self, x, minY, y, z, keepFrame);
    s32 h3 = 0;
    return h3;
}
