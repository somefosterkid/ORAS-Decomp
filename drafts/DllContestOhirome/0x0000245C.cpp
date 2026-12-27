//@flags: fpreg
//! DllContestOhirome:0x0000245C sub_DllContestOhirome_0000245C
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "DllBattle/BtlPlaceArg.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "DllContest/Unk_DllContestUi.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003530.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003530_4.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003530_C.h"
#include "DllContestOhirome/OhiromeButtons.h"
#include "DllSparring/SparringArchive.h"

extern "C" s32 sub_DllContestOhirome_00000290(Unk_OhiromeUi_Screen *screen);
extern "C" u32 sub_DllContestOhirome_00000378(void *layout, void *a1, SparringArchive *archive, s32 file, s32 a4, s32 a5);
extern "C" void *sub_DllContestOhirome_00000390(void *dst, const void *src, u32 size);
extern "C" void sub_DllContestOhirome_00000398(Unk_ContestFx *fx, SparringArchive *archive, const BtlPlaceArg *arg, Unk_DllContestOhirome_vtable_00003530_4 *owner, bool flag);
extern "C" s32 sub_DllContestOhirome_000003A0(void *layout, u32 from, void *to, u32 flags);
extern "C" void sub_DllContestOhirome_000003A8(s32, void *layout, void *res, u32 flags);
extern "C" void sub_DllContestOhirome_000003B0(Unk_ContestFx *fx, void *res, const BtlPlaceArg *arg, Unk_DllContestOhirome_vtable_00003530_4 *owner, bool flag);
extern "C" void sub_DllContestOhirome_000003B8(void *pane);
extern "C" void sub_DllContestOhirome_000003C8(Unk_main_Sheet0034CE9C *sheet, Unk_main_Heap *heap, u32 id, void *pane, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, void *callback);
extern "C" void sub_DllContestOhirome_000003D0(Unk_main_Sheet0034CE9C *sheet, s32 id);
extern "C" s32 sub_DllContestOhirome_000003D8(Unk_OhiromeUi_Screen *screen);
extern "C" void sub_DllContestOhirome_000003E0(Unk_ContestFx *fx, s32 anim);
extern "C" void sub_DllContestOhirome_000003E8(Unk_ContestFx *fx, s32 anim);
extern "C" void sub_DllContestOhirome_000003F0(Unk_ContestFx *fx, s32 anim);
extern "C" void sub_DllContestOhirome_000003F8(Unk_main_Sheet0034CE9C *sheet, u32 id, u32 mode);
extern "C" const Unk_OhiromeButtonTable data_DllContestOhirome_00003070;
extern "C" const BtlPlaceArg data_DllContestOhirome_00003094;
extern "C" const BtlPlaceArg data_DllContestOhirome_000030D8;

static __forceinline void Call1(Unk_main_Sheet0034CE9C * a0, const s32 &a1) { sub_DllContestOhirome_000003D0(a0, a1); }
//! DllContestOhirome:0x0000245C sub_DllContestOhirome_0000245C
extern "C" void sub_DllContestOhirome_0000245C(Unk_DllContestOhirome_vtable_00003530 *self) {
    void *res;
    {
        Unk_OhiromeUi_Screen *screen = self->m_c->m_1c;
        Unk_main_Heap13 *heap = self->m_4->m_sys.m_heap;
        u32 zero = 0;
        Unk_DllContestOhirome_vtable_00003530 * arg1_0;
        void *work = screen->m_6c;
        void *layout = screen->m_80;
        {
            SparringArchive archive(heap->vf13(), 0x116, 1);
            u32 id = sub_DllContestOhirome_00000378(layout, work, &archive, 0, 1, 0);
            self->m_30 = id;
            screen->m_a18 = id;
        }
        Unk_main_Heap13 * heap_t81 = heap;
        SparringArchive *archive = ::new (heap_t81) SparringArchive(heap_t81, 0xfa, 1);
        self->m_10 = ::new (heap) Unk_ContestFx;
        {
            BtlPlaceArg arg;
            sub_DllContestOhirome_00000390(&arg, &data_DllContestOhirome_00003094, sizeof(arg));
            arg.place.pos.Set(0.0f, -1000.0f, 0.0f);
            arg.place.scaleX = 1.0f;
            arg.place.scaleY = 1.0f;
            arg.place.rot.Set(0.0f, 0.0f, 0.0f);
            arg.m3c = self->m_30;
            sub_DllContestOhirome_00000398(self->m_10, archive, &arg, self->m_4, 1);
        }
        self->m_18 = self->m_10->m_8;
        res = self->m_10->m_4;
        s32 r_ = sub_DllContestOhirome_000003A0(layout, screen->m_190->m_9b8, res, 0x10000);
        sub_DllContestOhirome_000003A8(r_, layout, res, 0x10000);
        self->m_14 = ::new (heap) Unk_ContestFx;
        {
            BtlPlaceArg arg;
            sub_DllContestOhirome_00000390(&arg, &data_DllContestOhirome_000030D8, sizeof(arg));
            arg.place.pos.Set(0.0f, -1000.0f, 0.0f);
            arg.place.scaleX = 1.0f;
            arg.place.scaleY = 1.0f;
            arg.place.rot.Set(0.0f, 0.0f, 0.0f);
            sub_DllContestOhirome_000003B0(self->m_14, res, &arg, self->m_4, 1);
            self->m_1c = self->m_14->m_8;
        }
        delete archive;
        sub_DllContestOhirome_000003B8(self->m_1c);
        sub_DllContestOhirome_000003B8(self->m_18);
        Unk_OhiromeUi_Sys *sys = &self->m_4->m_sys;
        Unk_main_Heap *sheetHeap = sys->m_heap;
        void *device = sys->m_device;
        Unk_main_Sheet0034CE9C *sheet;
        arg1_0 = self;
        self->m_20 = sheet = ::new (sheetHeap) Unk_main_Sheet0034CE9C(sheetHeap, device, 1, -1);
        sys = &self->m_4->m_sys;
        sub_DllContestOhirome_000003C8(sheet, sys->m_heap, (s16)zero, self->m_1c, data_DllContestOhirome_00003070.m_4, data_DllContestOhirome_00003070.m_8, data_DllContestOhirome_00003070.m_c, data_DllContestOhirome_00003070.m_10, data_DllContestOhirome_00003070.m_14, data_DllContestOhirome_00003070.m_18, data_DllContestOhirome_00003070.m_1c, 0);
        arg1_0 = self;
        Unk_DllContestOhirome_vtable_00003530 * arg1_0_l = arg1_0;
        Call1(arg1_0_l->m_20, zero);
    }
    if (sub_DllContestOhirome_00000290(self->m_c->m_1c) && sub_DllContestOhirome_000003D8(self->m_c->m_1c)) {
        if (self->m_28 != -1) {
            sub_DllContestOhirome_000003E0(self->m_14, self->m_28);
            self->m_28 = -1;
        }
        if (self->m_2c != 0) {
            sub_DllContestOhirome_000003E8(self->m_14, 7);
            sub_DllContestOhirome_000003F0(self->m_14, 7);
            self->m_28 = 7;
        } else {
            sub_DllContestOhirome_000003E8(self->m_14, 6);
            sub_DllContestOhirome_000003F0(self->m_14, 6);
            self->m_28 = 6;
            self->m_2c = 1;
        }
    }
    sub_DllContestOhirome_000003F8(self->m_20, 0, 1);
    sub_DllContestOhirome_000003E8(self->m_10, 0);
    sub_DllContestOhirome_000003F0(self->m_10, 0);
    self->m_24 = 1;
}
