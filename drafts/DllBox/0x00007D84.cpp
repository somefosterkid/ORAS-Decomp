//@flags: fpreg
//! DllBox:0x00007D84 sub_DllBox_00007D84
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBoxBrowse.h"
#include "main/Unk_004D3620.h"
#include "Unk_main_small_00353EDC.h"

extern "C" s32 sub_001EEFAC(void *);
extern "C" void sub_003571A4(void *);
extern "C" void sub_00362BD0(void *, s32, s32, s32, Unk_main_vtable_005DD490 *);
extern "C" void sub_004C6634(Vec3 *, void *, s32, u32);
extern "C" u32 sub_004C5930(Unk_Tiny65_E *);
extern "C" void sub_003613D0(void *, s32, u32, const Vec3 *);
extern "C" void sub_00361A10(void *, s32, u32, u32);
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_DllBox_0001C3EC(u8 *);
extern "C" void *sub_DllBox_00012938(u8 *, s32);
extern "C" void sub_DllBox_00017998(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowseIcons *, s32, void *, Unk_DllBoxSink *, u8 *, s32, u32, u8 *);
extern "C" void sub_DllBox_000125DC(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowseIcons *, s32, void *, Unk_DllBoxSink *, u8 *, s32, u32, s32, s32, u32, u8 *);
extern "C" void sub_DllBox_000184FC(Unk_DllBoxBrowseUi *, u32, u32, u32, u32);
extern "C" void sub_DllBox_0001145C(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowseFlags *, u32, u32, u32, u32);
extern "C" void sub_DllBox_000177F0(Unk_DllBoxBrowse *, s32, u32);
extern "C" void sub_DllBox_00012230(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_00012154(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_000120E0(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_0001B10C(Unk_DllBoxBrowseUi *, u8 *);
extern "C" void sub_DllBox_00012520(Unk_DllBoxBrowseUi *, s32, s32, s32);
extern "C" void sub_DllBox_0001046C(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_00010390(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_000102D8(Unk_DllBoxBrowse *, s32);
extern "C" s32 sub_DllBox_00013384(Unk_DllBoxBrowse *);
extern "C" void sub_DllBox_00004178(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_00011350(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_0001BAD0(Unk_DllBoxBrowseUi *, u8 *);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *, u32);
extern "C" void sub_DllBox_000122D0(Unk_DllBoxBrowse *, u32, u32, u32);
extern "C" s32 sub_DllBox_0000E9C0(Unk_DllBoxBrowseUi *, s32);
extern "C" void sub_DllBox_0000FC88(Unk_DllBoxBrowseUi *, u32, Vec3 *, u32);
extern "C" u32 sub_DllBox_00001B98(Unk_DllBoxBrowse *);
extern "C" u32 sub_DllBox_00012420(Unk_DllBoxBrowse *, u32);

static __forceinline void DllBoxSetIcons(Unk_DllBoxBrowseIcons *icons, void *item, void *b, void *a, Unk_main_Heap *host)
{
    icons->m_00 = item;
    icons->m_04 = a;
    icons->m_08 = b;
    Unk_main_Heap * host_in = host;
    icons->m_14 = host_in;
}

static __forceinline void DllBoxSetNames(Unk_DllBoxBrowseUi *ui, Unk_DllBoxBrowseIcons *icons, void *res, Unk_DllBoxSink *sink, u8 *name, u32 attr, u8 *extra)
{
    sub_DllBox_000125DC(ui, icons, 0, res, sink, name, 6, static_cast<Unk_004D3620 *>(icons->m_00)->sub_004D3620(), 30, 0, attr, extra);
}

static __forceinline void DllBoxHide(Unk_DllBoxBrowseUi *ui, u32 v)
{
    sub_00361A10(ui->m_04, 2, 0x10C, v);
    sub_00361A10(ui->m_04, 2, 0x10E, v);
}

extern "C" u32 sub_DllBox_00007D84(Unk_DllBoxBrowse *self)
{
    Unk_DllBoxBrowseCursor *c = &self->m_04;
    {
        Unk_DllBoxBrowseWork *work = self->m_50;
        switch (work->m_558) {
        case 0:
            {
                if (!sub_001EEFAC(work->m_00->m_04)) {
                    return 0x6E;
                }
                DllBoxSetIcons(&work->m_504, c->m_00->m_0c, c->m_00->m_08, c->m_00->m_04, self->m_54.field_4);
                sub_DllBox_0001C3EC(work->m_08.m_00);
                sub_DllBox_00017998(work->m_00, &work->m_504, c->m_20, sub_DllBox_00012938(work->m_08.m_00, 0), work->m_520, c->m_04, 0, c->m_34, c->m_28);
                {
                    Unk_DllBoxBrowseUi *ui = work->m_00;
                    Unk_DllBoxBrowseIcons *icons = &work->m_504;
                    void *res = sub_DllBox_00012938(work->m_08.m_00, 3);
                    u8 *name = c->m_04;
                    u32 attr = c->m_34;
                    u8 *extra = c->m_28;
                    Unk_DllBoxSink *sink = work->m_520;
                    sub_DllBox_000125DC(ui, icons, 0, res, sink, name, 6, static_cast<Unk_004D3620 *>(icons->m_00)->sub_004D3620(), 30, 0, attr, extra);
                }
                Unk_DllBoxBrowseUi *ui = work->m_00;
                Unk_DllBoxBrowseRec *recs = (Unk_DllBoxBrowseRec *)sub_DllBox_00012938(work->m_08.m_00, 1);
                for (s32 i = 0; i < 30; i++) {
                    sub_00361A10(ui->m_04, 2, recs[i].m_00, 0);
                }
                Unk_main_vtable_005DD490 *handle = &self->m_54;
                Unk_DllBoxBrowseUi *ui2 = work->m_00;
                sub_003571A4(ui2->m_34);
                sub_00362BD0(ui2->m_04, 1, 0x323, 0x7F, handle);
                Unk_DllBoxBrowseFlags *flags = &c->m_opt;
                Unk_DllBoxBrowseUi *ui4 = work->m_00;
                sub_DllBox_000184FC(ui4, flags->b0, flags->b2, flags->b4, flags->b6);
                sub_DllBox_0001145C(ui4, flags, flags->b1, flags->b3, flags->b5, flags->b7);
                s32 result = 0;
                work->m_04->m_28->Update();
                s32 mode = c->m_00->m_24;
                if (mode == 0) {
                    sub_DllBox_00012520(work->m_00, 1, 1, 1);
                    sub_DllBox_0001046C(self, work->m_564);
                } else if (mode == 1) {
                    sub_DllBox_00012520(work->m_00, 0, 0, 0);
                    sub_DllBox_00010390(self, work->m_564);
                } else if (mode == 2) {
                    sub_DllBox_00012520(work->m_00, 0, 0, 0);
                    sub_DllBox_000102D8(self, work->m_564);
                } else if (mode == 3) {
                    sub_DllBox_00012520(work->m_00, 1, 1, 0);
                    result = sub_DllBox_00013384(self);
                } else if (mode == 4 || mode == 5) {
                    sub_DllBox_00012520(work->m_00, 0, 0, 0);
                    sub_DllBox_00004178(self, 0x8B);
                } else {
                    sub_0014EA9C(0, 0, 0);
                }
                sub_DllBox_000177F0(self, c->m_20, c->m_1e);
                sub_DllBox_00012230(self, 1);
                sub_DllBox_00012154(self, 0);
                sub_DllBox_000120E0(self, 0);
                if (c->m_1e >= 30) {
                    sub_DllBox_0001B10C(work->m_00, work->m_08.m_00);
                    Unk_DllBoxBrowseUi *ui3 = work->m_00;
                    DllBoxHide(ui3, 0);
                    if (c->m_00->m_24 == 0 || c->m_00->m_24 == 3) {
                        sub_DllBox_00011350(self, 0);
                    }
                    work->m_558++;
                } else if (c->m_00->m_24 == 1) {
                    sub_DllBox_0001BAD0(work->m_00, work->m_08.m_00);
                    work->m_558 = 3;
                } else if (result != 0) {
                    work->m_558 = 2;
                } else {
                    break;
                }
                return 0x6E;
            }
        case 1:
            {
                Vec3 pos;
                sub_004C6634(&pos, work->m_00->m_04, 2, 0x116);
                if (pos.x < 0.0f) {
                    if (c->m_00->m_24 == 3) {
                        if (sub_DllBox_00013384(self) != 0) {
                            work->m_558++;
                        } else {
                            break;
                        }
                    } else {
                        Unk_DllBoxBrowseParent *slot = work->m_04;
                        sub_DllBox_000122D0(self, 1, 0, sub_DllBox_00012334(slot, sub_004C5930(slot->m_1c)));
                        break;
                    }
                }
                return 0x6E;
            }
        case 2:
            {
                Unk_DllBoxBrowseUi *ui = work->m_00;
                s32 tray = c->m_20;
                u32 index = c->m_1e;
                if (!sub_DllBox_0000E9C0(ui, 1)) {
                    return 0x6E;
                }
                Vec3 pos;
                if (tray == 0xFF) {
                    sub_DllBox_0000FC88(ui, index, &pos, 1);
                } else {
                    sub_DllBox_0000FC88(ui, index, &pos, 0);
                }
                pos.x += 4.0f;
                pos.y += -8.0f;
                sub_003613D0(ui->m_04, 2, 0x24F, &pos);
                sub_00361A10(ui->m_04, 2, 0x24F, 1);
                break;
            }
        case 3:
            {
                Vec3 pos;
                sub_004C6634(&pos, work->m_00->m_04, 2, 0x116);
                if (pos.x < 160.0f) {
                    return 0x6E;
                }
                break;
            }
        default:
            return 0x6E;
        }
        work->m_558 = 0;
    }
    return sub_DllBox_00012420(self, sub_DllBox_00001B98(self));
}
