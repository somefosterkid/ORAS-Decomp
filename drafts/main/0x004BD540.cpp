//@flags: fpreg
//! 0x004BD540 sub_main_004BD540
#include "types.h"
#include "main/Vec2.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "Unk_Window_004BD540.h"

static __forceinline nw::lyt::Vec2 MakeVec2_004BD540(const f32 &x, f32 y) {
    nw::lyt::Vec2 v;
    v.x = x;
    v.y = y;
    return v;
}

extern "C" {
Unk_WinFrameSize_004BD540 sub_main_004BD3C8(Unk_Window_004BD540 *self, s32 frameNum, const Unk_WinFrame_004BD540 *frames);
nw::lyt::Vec2 sub_004BCE84(Unk_Window_004BD540 *self);
u32 *sub_main_003239F8(Unk_main_vtable_005DBEB4 *dr, u32 *cmd, Unk_WinMaterial_004BD540 *mat);
u32 *sub_main_00323F80(Unk_main_vtable_005DBEB4 *dr, u32 *cmd, Unk_WinMaterial_004BD540 *mat, s32 a3);
s32 sub_main_004BCF10(Unk_main_vtable_005DBEB4 *dr, Unk_WinMaterial_004BD540 *mat, const nw::lyt::Vec2 *uv, f32 (*verts)[4]);
u32 *sub_main_00324CE8(Unk_main_vtable_005DBEB4 *dr, u32 *cmd, const f32 (*verts)[4], s32 count);
void sub_main_00324D90(Unk_main_vtable_005DBEB4 *dr, const f32 (*mtx)[4]);
void sub_main_00324DC8(Unk_main_vtable_005DBEB4 *dr, const nw::lyt::Vec2 *size, const nw::lyt::Vec2 *pos);
void sub_main_00324224(Unk_main_vtable_005DBEB4 *dr, const u32 *colors, u8 alpha);
u32 *sub_main_003248B4(Unk_main_vtable_005DBEB4 *dr, u32 *cmd);
void sub_main_003236FC(nw::lyt::Vec2 *uv, const nw::lyt::Vec2 *size, const Unk_WinTexSize_004BD540 *tex, s32 flip);
void sub_main_003238F8(nw::lyt::Vec2 *uv, const nw::lyt::Vec2 *size, const Unk_WinTexSize_004BD540 *tex, s32 flip);
void sub_main_003237F8(nw::lyt::Vec2 *uv, const nw::lyt::Vec2 *size, const Unk_WinTexSize_004BD540 *tex, s32 flip);
void sub_main_003235FC(nw::lyt::Vec2 *uv, const nw::lyt::Vec2 *size, const Unk_WinTexSize_004BD540 *tex, s32 flip);
u32 *sub_main_003244F4(Unk_main_vtable_005DBEB4 *dr, u32 *cmd);
}

static __forceinline void SetSize(Unk_WinTexSize_004BD540 *out, const u16 &w, s32 h) {
    out->w = w;
    out->h = h;
}

static __forceinline void GetTexSize(const Unk_WinMaterial_004BD540 *material, Unk_WinTexSize_004BD540 *out) {
    SetSize(out, material->m_34->m_8.w, material->m_34->m_8.h);
}

static __forceinline u32 *Finish(Unk_main_vtable_005DBEB4 *dr, u32 *cmd) {
    if (dr->m_24) {
        cmd = sub_main_003244F4(dr, cmd);
    }
    return cmd;
}

