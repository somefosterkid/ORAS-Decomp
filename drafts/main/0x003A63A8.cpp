//! 0x003A63A8 sub_main_003A63A8
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"

static __forceinline void CopyVec(Unk_main_vtable_005DE3CC_Vec3 &d, const Unk_main_vtable_005DE3CC_Vec3 &s)
{
    f32 x = s.x;
    f32 y = s.y;
    f32 z = s.z;
    d.x = x;
    d.y = y;
    d.z = z;
}

static __forceinline void StartMove(Unk_main_vtable_005DE3CC_Move *m, const Unk_main_vtable_005DE3CC_Vec3 &from,
                                    const Unk_main_vtable_005DE3CC_Vec3 &to, u32 frames)
{
    m->m_total = frames;
    CopyVec(m->m_cur, from);
    m->m_to = to;
    m->m_step.x = (to.x - from.x) / (f32)frames;
    m->m_step.y = (to.y - from.y) / (f32)frames;
    m->m_step.z = (to.z - from.z) / (f32)frames;
    m->m_count = 0;
    m->m_done = false;
}

static __forceinline void AddVec(Unk_main_vtable_005DE3CC_Vec3 *out, const Unk_main_vtable_005DE3CC_Vec3 *a,
                                 const Unk_main_vtable_005DE3CC_Vec3 *b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

static __forceinline const Unk_main_vtable_005DE3CC_Vec3 *UpdateMove(Unk_main_vtable_005DE3CC_Move *m)
{
    if (m->m_count < m->m_total && ++m->m_count < m->m_total) {
        AddVec(&m->m_cur, &m->m_cur, &m->m_step);
        return &m->m_cur;
    }
    m->m_done = true;
    return &m->m_to;
}

static __forceinline void SetPos(Unk_main_vtable_005DE3CC_Text *text, const Unk_main_vtable_005DE3CC_Vec3 &pos)
{
    text->m_pos = pos;
    text->m_flags &= 0xcf;
}

extern "C" int sub_main_003A63A8(Unk_main_vtable_005DE3CC *self)
{
    Unk_main_vtable_005DE3CC_Slot *cur = &self->m_4[self->m_25];
    switch (self->m_27) {
        s8 h0;
    case 0:
        u16 h7 = self->m_1a;
        cur->m_fade.Start(255.0f, 0.0f, h7 + 1);
        self->m_27++;
    case 1:
        h0 = (u8)cur->m_fade.Update();
        cur->m_0->m_alpha = h0;
        if (cur->m_fade.m_done) {
            self->m_27++;
        }
        return 0;
    case 2:
        for (u32 i = 0; i < self->m_1e; i++) {
            if (self->m_4[i].m_delay) {
                self->m_4[i].m_delay--;
                Unk_main_vtable_005DE3CC_Slot * h2 = self->m_4;
                {
                    Unk_main_vtable_005DE3CC_Move *m = &self->m_4[i].m_move;
                    u8 h3 = self->m_4[i].m_delay;
                    const Unk_main_vtable_005DE3CC_Vec3 &from = h2[i].m_10;
                    const Unk_main_vtable_005DE3CC_Vec3 &to = self->m_4[h3].m_4;
                    u32 frames = self->m_1c + 1;
                    m->m_total = frames;
                    f32 h5 = (f32)frames;
                    CopyVec(m->m_cur, from);
                    m->m_to = to;
                    f32 h6 = (f32)frames;
                    m->m_step.x = (to.x - from.x) / h6;
                    m->m_step.y = (to.y - from.y) / (f32)frames;
                    m->m_step.z = (to.z - from.z) / h5;
                    m->m_count = 0;
                    m->m_done = false;
                }
            } else {
                self->m_26 = i;
                self->m_4[i].m_delay = self->m_1e - 1;
                CopyVec(self->m_4[i].m_10, self->m_4[self->m_4[i].m_delay].m_4);
                Unk_main_vtable_005DE3CC_Text * h4 = self->m_4[i].m_0;
                SetPos(h4, self->m_4[i].m_10);
                self->m_4[i].m_0->vf33(L"", 0);
            }
        }
        self->m_27++;
    case 3:
        {
            u32 count = 0;
            for (u32 i = 0; i < self->m_1e; i++) {
                if (self->m_26 != i) {
                    self->m_4[i].m_10 = *UpdateMove(&self->m_4[i].m_move);
                    {
                        Unk_main_vtable_005DE3CC_Slot * h1 = self->m_4;
                        Unk_main_vtable_005DE3CC_Text *text = h1[i].m_0;
                        const Unk_main_vtable_005DE3CC_Vec3 &pos = self->m_4[i].m_10;
                        text->m_pos = pos;
                        text->m_flags &= 0xcf;
                    }
                    if (self->m_4[i].m_move.m_done) {
                        count++;
                    }
                }
            }
            if (count >= (u32)(self->m_1e - 1)) {
                self->m_4[self->m_26].m_0->m_alpha = 0xff;
                self->m_27++;
                return 1;
            }
            return 0;
        }
    }
    return 1;
}
