//! DllBag:0x00004014 sub_DllBag_00004014
#include "types.h"
#include "DllBag/Unk_DllBag_this_00004014.h"

extern "C" void sub_DllBag_000001E0(void *a0, s32 a1);
extern "C" void sub_DllBag_000001E8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" void sub_DllBag_00000270(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void *sub_DllBag_00000320(void *a0);
extern "C" void sub_DllBag_00000328(void *a0);
extern "C" s8 sub_DllBag_000003E8(void *a0, u32 a1);
extern "C" s32 sub_DllBag_000004F8(void *a0);
extern "C" s32 sub_DllBag_00000500(void *a0, u16 a1);
extern "C" void *sub_DllBag_00000508(void *a0, u32 a1);
extern "C" void sub_DllBag_00000510(void *a0, u32 a1);
extern "C" void sub_DllBag_00000518(void *dst, const void *src, u32 size);
extern "C" void sub_DllBag_00000520(void *a0, u8 a1, u16 a2);
extern "C" void sub_DllBag_000090F0(Unk_DllBag_this_00004014 *self);
extern "C" void sub_DllBag_00009158(Unk_DllBag_4014_Main *main, s32 msg, void *pocket, u16 item, s32 count, Unk_DllBag_4014_Text *text);
extern "C" void sub_DllBag_00009C9C(Unk_DllBag_this_00004014 *self, u16 item, void *pocket);
extern "C" void sub_DllBag_0000A04C(Unk_DllBag_4014_Main *main, s32 a1);
extern "C" void sub_DllBag_0000A55C(Unk_DllBag_this_00004014 *self);
extern "C" void sub_DllBag_0000C0A0(Unk_DllBag_this_00004014 *self);
extern "C" void sub_DllBag_0000C104(Unk_DllBag_this_00004014 *self, s32 a1);
extern "C" void sub_DllBag_0000C824(Unk_DllBag_this_00004014 *self, u16 item);
extern "C" void sub_DllBag_0000CA88(Unk_DllBag_this_00004014 *self);
extern "C" void sub_DllBag_0000CDA4(Unk_DllBag_this_00004014 *self, u16 item);
extern "C" void sub_DllBag_00012A30(Unk_DllBag_4014_Main *main, void *pocket, s32 a2, u16 item, Unk_DllBag_4014_Text *text);

static __forceinline s32 Unk_Wait(Unk_DllBag_this_00004014 *self, s32 next, u8 flag) {
    self->m_44 = next;
    self->m_58->m_2c = flag;
    return 4;
}

static __forceinline void Unk_Release(Unk_DllBag_this_00004014 *self) {
    Unk_DllBag_4014_Work *w = self->m_58;
    if (w->m_28 != 0) {
        sub_DllBag_00000328(sub_DllBag_00000320(w->m_28));
        w->m_28 = 0;
    }
}

