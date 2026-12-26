//@flags: fpregO2
//! DllBag:0x0000AE28 sub_DllBag_0000AE28
#include "types.h"
#include "InlineCopy.h"
#include "DllBag/Unk_DllBag_0000AE28.h"
#include "DllBag/sub_DllBag_0000BEFC.h"
#include "DllBag/sub_DllBag_000001E0.h"
#include "DllBag/sub_DllBag_000001E8.h"

extern const s32 data_DllBag_0001502C[];
extern const s32 data_DllBag_00015034[];
extern const s32 data_DllBag_000159D8[];
extern const u32 data_DllBag_000156CC[];
extern const u32 data_DllBag_00015400[];

extern "C" void sub_DllBag_00000CFC(Unk_DllBag_0000AE28_Obj *self, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBag_00000300(void *a0, s32 a1);
extern "C" void sub_DllBag_000003C0(void *a0, s32 a1, u32 a2);
extern "C" void sub_DllBag_000003C8(void *a0, Unk_DllBag_0000AE28_Entry *a1, s32 a2);
extern "C" void sub_DllBag_000003D0(void *a0, void *a1);
extern "C" void sub_DllBag_000003D8(void *a0, s32 a1, s32 a2);

static inline void TwinHeld(Unk_DllBag_0000AE28_Entry entry, int kHeld)
{
    entry.m_d = kHeld;
}

extern "C" void sub_DllBag_0000AE28(Unk_DllBag_0000AE28_Obj *self) {
    Unk_DllBag_0000AE28_Work *work = self->m_58;
    const s32 *ids;
    u32 count;
    if (self->m_3c == 2) {
        ids = data_DllBag_0001502C;
        count = 2;
    } else if (self->m_3c == 4) {
        ids = data_DllBag_00015034;
        count = 2;
    } else {
        ids = data_DllBag_000159D8;
        count = 4;
    }
    sub_DllBag_00000CFC(self, 0xA0, -0x78, count + 1);
    Unk_DllBag_0000AE28_Entry entry;
    bool kHeld0 = false;
    entry.m_c = kHeld0;
    TwinHeld(entry, 0);
    Unk_DllBag_0000AE28_Main *main = work->m_0;
    const s32 * ids_in = ids;
    const s32 *ids_in_s = ids_in;
    u32 count_in = count;
    for (u32 i = 0; i < count_in; i++) {
        entry.m_0 = i;
        entry.m_4 = 0;
        entry.m_8 = ids_in_s[i];
        Unk_DllBag_0000AE28_Main *main = work->m_0;
        u32 tbl[6];
        CopyBlockTo<u32, 6>(tbl, data_DllBag_000156CC);
        s32 val = 0;
        s32 r_ = sub_DllBag_00000300(main->m_8, val);
        s32 handle = r_;
        const s32 *ids_in_in1 = ids_in;
        sub_DllBag_000003C0(main->m_8, r_, tbl[ids_in_in1[i]]);
        s32 handle_in = handle;
        sub_DllBag_000003C8(work->m_20, &entry, handle_in);
    }
    entry.m_8 = 5;
    entry.m_c = 1;
    entry.m_0 = count_in;
    entry.m_4 = 0;
    entry.m_d = 1;
    void * arg2_0 = main->m_8;
    u32 text = data_DllBag_00015400[0x2E0 / 4];
    Unk_DllBag_0000AE28_Work * work_in = work;
    s32 handle = sub_DllBag_00000300(arg2_0, 0);
    sub_DllBag_000003C0(main->m_8, handle, text);
    sub_DllBag_000003C8(work_in->m_20, &entry, handle);
    sub_DllBag_000003D0(work_in->m_24, work_in->m_20);
    sub_DllBag_000003D8(work_in->m_24, 1, 0xA);
    sub_DllBag_0000BEFC(work_in->m_0, 0);
    s32 kept = 0;
    sub_DllBag_000001E0(work_in->m_0->m_58, kept);
    {
        s32 arg1_3 = 1;
        sub_DllBag_000001E8(work_in->m_0->m_8, 2, 3, arg1_3);
    }
}
