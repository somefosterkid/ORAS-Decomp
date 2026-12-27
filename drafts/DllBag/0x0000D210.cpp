//! DllBag:0x0000D210 sub_DllBag_0000D210
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_0000D210.h"

extern "C" void sub_DllBag_000001E0(void *a0, s32 a1);
extern "C" int sub_DllBag_000001E8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" s16 sub_DllBag_00000220(void *a0);
extern "C" void sub_DllBag_00000248(void *a0, s32 a1, s32 a2, const Vec3 *a3);
extern "C" void sub_DllBag_000002A8(void *a0);
extern "C" void sub_DllBag_000002B0(void *a0);
extern "C" s32 sub_DllBag_000002B8(void *a0);
extern "C" s32 sub_DllBag_000002C0(void *a0);
extern "C" s32 sub_DllBag_00000318(u16 a0);
extern "C" void sub_DllBag_000005C0(s32 a0, u16 a1, void *a2, s32 a3, s32 a4, void *a5);
extern "C" s32 sub_DllBag_00004798(Unk_DllBag_0000D210_Self *self);
extern "C" s32 sub_DllBag_00009DD0(Unk_DllBag_0000D210_Self *self);
extern "C" void sub_DllBag_0000A840(Unk_DllBag_struct_000087AC *a0, u8 *a1, s32 a2, s32 a3, s32 a4, void *a5);
extern "C" void sub_DllBag_0000AC64(Unk_DllBag_0000D210_Self *self);
extern "C" void sub_DllBag_0000B43C(Unk_DllBag_0000D210_Self *self, s32 a1, s32 a2);
extern "C" void sub_DllBag_0000BEFC(void *a0, s32 a1);
extern "C" void sub_DllBag_0000BF74(Unk_DllBag_struct_000087AC *a0, s8 a1);
extern "C" void sub_DllBag_0000C990(Unk_DllBag_struct_000087AC *a0, s8 a1);
extern "C" void sub_DllBag_0001324C(Unk_DllBag_struct_000087AC *a0, s32 a1, u16 a2, s32 a3, s32 a4);

static inline s32 Part_sub_DllBag_0000D210(Unk_DllBag_0000D210_Self *self, Unk_DllBag_0000D210_Part *part, Unk_DllBag_0000D210_Work *work) {
    s32 kind;
    Unk_DllBag_0000D210_Work *w;
    Unk_DllBag_0000D210_Part *p;
    s32 found;
    u8 state;
    sub_DllBag_000002A8(work->m_24);
    sub_DllBag_000002B0(work->m_24);
    if (!sub_DllBag_000002B8(work->m_24)) {
        return 0x2E;
    }
    kind = sub_DllBag_000002C0(work->m_24);
    sub_DllBag_0000BF74(work->m_0, 0);
    sub_DllBag_0000AC64(self);
    sub_DllBag_000001E8(work->m_0->m_8, 2, 3, 0);
    switch (kind) {
    case 0:
        return sub_DllBag_00004798(self);
    case 5:
        {
            w = self->m_58;
            sub_DllBag_0000B43C(self, w->m_5e, 0);
            w->m_5c = sub_DllBag_00000220(w->m_58);
            if (w->m_5c != 0) {
                sub_DllBag_0000A840(w->m_0, &self->m_5c, 2, 0, w->m_5c, w->m_58);
                w->m_128 = 0;
                self->m_44 = 0x13;
                self->m_58->m_2c = 0;
                return 4;
            }
            sub_DllBag_000005C0(0x28, w->m_4c, w->m_58, 0, 0, 0);
            sub_DllBag_0000A840(w->m_0, &self->m_5c, 1, w->m_4c, 0, 0);
            int const &c0 = 0x14;
            self->m_44 = c0;
            self->m_58->m_2c = 1;
            return 4;
        }
    case 9:
    case 10:
        {
            u16 id = work->m_4c;
            w = self->m_58;
            p = &self->m_8;
            found = sub_DllBag_00000318(id);
            if (found == 0) {
                sub_DllBag_00000218(0, 0, 0);
            } else {
                p->m_30 ^= 1;
                sub_DllBag_0001324C(w->m_0, w->m_10, id, found, p->m_30 != 0);
            }
        }
    case 11:
        {
            sub_DllBag_0000BF74(work->m_0, 0);
            if (part->m_34 != 5) {
                sub_DllBag_0000BEFC(work->m_0, 1);
            } else {
                sub_DllBag_0000C990(work->m_0, 0);
            }
            sub_DllBag_000001E0(work->m_0->m_58, 1);
            state = *part->m_0;
            switch (state) {
            case 0:
            case 5:
                {
                Unk_DllBag_struct_000087AC * v_0 = work->m_0;
                sub_DllBag_00000248(v_0->m_8, 1, 0xB0, &Vec3Init(-320.0f, 0.0f, 0.0f));
                break;
                }
            }
            break;
        }
    default:
        sub_DllBag_00000218(0, 0, 0);
        break;
    }
    return sub_DllBag_00009DD0(self);
}
extern "C" s32 sub_DllBag_0000D210(Unk_DllBag_0000D210_Self *self) {
    Unk_DllBag_0000D210_Part *part;
    Unk_DllBag_0000D210_Work *work;
    s32 kind;
    Unk_DllBag_0000D210_Work *w;
    Unk_DllBag_0000D210_Part *p;
    s32 found;
    u8 state;
    part = &self->m_8;
    work = self->m_58;
    Unk_DllBag_0000D210_Work * work_l = work;
    work_l->m_4->m_24->v20();
    return Part_sub_DllBag_0000D210(self, part, work_l);
}