extern "C" s32 sub_DllBag_00004014(Unk_DllBag_this_00004014 *self) {
    u8 h0 = *self->m_8;
    Unk_DllBag_4014_Work *work = self->m_58;
    switch (work->m_128) {
    case 0:
        sub_DllBag_00009158(work->m_0, 2, work->m_58.m_0, work->m_bc.m_48, 0, &self->m_5c);
        work->m_128++;
        return Unk_Wait(self, 0x1b, 0);
    case 1:
    case 3:
    case 5:
        sub_DllBag_0000A55C(self);
        sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 1);
        work->m_128++;
        break;
    case 2:
        switch (sub_DllBag_000004F8(work->m_28)) {
        case 0:
            Unk_Release(self);
            sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 0);
            if (sub_DllBag_00000500(work->m_58.m_0, work->m_bc.m_48) != 0) {
                sub_DllBag_00009158(work->m_0, 3, work->m_58.m_0, work->m_bc.m_48, 0, &self->m_5c);
                work->m_128++;
                return Unk_Wait(self, 0x1b, 0);
            }
            sub_DllBag_00009C9C(self, work->m_4c.m_0, work->m_58.m_0);
            sub_DllBag_0000CDA4(self, work->m_4c.m_0);
            sub_DllBag_0000C824(self, work->m_4c.m_0);
            sub_DllBag_00012A30(work->m_0, work->m_58.m_0, work->m_58.m_6, work->m_4c.m_0, &self->m_5c);
            sub_DllBag_00009158(work->m_0, 0xa, work->m_58.m_0, work->m_bc.m_48, 0, &self->m_5c);
            work->m_128 = 9;
            return Unk_Wait(self, 0x1b, 1);
        case 1:
            Unk_Release(self);
            sub_DllBag_0000A04C(work->m_0, 0);
            sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 0);
            work->m_128 = 0;
            return work->m_bc.m_54;
        }
        break;
    case 4:
        switch (sub_DllBag_000004F8(work->m_28)) {
        case 0:
            Unk_Release(self);
            sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 0);
            sub_DllBag_00009158(work->m_0, 4, work->m_58.m_0, work->m_bc.m_48, 0, &self->m_5c);
            work->m_128 = 7;
            return Unk_Wait(self, 0x1b, 0);
        case 1:
            Unk_Release(self);
            sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 0);
            sub_DllBag_00009158(work->m_0, 6, work->m_58.m_0, work->m_bc.m_48, 0, &self->m_5c);
            work->m_128++;
            return Unk_Wait(self, 0x1b, 0);
        }
        break;
    case 6:
        switch (sub_DllBag_000004F8(work->m_28)) {
        case 0:
            {
                Unk_Release(self);
                sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 0);
                sub_DllBag_00009158(work->m_0, 7, work->m_58.m_0, work->m_bc.m_48, 0, &self->m_5c);
                work->m_128 = 0;
                s32 next = work->m_bc.m_54;
                if (next != 0x1f) {
                    return Unk_Wait(self, next, 1);
                }
                return Unk_Wait(self, next, 0);
            }
        case 1:
            Unk_Release(self);
            sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 0);
            sub_DllBag_00009158(work->m_0, 3, work->m_58.m_0, work->m_bc.m_48, 0, &self->m_5c);
            work->m_128 = 3;
            return Unk_Wait(self, 0x1b, 0);
        }
        break;
    case 7:
        if (self->m_50 != 0) {
            sub_DllBag_00000218(0, 0, 0);
        } else {
            Unk_DllBag_4014_Saved *saved = static_cast<Unk_DllBag_4014_Saved *>(sub_DllBag_00000508(self->m_4, sizeof(Unk_DllBag_4014_Saved)));
            sub_DllBag_00000510(saved, sizeof(Unk_DllBag_4014_Saved));
            saved->m_0 = work->m_4c;
            saved->m_c = work->m_58;
            sub_DllBag_00000518(&saved->m_14, &work->m_bc, sizeof(saved->m_14));
            self->m_50 = saved;
            self->m_54 = 2;
        }
        work->m_128 = 0;
        self->m_4c = 0;
        self->m_44 = 0x28;
        sub_DllBag_00000270(2, 0, 8, 0);
        self->m_48 = 1;
        return 2;
    case 8:
        {
            Unk_DllBag_4014_Saved *saved = self->m_50;
            if (saved->m_6c == 1) {
                work->m_bc.m_4a = sub_DllBag_000003E8(work->m_58.m_0, saved->m_6d);
                sub_DllBag_00000520(work->m_58.m_0, saved->m_6d, work->m_bc.m_48);
                if (work->m_bc.m_54 != 0x1f) {
                    sub_DllBag_00009C9C(self, work->m_4c.m_0, work->m_58.m_0);
                    sub_DllBag_0000CDA4(self, work->m_4c.m_0);
                }
                sub_DllBag_0000C824(self, work->m_4c.m_0);
                sub_DllBag_00012A30(work->m_0, work->m_58.m_0, work->m_58.m_6, work->m_4c.m_0, &self->m_5c);
                sub_DllBag_00009158(work->m_0, 5, work->m_58.m_0, work->m_bc.m_48, work->m_bc.m_4a, &self->m_5c);
                sub_DllBag_000090F0(self);
                if (h0 != 1 && h0 != 6) {
                    s32 next = work->m_bc.m_54;
                    work->m_128 = 0;
                    if (next != 0x1f) {
                        return Unk_Wait(self, next, 1);
                    }
                    return Unk_Wait(self, next, 0);
                }
                work->m_128 = 9;
                return Unk_Wait(self, 0x1b, 1);
            }
            sub_DllBag_00009158(work->m_0, 6, work->m_58.m_0, work->m_bc.m_48, 0, &self->m_5c);
            sub_DllBag_000090F0(self);
            work->m_128 = 5;
            return Unk_Wait(self, 0x1b, 0);
        }
    case 9:
        {
            if (*self->m_8 == 1) {
                sub_DllBag_0000C104(self, self->m_3c);
                sub_DllBag_0000CA88(self);
                sub_DllBag_0000C0A0(self);
                if (work->m_bc.m_54 == 0x1f) {
                    sub_DllBag_000001E0(work->m_0->m_58, 0);
                }
            }
            s32 next = work->m_bc.m_54;
            work->m_128 = 0;
            return next;
        }
    }
    return 0x1b;
}
