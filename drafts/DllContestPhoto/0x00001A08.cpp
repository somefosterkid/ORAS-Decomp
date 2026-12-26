//! DllContestPhoto:0x00001A08 sub_DllContestPhoto_00001A08
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllContestPhoto/Unk_DllContestPhoto_Photo_00001A08.h"

extern "C" void sub_DllContestPhoto_00000620(void *, u32);
extern "C" Unk_DllContestPhoto_Game *sub_DllContestPhoto_000003E0(void);
extern "C" void sub_DllContestPhoto_00000630(Unk_DllContestPhoto_Trainer *, Unk_main_vtable_005DE3BC *);
extern "C" void sub_DllContestPhoto_00000638(Unk_DllContestPhoto_Time *);
extern "C" void sub_DllContestPhoto_00000640(Unk_DllContestPhoto_Time *);
extern "C" s32 sub_DllContestPhoto_00000648(Unk_DllContestPhoto_Time *);
extern "C" u32 sub_DllContestPhoto_00000650(Unk_DllContestPhoto_Time *);
extern "C" u32 sub_DllContestPhoto_00000658(Unk_DllContestPhoto_Time *);
extern "C" const u16 *sub_DllContestPhoto_00000660(Unk_main_vtable_005DE3BC *);
extern "C" void sub_DllContestPhoto_00000668(u16 *, const u16 *, u32);
extern "C" u32 sub_DllContestPhoto_00000670(Unk_DllContestPhoto_Trainer *);
extern "C" u32 sub_DllContestPhoto_00000678(Unk_DllContestPhoto_Trainer *);
extern "C" u64 sub_DllContestPhoto_00000680(Unk_DllContestPhoto_Trainer *);
extern "C" u32 sub_DllContestPhoto_00000688(Unk_DllContestPhoto_Game *);
extern "C" u32 sub_DllContestPhoto_00000690(Unk_DllContestPhoto_Trainer *);
extern "C" u32 sub_DllContestPhoto_00000698(Unk_DllContestPhoto_Trainer *);
extern "C" u32 sub_DllContestPhoto_000006A0(Unk_DllContestPhoto_Trainer *);
extern "C" u64 sub_DllContestPhoto_000006A8(Unk_DllContestPhoto_Trainer *);
extern "C" u32 sub_DllContestPhoto_000006B0(void);
extern "C" u32 sub_DllContestPhoto_000006B8(u32, u32, u32, u32);
extern "C" void *sub_DllContestPhoto_00000598(Unk_main_Heap *, u32, u32);
extern "C" u32 sub_DllContestPhoto_000005A0(u32);
extern "C" void sub_DllContestPhoto_000005A8(Unk_DllContestPhoto_Jpeg *, void *, u32, u32);
extern "C" u32 sub_DllContestPhoto_000005B0(Unk_DllContestPhoto_Jpeg *, u8 *, u32, void *, u32, u32, u32, u32, u32, u32);
extern "C" void sub_DllContestPhoto_000003A8(void *);
extern "C" void sub_DllContestPhoto_000006C0(Unk_DllContestPhoto_Time *);

static __forceinline void CopyRotated(u32 *dst, const u32 *src, u32 width, u32 height, u32 srcStride, u32 srcTop)
{
    if (src) {
        const u32 total = width * height;
        u32 srcStride_in = srcStride;
        for (u32 y = 0; y < width; y++) {
            const u32 *row = src + (y + srcTop) * srcStride_in;
            for (u32 x = 0; x < height; x++) {
                dst[total - (x * width + (width - y))] = row[x];
            }
        }
    }
}

extern "C" void sub_DllContestPhoto_00001A08(Unk_DllContestPhoto_Work_00001A08 *self)
{
    Unk_main_Heap *tempHeap;
    sub_DllContestPhoto_00000620(self->m_5c, sizeof(Unk_DllContestPhoto_Record));
    Unk_DllContestPhoto_Trainer *trainer = &sub_DllContestPhoto_000003E0()->m_1c->m_0->m_129a0;
    { Unk_main_Heap * *g_34 = &self->m_34; Unk_main_vtable_005DE3BC name(0xD, (*g_34));
    sub_DllContestPhoto_00000630(trainer, &name);
    Unk_DllContestPhoto_Time time;
    sub_DllContestPhoto_00000638(&time);
    sub_DllContestPhoto_00000640(&time);
    Unk_DllContestPhoto_Date date;
    date.year = sub_DllContestPhoto_00000648(&time) % 100;
    date.month = sub_DllContestPhoto_00000650(&time);
    date.day = sub_DllContestPhoto_00000658(&time);
    sub_DllContestPhoto_00000668(self->m_5c->m_0, sub_DllContestPhoto_00000660(&name), 12);
    self->m_5c->m_1a = sub_DllContestPhoto_00000670(trainer);
    self->m_5c->m_1c = sub_DllContestPhoto_00000678(trainer);
    self->m_5c->m_20 = sub_DllContestPhoto_00000680(trainer);
    self->m_5c->m_28 = sub_DllContestPhoto_00000688(sub_DllContestPhoto_000003E0());
    self->m_5c->m_29 = sub_DllContestPhoto_00000690(trainer);
    self->m_5c->m_2a = sub_DllContestPhoto_00000698(trainer);
    self->m_5c->m_2c = sub_DllContestPhoto_000006A0(trainer);
    self->m_5c->m_38 = sub_DllContestPhoto_000006A8(trainer);
    self->m_5c->m_44 = 0;
    self->m_5c->m_45 = date;
    self->m_5c->m_49 = self->m_6d;
    self->m_5c->m_4a = self->m_6e;
    self->m_5c->m_4b = self->m_6c;
    Unk_main_Heap *heap = self->m_34;
    tempHeap = self->m_38;
    void *image = sub_DllContestPhoto_00000598(tempHeap, sub_DllContestPhoto_000006B8(sub_DllContestPhoto_000006B0(), 0x8058, 400, 240), 0x10);
    const s32 &k = 256;
    {
        s32 arg1_2 = 400;
        s32 arg1_3 = 0x100;
        s32 arg1_5 = 0xF0;
        CopyRotated(static_cast<u32 *>(image), self->m_28, arg1_2, arg1_3, k, arg1_5);
    }
    Unk_DllContestPhoto_Jpeg *jpeg = new (heap) Unk_DllContestPhoto_Jpeg;
    u32 workSize = sub_DllContestPhoto_000005A0(0);
    void *work = sub_DllContestPhoto_00000598(tempHeap, workSize, 0x80);
    sub_DllContestPhoto_000005A8(jpeg, work, workSize, 0);
    self->m_5c->m_e054 = sub_DllContestPhoto_000005B0(jpeg, self->m_5c->m_54, sizeof(self->m_5c->m_54), image, 400, 240, 0x50, 2, 8, 0);
    jpeg->Reset();
    sub_DllContestPhoto_000003A8(work);
    delete jpeg;
    sub_DllContestPhoto_000003A8(image);
    sub_DllContestPhoto_000006C0(&time); }
}
