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

static __forceinline void Call1(Unk_DllSangoZukan_MotionOwner * a0, Unk_DllSangoZukan_MotionEntry * a1, int a2, Unk_DllSangoZukan_MotionWindow * a3, Unk_DllSangoZukan_MotionWindow * a4) { sub_DllSangoZukan_0001177C(a0, a1, a2, a3 ->m_index, a4 ->m_pane); }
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
        Unk_DllSangoZukan_MotionWindow * h3 = self->m_windows;
        self->m_windows[0].m_pos = frac;
        h3[1].m_index = cur;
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
                        u16 h6 = e->m_id;
                        q.m_req.m_id = h6;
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
            s32 h12 = 0;
            if (slot->m_playing & 1) {
                s32 h11 = self->m_sys->m_28;
                sub_DllSangoZukan_0002A5C4(h11, &slot->m_04);
                Unk_DllSangoZukan_MotionEntry *e = &self->m_table[slot->m_motion];
                if ((e->m_flags & 0x200) && (e->m_flags & 0x100)) {
                    Unk_DllSangoZukan_MotionQueueReq q;
                    Unk_DllSangoZukan_MotionEntry * h4 = e;
                    s16 h0 = h4->m_id;
                    q.m_req.m_id = h0;
                    u8 h1 = e->m_flags & 0x3f;
                    q.m_req.m_index = h1;
                    u16 h8 = (u8)e->m_flags;
                    u32 h14 = h8 >> 6;
                    q.m_req.m_mode = (h14) & 3;
                    q.m_req.m_loop = 1;
                    q.m_req.m_05 = 0;
                    q.m_req.m_heap = self->m_sys->m_heap;
                    q.m_slot = s;
                    s32 h5 = self->m_queue;
                    sub_DllSangoZukan_00027F00(h5, &q);
                }
                s32 h13 = (u16)h12;
                slot->m_motion = h13;
                slot->m_04 = 0;
                slot->m_playing = 0;
            } else if (!used[s]) {
                slot->m_playing |= 1;
            }
        }
    }
    for (int i = 0; i < 3; i++) {
        Unk_DllSangoZukan_MotionWindow *w = &self->m_windows[i];
        Unk_DllSangoZukan_MotionWindow * w_in = w;
        if (w_in->m_visible && w_in->m_slot == -1) {
            for (int s = 0; s < 6; s++) {
                void * h10 = self->m_slots[s].m_04;
                Unk_DllSangoZukan_MotionWindow * h7 = w_in;
                if (!h10) {
                    u32 h2 = w_in->m_index;
                    Call1(self, &self->m_table[h2], s, w_in, w_in);
                    h7->m_slot = s;
                    break;
                }
            }
        }
    }
    for (int i = 0; i < 3; i++) {
        nw::lyt::Pane *pane = self->m_windows[i].m_pane;
        if (self->m_windows[i].m_visible) {
            f32 h9 = 1.0f;
            pane->m_flag = (pane->m_flag & ~1) | 1;
            sub_DllSangoZukan_00000328(self->m_anim, self->m_windows[i].m_id, (self->m_windows[i].m_pos + 1.4f) * (h9 / 2.8f) * 100.0f);
        } else {
            pane->m_flag = pane->m_flag & 0xfe;
        }
    }
}
