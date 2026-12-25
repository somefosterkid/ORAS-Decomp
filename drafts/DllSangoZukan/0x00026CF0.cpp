//@flags: fpreg
//! DllSangoZukan:0x00026CF0 sub_DllSangoZukan_00026CF0
#include "types.h"
#include "nw/lyt/Material.h"
#include "DllSangoZukan/Unk_DllSangoZukan_MotionSlots.h"

extern "C" s32 sub_DllSangoZukan_000118E0(Unk_DllSangoZukan_MotionOwner *self, f32 *frac, f32 scroll);
extern "C" void sub_DllSangoZukan_0001177C(Unk_DllSangoZukan_MotionOwner *self, Unk_DllSangoZukan_MotionEntry *entry,
                                           int slot, int motion, nw::lyt::Pane *res);
extern "C" void sub_DllSangoZukan_00000A40(nw::lyt::TexMap *);
extern "C" nw::lyt::TexMap *sub_DllSangoZukan_00000A48(nw::lyt::Material *);
extern "C" void sub_DllSangoZukan_00000A58(nw::lyt::TexMap *);
extern "C" nw::lyt::TexMap *sub_DllSangoZukan_00000A60(nw::lyt::Material *);
extern "C" int sub_DllSangoZukan_000128E0(u32 queue, Unk_DllSangoZukan_MotionQueueReq *req);
extern "C" void sub_DllSangoZukan_0001279C(u32 queue, Unk_DllSangoZukan_MotionQueueReq *req, nw::lyt::Pane *pane,
                                           int a, int b);
extern "C" void sub_DllSangoZukan_00027F00(u32 queue, Unk_DllSangoZukan_MotionQueueReq *req);
#include "DllSangoZukan/sub_DllSangoZukan_0002A5C4.h"
extern "C" void sub_DllSangoZukan_00000328(u32 anim, u32 id, f32 frame);

extern "C" void sub_DllSangoZukan_00026CF0(Unk_DllSangoZukan_MotionOwner *self) {
    f32 frac;
    s32 cur = sub_DllSangoZukan_000118E0(self, &frac, self->m_scroll);
    self->m_current = cur;
    if (frac < 0.5f) {
        self->m_windows[0].m_index = cur - 1;
        self->m_windows[0].m_pos = frac + 1.0f;
        self->m_windows[1].m_index = cur;
        self->m_windows[1].m_pos = frac;
        self->m_windows[2].m_index = cur + 1;
        self->m_windows[2].m_pos = frac - 1.0f;
    } else {
        self->m_windows[0].m_index = cur - 1;
        self->m_windows[0].m_pos = frac;
        self->m_windows[1].m_index = cur;
        self->m_windows[1].m_pos = frac - 1.0f;
        self->m_windows[2].m_index = cur + 1;
        self->m_windows[2].m_pos = frac - 2.0f;
    }
    for (int i = 0; i < 3; i++) {
        Unk_DllSangoZukan_MotionWindow *w = &self->m_windows[i];
        s32 idx = w->m_index;
        w->m_slot = -1;
        w->m_visible = 1;
        if (idx < 0 || self->m_count <= idx || w->m_pos > 1.4f || w->m_pos < -1.4f) {
            w->m_visible = 0;
        }
    }
    u8 used[6] = {0};
    for (int i = 0; i < 3; i++) {
        if (self->m_windows[i].m_visible) {
            for (int s = 0; s < 6; s++) {
                if (self->m_slots[s].m_04 && self->m_slots[s].m_motion == self->m_windows[i].m_index) {
                    const nw::lyt::TextureInfo &info = self->m_slots[s].m_tex;
                    nw::lyt::Pane *pane = self->m_windows[i].m_pane;
                    {
                        nw::lyt::TexMap tex;
                        u32 mi = 0;
                        sub_DllSangoZukan_00000A40(&tex);
                        if (mi < pane->GetMaterialNum()) {
                            nw::lyt::Material *mat = pane->GetMaterial(mi);
                            if (mi < mat->m_memNum.texMap) {
                                tex = *sub_DllSangoZukan_00000A48(mat);
                                tex.Set(info);
                                sub_DllSangoZukan_00000A58(&tex);
                                *sub_DllSangoZukan_00000A60(mat) = tex;
                                  mat->m_flags4D &= 0xfb;
                            }
                        }
                    }
                    self->m_windows[i].m_slot = s;
                    self->m_slots[s].m_playing &= ~1;
                    Unk_DllSangoZukan_MotionEntry *e = &self->m_table[self->m_slots[s].m_motion];
                    if ((e->m_flags & 0x200) && (e->m_flags & 0x100)) {
                        Unk_DllSangoZukan_MotionQueueReq q;
                        q.m_req.m_id = e->m_id;
                        q.m_req.m_index = e->m_flags & 0x3f;
                        q.m_req.m_mode = (e->m_flags >> 6) & 3;
                        q.m_req.m_loop = 1;
                        q.m_req.m_05 = 0;
                        q.m_req.m_heap = self->m_sys->m_heap;
                        q.m_slot = s;
                        if (sub_DllSangoZukan_000128E0(self->m_queue, &q)) {
                            s32 val = 0;
                            sub_DllSangoZukan_0001279C(self->m_queue, &q, self->m_windows[i].m_pane, val, 0);
                            self->m_slots[s].m_playing |= 2;
                        }
                    }
                    used[s] = 1;
                    break;
                }
            }
        }
    }
    for (int s = 0; s < 6; s++) {
        Unk_DllSangoZukan_MotionSlot *slot = &self->m_slots[s];
        if (slot->m_04) {
            if (slot->m_playing & 1) {
                sub_DllSangoZukan_0002A5C4(self->m_sys->m_28, &slot->m_04);
                Unk_DllSangoZukan_MotionEntry *e = &self->m_table[slot->m_motion];
                if ((e->m_flags & 0x200) && (e->m_flags & 0x100)) {
                    Unk_DllSangoZukan_MotionQueueReq q;
                    q.m_req.m_id = e->m_id;
                    q.m_req.m_index = e->m_flags & 0x3f;
                    q.m_req.m_mode = (e->m_flags >> 6) & 3;
                    q.m_req.m_loop = 1;
                    q.m_req.m_05 = 0;
                    q.m_req.m_heap = self->m_sys->m_heap;
                    q.m_slot = s;
                    sub_DllSangoZukan_00027F00(self->m_queue, &q);
                }
                slot->m_motion = 0;
                slot->m_04 = 0;
                slot->m_playing = 0;
            } else if (!used[s]) {
                slot->m_playing |= 1;
            }
        }
    }
    for (int i = 0; i < 3; i++) {
        Unk_DllSangoZukan_MotionWindow *w = &self->m_windows[i];
        if (w->m_visible && w->m_slot == -1) {
            for (int s = 0; s < 6; s++) {
                if (!self->m_slots[s].m_04) {
                    sub_DllSangoZukan_0001177C(self, &self->m_table[w->m_index], s, w->m_index, w->m_pane);
                    w->m_slot = s;
                    break;
                }
            }
        }
    }
    for (int i = 0; i < 3; i++) {
        nw::lyt::Pane *pane = self->m_windows[i].m_pane;
        if (self->m_windows[i].m_visible) {
            pane->m_flag = (pane->m_flag & ~1) | 1;
            sub_DllSangoZukan_00000328(self->m_anim, self->m_windows[i].m_id, (self->m_windows[i].m_pos + 1.4f) * (1.0f / 2.8f) * 100.0f);
        } else {
              pane->m_flag = pane->m_flag & 0xfe;
        }
    }
}