extern "C" u32 *sub_main_004BD540(Unk_Window_004BD540 *self, u32 *cmd, u32 param_3, Unk_main_vtable_005DBEB4 *dr) {
    Unk_Window_004BD540 *self_c = self;
    u32 *cmd_c = cmd;
    const Unk_WinFrame_004BD540 *frame;
    Unk_WinFrameSize_004BD540 fs = sub_main_004BD3C8(self_c, self_c->m_168, self_c->m_160);
    nw::lyt::Vec2 pt = sub_004BCE84(self_c);
    cmd_c = sub_main_003239F8(dr, cmd_c, self_c->m_164);
    cmd_c = sub_main_00323F80(dr, cmd_c, self_c->m_164, 1);
    const bool &cached = true;
    if (!self_c->m_169 || !self_c->m_164->m_4d_2) {
        self_c->m_d4 = sub_main_004BCF10(dr, self_c->m_164, self_c->m_15c, self_c->m_d8);
        self_c->m_169 = cached;
        self_c->m_164->SetFlag(2, true);
    }
    cmd_c = sub_main_00324CE8(dr, cmd_c, self_c->m_d8, self_c->m_d4);
    sub_main_00324D90(dr, self_c->m_80);
    {
        nw::lyt::Vec2 size;
        nw::lyt::Vec2 pos;
        size = MakeVec2_004BD540(self_c->m_48 - fs.l + self_c->m_138 - fs.r + self_c->m_13c, self_c->m_4c - fs.t + self_c->m_140 - fs.b + self_c->m_144);
        pos = MakeVec2_004BD540(pt.x + fs.l - self_c->m_138, pt.y - fs.t + self_c->m_140);
        sub_main_00324DC8(dr, &size, &pos);
    }
    sub_main_00324224(dr, self_c->m_148, self_c->m_b5);
    cmd_c = sub_main_003248B4(dr, cmd_c);
    {
        u32 white[4];
        white[0] = 0xffffffff;
        white[1] = 0xffffffff;
        white[2] = 0xffffffff;
        white[3] = 0xffffffff;
        sub_main_00324224(dr, white, self_c->m_b5);
    }
    f32 verts[6][4];
    nw::lyt::Vec2 uv[4];
    nw::lyt::Vec2 size;
    nw::lyt::Vec2 pos;
    size.x = 0.0f;
    size.y = 0.0f;
    switch (self_c->m_168) {
    case 1:
        {
            frame = &self_c->m_160[0];
            if (!(frame->m_4->m_30 & 3)) {
                return cmd_c;
            }
            cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
            cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
            Unk_WinTexSize_004BD540 tex = frame->m_4->TexSize();
            {
                pos = pt;
                size.x = self_c->m_48 - fs.r;
                size.y = fs.t;
                const Unk_WinFrame_004BD540 * frame_in = frame;
                { s32 arg1_3 = 0; sub_main_003236FC(uv, &size, &tex, arg1_3); }
                s32 count = sub_main_004BCF10(dr, frame_in->m_4, uv, verts);
                cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                sub_main_00324DC8(dr, &size, &pos);
                cmd_c = sub_main_003248B4(dr, cmd_c);
            }
            {
                pos.x = pt.x + self_c->m_48 - fs.r;
                pos.y = pt.y;
                size.x = fs.r;
                size.y = self_c->m_4c - fs.b;
                sub_main_003238F8(uv, &size, &tex, 1);
                s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                sub_main_00324DC8(dr, &size, &pos);
                cmd_c = sub_main_003248B4(dr, cmd_c);
            }
            {
                pos.x = pt.x + fs.l;
                pos.y = pt.y - self_c->m_4c + fs.b;
                size.x = self_c->m_48 - fs.l;
                size.y = fs.b;
                sub_main_003237F8(uv, &size, &tex, 4);
                s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                sub_main_00324DC8(dr, &size, &pos);
                cmd_c = sub_main_003248B4(dr, cmd_c);
            }
            {
                pos.x = pt.x;
                pos.y = pt.y - fs.t;
                size.x = fs.l;
                size.y = self_c->m_4c - fs.t;
                sub_main_003235FC(uv, &size, &tex, 2);
                s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                sub_main_00324DC8(dr, &size, &pos);
                cmd_c = sub_main_003248B4(dr, cmd_c);
            }
            break;
        }
    case 4:
        {
            Unk_WinTexSize_004BD540 tex;
            {
                frame = &self_c->m_160[0];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    pos = pt;
                    size.x = self_c->m_48 - fs.r;
                    size.y = fs.t;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003236FC(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[1];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    pos.x = pt.x + self_c->m_48 - fs.r;
                    pos.y = pt.y;
                    size.x = fs.r;
                    size.y = self_c->m_4c - fs.b;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003238F8(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[3];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    pos.x = pt.x + fs.l;
                    pos.y = pt.y - self_c->m_4c + fs.b;
                    size.x = self_c->m_48 - fs.l;
                    size.y = fs.b;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003237F8(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[2];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    pos.x = pt.x;
                    pos.y = pt.y - fs.t;
                    size.x = fs.l;
                    size.y = self_c->m_4c - fs.t;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003235FC(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
        }
        break;
    case 8:
        {
            Unk_WinTexSize_004BD540 tex;
            {
                frame = &self_c->m_160[0];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    pos = pt;
                    size.x = fs.l;
                    size.y = fs.t;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003236FC(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[6];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    size.x = self_c->m_48 - fs.l - fs.r;
                    size.y = fs.t;
                    pos.x = pt.x + fs.l;
                    pos.y = pt.y;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003236FC(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[1];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    size.x = fs.r;
                    size.y = fs.t;
                    pos.x = pt.x + self_c->m_48 - fs.r;
                    pos.y = pt.y;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003238F8(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[5];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    size.x = fs.r;
                    size.y = self_c->m_4c - fs.t - fs.b;
                    pos.x = pt.x + self_c->m_48 - fs.r;
                    pos.y = pt.y - fs.t;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003238F8(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[3];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    size.x = fs.r;
                    size.y = fs.b;
                    f32 v_4c = self_c->m_4c;
                    pos.x = pt.x + self_c->m_48 - fs.r;
                    pos.y = pt.y - v_4c + fs.b;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003237F8(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[7];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    size.x = self_c->m_48 - fs.l - fs.r;
                    size.y = fs.b;
                    pos.x = pt.x + fs.l;
                    pos.y = pt.y - self_c->m_4c + fs.b;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003237F8(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[2];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    size.x = fs.l;
                    size.y = fs.b;
                    pos.x = pt.x;
                    pos.y = pt.y - self_c->m_4c + fs.b;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003235FC(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
            {
                frame = &self_c->m_160[4];
                if (frame->m_4->m_30 & 3) {
                    cmd_c = sub_main_003239F8(dr, cmd_c, frame->m_4);
                    cmd_c = sub_main_00323F80(dr, cmd_c, frame->m_4, 1);
                    size.x = fs.l;
                    size.y = self_c->m_4c - fs.t - fs.b;
                    pos.x = pt.x;
                    pos.y = pt.y - fs.t;
                    GetTexSize(frame->m_4, &tex);
                    sub_main_003235FC(uv, &size, &tex, frame->m_0);
                    s32 count = sub_main_004BCF10(dr, frame->m_4, uv, verts);
                    cmd_c = sub_main_00324CE8(dr, cmd_c, verts, count);
                    sub_main_00324DC8(dr, &size, &pos);
                    cmd_c = sub_main_003248B4(dr, cmd_c);
                }
            }
        }
        break;
    }
    return Finish(dr, cmd_c);
}
