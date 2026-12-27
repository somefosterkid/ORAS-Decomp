//! DllSangoIntro:0x00001D38 sub_DllSangoIntro_00001D38
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_00001D38.h"

typedef Unk_DllSangoIntro_00001D38_Intro Intro;
typedef Unk_DllSangoIntro_00001D38_Window Window;
typedef Unk_DllSangoIntro_00001D38_Screen Screen;
typedef Unk_DllSangoIntro_00001D38_Layout Layout;
typedef Unk_DllSangoIntro_00001D38_Pane Pane;
typedef Unk_DllSangoIntro_00001D38_Anim Anim;
typedef Unk_DllSangoIntro_00001D38_Sound Sound;

extern "C" s32 data_DllSangoIntro_00008200[][2];

extern "C" void sub_DllSangoIntro_00000400(u32 a, u32 b, s32 c, u32 d);
extern "C" void *sub_DllSangoIntro_00000408(void *a);
extern "C" void sub_DllSangoIntro_00000410(void *a, void *b);
extern "C" void sub_DllSangoIntro_00000418(void *a, void *b);
extern "C" void sub_DllSangoIntro_00000420(void *a, void *b, s32 c, s32 d);
extern "C" u8 sub_DllSangoIntro_00000428(Anim *a);
extern "C" void sub_DllSangoIntro_00000430(Anim *a, s32 b);
extern "C" Pane *sub_DllSangoIntro_00000438(Layout *set, u32 idx);
extern "C" int sub_DllSangoIntro_00000440(Layout *set, u32 id);
extern "C" void sub_DllSangoIntro_00000448(Layout *set, u32 id);
extern "C" void sub_DllSangoIntro_00000450(Layout *set, u32 id, u32 on);
extern "C" void sub_DllSangoIntro_00000458(Layout *set, u32 id, u32 on);
extern "C" void sub_DllSangoIntro_00000460(Layout *set, u32 id, f32 frame);
extern "C" void sub_DllSangoIntro_00000468(Sound *a, s32 b);
extern "C" void sub_DllSangoIntro_00000470(Sound *a, s32 b, s32 c);
extern "C" s32 sub_DllSangoIntro_00000478(void);
extern "C" void sub_DllSangoIntro_00000480(s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllSangoIntro_00000488(void *a, s32 b);
extern "C" void sub_DllSangoIntro_00000490(void *a);
extern "C" void sub_DllSangoIntro_00000498(void *a, void *b, s32 c);
extern "C" void sub_DllSangoIntro_000004A0(void *a, void *b, s32 c);
extern "C" void sub_DllSangoIntro_000004A8(void *a, void *b, s32 c);
extern "C" void sub_DllSangoIntro_000004B0(void *a, void *b, s32 c, s32 d, s32 e, s32 f);
extern "C" s32 sub_DllSangoIntro_000004B8(void *a);
extern "C" void sub_DllSangoIntro_000036DC(Window *w, s32 msg, s32 flag);
extern "C" void sub_DllSangoIntro_000039B4(Window *w, s32 flag);
extern "C" void sub_DllSangoIntro_000046BC(Screen *s);

static __forceinline bool IsDone(u8 mode, u8 busy) {
    return mode == 1 && !busy;
}

static __forceinline bool IsTalkEnd(Window *w) {
    return IsDone(w->m_8->m_2C, sub_DllSangoIntro_00000428(w->m_8->m_1C));
}

static __forceinline void RestartAnim(Window *w) {
    sub_DllSangoIntro_00000430(w->m_8->m_1C, 1);
    w->m_8->m_1C->vf3();
    w->m_1E = 0;
}

static __forceinline void ShowMessage(Intro *self, Window *w, s32 msg, const s32 &flag) {
    w->m_8->m_1C->vf3();
    sub_DllSangoIntro_000036DC(w, msg, flag);
    self->m_18->m_28->m_1D = flag;
    self->m_34++;
}

static __forceinline void SetMessage(Intro *self, s32 flag) {
    sub_DllSangoIntro_000036DC(self->m_18->m_28, data_DllSangoIntro_00008200[self->m_34][self->m_40], flag);
}

static __forceinline bool IsScreenReady(Screen *s) {
    return s->m_20 == 9 && (sub_DllSangoIntro_00000440(s->m_74, 9) || sub_DllSangoIntro_00000440(s->m_74, 0xB));
}

static __forceinline void StartPaneAnim(Layout *l, const u32 id) {
    sub_DllSangoIntro_00000450(l, id, 0);
    sub_DllSangoIntro_00000458(l, id, 1);
}

static __forceinline void Piece1(Intro *self, s32 val1) { if ( self -> m_24 ) { self -> m_18 -> m_24 -> m_24 = val1 ; } else { self -> m_18 -> m_24 -> m_24 = 6 ; } }
extern "C" void sub_DllSangoIntro_00001D38(Intro *self)
{
    Intro * h1 = self;
    switch (self->m_20) {
    case 14:
        if (self->m_30 == 0) {
            SetMessage(self, 0);
            self->m_34++;
            self->m_30++;
            break;
        }
        if (!IsTalkEnd(self->m_18->m_28) || !self->m_44) {
            break;
        }
        sub_DllSangoIntro_00000400(0x60000, 0, -1, 0);
        self->m_30 = 0;
        self->m_24 = 1;
        self->m_20++;
    case 15:
        if (self->m_30 == 0) {
            self->m_18->m_24->m_20 = 8;
            self->m_18->m_24->m_24 = 0;
            ShowMessage(self, self->m_18->m_28, data_DllSangoIntro_00008200[self->m_34][self->m_40], 0);
            self->m_30++;
        } else if (IsTalkEnd(self->m_18->m_28) && self->m_44) {
            sub_DllSangoIntro_00000400(0x60000, 0, -1, 0);
            self->m_18->m_28->m_1D = 1;
            RestartAnim(self->m_18->m_28);
            Piece1(self, 1);
            self->m_30 = 0;
            self->m_20++;
        }
        break;
    case 16:
        if (self->m_18->m_24->m_20 != 9) {
            break;
        }
        sub_DllSangoIntro_00000438(self->m_18->m_24->m_74, 0x59)->m_B7_0 = 1;
        if (!IsScreenReady(self->m_18->m_24)) {
            break;
        }
        Intro * h0 = self;
        if (self->m_46) {
            if (self->m_40 == 1) {
                sub_DllSangoIntro_00000400(0x60004, 0, -1, 0);
                Screen *s = self->m_18->m_24;
                sub_DllSangoIntro_00000448(s->m_74, 0xB);
                StartPaneAnim(s->m_74, 0xC);
                sub_DllSangoIntro_00000460(s->m_74, 0xC, 0.0f);
            }
            self->m_40 = 0;
        } else if (self->m_47) {
            if (self->m_40 == 0) {
                sub_DllSangoIntro_00000400(0x60004, 0, -1, 0);
                Screen *s = self->m_18->m_24;
                sub_DllSangoIntro_00000448(s->m_74, 9);
                StartPaneAnim(s->m_74, 0xA);
                sub_DllSangoIntro_00000460(s->m_74, 0xA, 0.0f);
            }
            self->m_40 = 1;
        } else if (self->m_45) {
            sub_DllSangoIntro_00000400(0x60001, 0, -1, 0);
            Screen *s = self->m_18->m_24;
            if (self->m_40) {
                {
                    Layout *l = s->m_74;
                    sub_DllSangoIntro_00000450(l, 0x11, 0);
                    const s32 &k = 0x11;
                    sub_DllSangoIntro_00000458(l, k, 1);
                }
            } else {
                StartPaneAnim(s->m_74, 0x10);
            }
            Sound &snd = self->m_18->m_10->m_0->m_129A0;
            sub_DllSangoIntro_00000468(&snd, self->m_40 != 0);
            sub_DllSangoIntro_00000470(&snd, 1, 1);
            h0->m_20++;
        }
        break;
    case 17:
        if (self->m_30 == 0) {
            sub_DllSangoIntro_00000438(self->m_18->m_24->m_74, 0x59)->m_B7_0 = 0;
            SetMessage(self, 0);
            self->m_18->m_28->m_1D = 0;
            self->m_34++;
            self->m_30++;
        } else if (IsTalkEnd(self->m_18->m_28) && self->m_44) {
            sub_DllSangoIntro_00000400(0x60000, 0, -1, 0);
            RestartAnim(self->m_18->m_28);
            self->m_30 = 0;
            self->m_20++;
        }
        break;
    case 18:
        if (self->m_30 == 0) {
            sub_DllSangoIntro_00000480(2, 0, 2, 0);
            self->m_30++;
        } else if (sub_DllSangoIntro_00000478()) {
            self->m_1C = 3;
        }
        break;
    case 19:
        if (self->m_30 == 0) {
            SetMessage(self, 1);
            self->m_18->m_28->m_1D = 1;
            self->m_34++;
            self->m_30++;
        } else if (IsTalkEnd(self->m_18->m_28)) {
            self->m_30 = 0;
            self->m_20++;
        }
        break;
    case 20:
        if (self->m_30 == 0) {
            self->m_18->m_2D = 2;
            sub_DllSangoIntro_00000488(self->m_18->m_20, 1);
            sub_DllSangoIntro_00000490(self->m_18->m_20);
            self->m_30++;
            break;
        }
        if (self->m_18->m_2D == 2) {
            break;
        }
        if (!(self->m_18->m_2D)) {
            Screen *s = self->m_18->m_24;
            s->m_78->m_B7_0 = 0;
            if (s->m_48) {
                void *obj = sub_DllSangoIntro_00000408(s->m_48);
                sub_DllSangoIntro_00000498(obj, s->m_8C, 1);
                sub_DllSangoIntro_000004A0(obj, s->m_8C, 0x1D);
                sub_DllSangoIntro_000004A8(obj, s->m_98, 0);
                s->m_9C = 1;
            }
            Screen * h2 = s;
            if (h2->m_4C && h2->m_A4 == 2) {
                sub_DllSangoIntro_000004B0(h2->m_A0, sub_DllSangoIntro_00000408(h2->m_48), 1, 0x1D, 1, 0x1E);
                h2->m_A4 = 3;
            }
            h2->m_20 = 0xA;
            self->m_20++;
        } else {
            self->m_20 = 0xF;
            self->m_34 = 1;
            self->m_24 = 0;
        }
        self->m_30 = 0;
        sub_DllSangoIntro_00000488(self->m_18->m_20, 0);
        break;
    case 21:
        if (self->m_30 == 0) {
            ShowMessage(self, self->m_18->m_28, data_DllSangoIntro_00008200[self->m_34][self->m_40], 0);
            h1->m_30++;
        } else if (self->m_30 >= 1) {
            if (IsTalkEnd(self->m_18->m_28) && self->m_44) {
                if (self->m_34 >= 6) {
                    if (sub_DllSangoIntro_000004B8(self->m_18->m_24->m_98)) {
                        sub_DllSangoIntro_00000400(0x60000, 0, -1, 0);
                        Screen *s = self->m_18->m_24;
                        s->m_78->m_B7_0 = 1;
                        sub_DllSangoIntro_000046BC(s);
                        if (s->m_48 && s->m_9C) {
                            void *obj = sub_DllSangoIntro_00000408(s->m_48);
                            sub_DllSangoIntro_00000410(obj, s->m_8C);
                            sub_DllSangoIntro_00000418(obj, s->m_98);
                            s->m_9C = 0;
                        }
                        if (s->m_4C && s->m_A4 == 3) {
                            sub_DllSangoIntro_00000420(s->m_A0, sub_DllSangoIntro_00000408(s->m_48), 1, 0x1E);
                            s->m_A4 = 2;
                        }
                        s->m_20 = 0xB;
                        s->m_24 = 0;
                        RestartAnim(self->m_18->m_28);
                        self->m_18->m_18->m_14->m_181D = 0;
                        self->m_30 = 0;
                        self->m_2C = 3;
                        self->m_34 = 0;
                        sub_DllSangoIntro_000039B4(self->m_18->m_28, 1);
                        self->m_38 = 3;
                        self->m_20++;
                    }
                } else {
                    sub_DllSangoIntro_00000400(0x60000, 0, -1, 0);
                    const s32 &k_2 = 1;
                    ShowMessage(self, self->m_18->m_28, data_DllSangoIntro_00008200[self->m_34][self->m_40], k_2);
                }
            }
            if (sub_DllSangoIntro_000004B8(self->m_18->m_24->m_98)) {
                self->m_18->m_28->m_1D = 0;
            }
        }
        break;
    default:
        self->m_1C = 2;
        break;
    }
}
