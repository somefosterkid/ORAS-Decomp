//@flags: fpreg
//! DllBox:0x0000E314 sub_DllBox_0000E314
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000001F8.h"
#include "proto/sub_DllBox_00011A14.h"
#include "proto/sub_DllBox_000122D0.h"

extern "C" {
void sub_DllBox_00010FFC(Unk_DllBoxUiCtx *, u8 *, u32, u32);
void sub_DllBox_000001B8(void *, u32, u32, u32);
s32 sub_DllBox_00000190(Unk_main_vtable_005E0D68 *, u32);
void sub_DllBox_000001D0(u32, u32, s32, u32);
void sub_DllBox_000132B4(Unk_DllBoxDispatch *, Unk_DllBoxSink *, s16, u8);
s32 sub_DllBox_00000188(Unk_DllBoxSink *, u32);
s32 sub_DllBox_00012CCC(Unk_DllBoxDispatch *, u32);
u32 sub_DllBox_00000468(Unk_DllBoxSink *);
s32 sub_DllBox_00000180(Unk_DllBoxSink *);
void sub_DllBox_00000478(Unk_DllBoxSink *, u32);
s32 sub_DllBox_00000490(Unk_DllBoxSink *, u32);
s32 sub_DllBox_00000498(Unk_DllBoxSink *);
s32 sub_DllBox_000001E8(Unk_DllBoxSink *);
s32 sub_DllBox_000001F0(Unk_DllBoxSink *);
u16 sub_DllBox_00000198(Unk_DllBoxSink *);
s32 sub_DllBox_000004A0(Unk_DllBoxSink *);
s32 sub_DllBox_000004A8(Unk_DllBoxSink *);
void sub_DllBox_00010F50(Unk_DllBoxMenu *);
void sub_DllBox_00010D08(Unk_DllBoxMenu *);
void sub_DllBox_000002E8(u32, u32, u32, u32);
extern u32 data_DllBox_000204F8[][3];
extern u32 data_DllBox_000208D0[][2];
extern u16 data_DllBox_00020E10[];
}

static __forceinline void BuildItem(Unk_DllBoxDispatch *disp, Unk_DllBoxSink *sink, s16 id, u8 kind) {
    sub_DllBox_000132B4(disp, sink, id, kind);
}

static __forceinline void StartFade(Unk_DllBoxMenu *self, u32 state, u32 mode) {
    self->m_48 = 0;
    self->m_04.m_3c = state;
    self->m_48 = 0;
    sub_DllBox_000002E8(2, 0, 8, 0);
    self->m_44 = mode;
}

extern "C" s32 sub_DllBox_0000E314(Unk_DllBoxMenu *self, s32 state) {
    Unk_DllBoxMenuCursor *cursor = &self->m_04;
    Unk_DllBoxMenuView *view = self->m_50;
    switch (state) {
    case 0:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        sub_DllBox_000001F8(0, 0, 0);
    default:
        return 0x3A;
    case 1:
        {
            sub_DllBox_00010FFC(view->m_00, view->m_08, cursor->m_1e, 0);
            Unk_DllBoxMenuView *v = self->m_50;
            int const &c0 = 0x33; self->m_04.m_3c = c0;
            v->m_558 = 0;
            s32 done = 0xC;
            return done;
        }
    case 2:
        {
            Unk_DllBoxUiCtx *ctx = view->m_00;
            for (s32 i = 0; i < 6; i++) {
                sub_DllBox_000001B8(ctx->m_04, 2, data_DllBox_000204F8[i][0], 0);
            }
            ctx = view->m_00;
            for (s32 i = 0; i < 3; i++) {
                sub_DllBox_000001B8(ctx->m_04, 2, data_DllBox_000208D0[i][0], 0);
            }
            sub_DllBox_000122D0(self, 0, 0, -1);
            if (cursor->m_1e < 0x1E && (u16)cursor->m_20 == 0xFF && sub_DllBox_00000190(cursor->m_00->m_08, 3)) {
                sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                sub_DllBox_00011A14(view->m_00, 7, &self->m_54, view->m_520, 0);
                self->m_04.m_3c = 0x3D;
                return 4;
            }
            BuildItem(&self->m_50->m_504, self->m_50->m_520, cursor->m_20, cursor->m_1e);
            if (sub_DllBox_00000188(view->m_520, 2)) {
                sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                sub_DllBox_00011A14(view->m_00, 0x1E, &self->m_54, view->m_520, 0);
                self->m_04.m_3c = 0x3D;
                return 4;
            }
            if (cursor->m_1e >= 0x1E) {
                if (!sub_DllBox_00012CCC(&view->m_504, 1 << (cursor->m_1e - 0x1E))) {
                    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                    sub_DllBox_00011A14(view->m_00, 0x1D, &self->m_54, view->m_520, 0);
                    self->m_04.m_3c = 0x3D;
                    return 4;
                }
                Unk_DllBoxSink *sink = view->m_520;
                u32 mask = 0;
                BuildItem(&view->m_504, sink, cursor->m_20, cursor->m_1e);
                u32 saved = sub_DllBox_00000468(sink);
                if (sub_DllBox_00000180(sink) || sub_DllBox_00000188(sink, 2)) {
                    sub_DllBox_00000478(sink, saved);
                } else {
                    for (u32 i = 0; i < 7; i++) {
                        if (sub_DllBox_00000490(sink, data_DllBox_00020E10[i])) {
                            mask |= 1 << i;
                        }
                    }
                    sub_DllBox_00000478(sink, saved);
                    if (mask) {
                        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                        sub_DllBox_00011A14(view->m_00, 0x20, &self->m_54, view->m_520, 0);
                        self->m_04.m_3c = 0x3D;
                        return 4;
                    }
                }
            }
            Unk_DllBoxSink *sink = view->m_520;
            {
                Unk_DllBoxDispatch *disp = &view->m_504;
                s32 id = cursor->m_20;
                u8 kind = cursor->m_1e;
                sub_DllBox_000132B4(disp, sink, id, kind);
            }
            if (!sub_DllBox_00000498(sink)) {
                sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                sub_DllBox_00011A14(view->m_00, 0x21, &self->m_54, view->m_520, 0);
                self->m_04.m_3c = 0x3D;
                return 4;
            }
            if (sub_DllBox_000001E8(view->m_520) == 0x286 && sub_DllBox_000001F0(view->m_520)) {
                sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                sub_DllBox_00011A14(view->m_00, 0x1F, &self->m_54, view->m_520, 0);
                self->m_04.m_3c = 0x3D;
                return 4;
            }
            if ((u32)(sub_DllBox_00000198(view->m_520) - 0x290) <= 0x1D) {
                sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                sub_DllBox_00011A14(view->m_00, 0x22, &self->m_54, view->m_520, 0);
                self->m_04.m_3c = 0x3D;
                return 4;
            }
            s32 result = sub_DllBox_000004A0(view->m_520);
            if (result) {
                sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                switch (result) {
                case 2:
                    const s32 &k = 0x22;
                    const s32 &k_2 = 0;
                    sub_DllBox_00011A14(view->m_00, k, &self->m_54, view->m_520, k_2);
                    break;
                default:
                    sub_DllBox_00011A14(view->m_00, 0x1F, &self->m_54, view->m_520, 0x22);
                    break;
                case 3:
                case 4:
                    sub_DllBox_00011A14(view->m_00, 0x1F, &self->m_54, view->m_520, 0);
                    break;
                }
                self->m_04.m_3c = 0x3D;
                return 4;
            }
            if (sub_DllBox_000004A8(view->m_520)) {
                sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                const s32 &k_5 = 0x1F;
                const s32 &k_6 = 0;
                sub_DllBox_00011A14(view->m_00, k_5, &self->m_54, view->m_520, k_6);
                self->m_04.m_3c = 0x3D;
                return 4;
            }
            sub_DllBox_00010F50(self);
            sub_DllBox_00011A14(view->m_00, 0x1C, &self->m_54, view->m_520, 0);
            return 0x3E;
        }
    case 3:
        sub_DllBox_00010D08(self);
        const s32 &k_4 = 1;
        const s32 &k_3 = 0x6B;
        StartFade(self, k_3, k_4);
        return 2;
    }
}
