//@flags: fpreg
//! DllSangoZukan:0x0000DFC4 sub_DllSangoZukan_0000DFC4
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E90.h"

extern "C" s32 sub_DllSangoZukan_00000330(Unk_DllBattle_Obj8 *layout, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000350(void *sound, u32 id, u32 kind);
extern "C" s32 sub_DllSangoZukan_00000358(u32 id, u32 a, s32 b, u32 c);
extern "C" void *sub_DllSangoZukan_00000360(void *devices, u32 n);
extern "C" s32 sub_DllSangoZukan_00000368(void *devices, u32 n);
extern "C" s32 sub_DllSangoZukan_00000370(void *devices, u32 n);
extern "C" void *sub_DllSangoZukan_00000378(void *devices, u32 n);
extern "C" s32 sub_DllSangoZukan_00000388(void *panel);
extern "C" s32 sub_DllSangoZukan_00000390(void *panel, u16 *x, u16 *y);
extern "C" s32 sub_DllSangoZukan_000003A8(void *buttons, u32 mask, u32 mode);
extern "C" s32 sub_DllSangoZukan_000003E0(Unk_DllBattle_Obj8 *layout, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_000003E8(void *sound, u32 on);
extern "C" u32 sub_DllSangoZukan_00000618(Unk_DllSangoZukan_vtable_00030F04_Poly *map, u32 n);
extern "C" s32 sub_DllSangoZukan_000008C8(Unk_DllSangoZukan_vtable_00030F04_Poly *map);
extern "C" s32 sub_DllSangoZukan_000008D0(Unk_DllSangoZukan_vtable_00030F04_Poly *map);
extern "C" void sub_DllSangoZukan_000155B0(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" void sub_DllSangoZukan_000157CC(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" void sub_DllSangoZukan_00015AEC(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" void sub_DllSangoZukan_00015ECC(Unk_ZukanLinkTask *task, s32 on);
extern "C" void sub_DllSangoZukan_00016090(Unk_ZukanLinkTask *task, const Unk_ZukanEntryInfo *info);
extern "C" void sub_DllSangoZukan_00019D00(ZukanModeScreen *window, void *file, u32 mode, u32 id);

static __forceinline void Back(Unk_ZukanLinkEntries *list) {
    s16 count = list->m_1a;
    s16 i = 0;
    if (count > 0) {
        do {
            list->m_b84 = (list->m_b84 + count - 1) % count;
            if (list->Current().m_flag9) {
                break;
            }
            i++;
        } while (count > i);
    }
}

static __forceinline void Forth(Unk_ZukanLinkEntries *list) {
    s16 count = list->m_1a;
    s16 i = 0;
    if (count > 0) do {
        list->m_b84 = (list->m_b84 + 1) % count;
        if (list->Current().m_flag9) {
            break;
        }
        i++;
    } while (count > i);
}

static __forceinline void Refresh(Unk_DllSangoZukan_vtable_00030F04 *self) {
    sub_DllSangoZukan_00015AEC(self);
    sub_DllSangoZukan_000157CC(self);
    sub_DllSangoZukan_000155B0(self);
    if (self->m_18->m_44 != 0) {
        sub_DllSangoZukan_00016090(self->m_18->m_44, &self->m_info);
        sub_DllSangoZukan_00015ECC(self->m_18->m_44, self->m_140);
    }
}

static __forceinline void SetMode(Unk_DllSangoZukan_vtable_00030F04 *self, u32 mode, u32 id) {
    Unk_ZukanLinkTarget *target = self->m_18->m_target;
    sub_DllSangoZukan_00019D00(self->m_18->m_2c, target->m_50, mode, id);
}

extern "C" void sub_DllSangoZukan_0000DFC4(Unk_DllSangoZukan_vtable_00030F04 *self) {
    u16 y;
    u16 x;
    u32 voice = sub_DllSangoZukan_00000618(self->m_12c, 0);
    if (sub_DllSangoZukan_000008C8(self->m_12c) != 0) {
        sub_DllSangoZukan_000008D0(self->m_12c);
    }
    switch (self->m_13c) {
    case 0:
        self->m_18->m_bfc = 1;
        sub_DllSangoZukan_00000350(self->m_18->m_30->m_20, voice, 0x6f);
        self->m_13c++;
    case 1:
        if (self->m_18->m_bfc == 2) {
            return;
        }
        u32 voice_in1 = voice;
        if (self->m_exit.m_kind != 3) {
            if (self->m_exit.m_kind == 2) {
                u32 voice_in = voice_in1;
                sub_DllSangoZukan_00000350(self->m_18->m_30->m_20, voice_in, 0x6e);
                self->m_seq.Change(4);
                return;
            }
            self->m_168 = false;
            self->m_13c = 2;
            return;
        }
        switch (self->m_174) {
        case 0:
            break;
        case 1:
            Back(&self->m_18->m_4c);
            Unk_ZukanLink * h0 = self->m_18;
            Refresh(self);
            break;
        case 2:
            Forth(&h0->m_4c);
            Refresh(self);
            break;
        default:
            sub_DllSangoZukan_000003E8(self->m_18->m_30->m_20, 0);
            SetMode(self, 4, sub_DllSangoZukan_00000618(self->m_12c, 0));
            self->m_18->m_2c->m_e0 = self->m_17c;
            sub_DllSangoZukan_00000330(self->m_2c, 0, 1);
            sub_DllSangoZukan_000003E0(self->m_2c, 0, 1.0f);
            self->m_124 = 1;
            self->m_13c = 0;
            self->m_174 = 0;
            return;
        }
        self->m_174 = 0;
        self->m_18->m_bfc = 0;
        {
            void *buttons = sub_DllSangoZukan_00000360(self->m_18->m_0, 1);
            sub_DllSangoZukan_00000368(self->m_18->m_0, 1);
            sub_DllSangoZukan_00000370(self->m_18->m_0, 0);
            void *panel = sub_DllSangoZukan_00000378(self->m_18->m_0, 0);
            void * h1 = panel;
            if (sub_DllSangoZukan_00000388(panel) != 0) {
                y = 0;
                {
                    x = 0;
                    sub_DllSangoZukan_00000390(h1, &x, &y);
                }
                if (y >= 0xd2) {
                    self->m_18->m_bfc = 1;
                    return;
                }
            }
            if (sub_DllSangoZukan_000003A8(buttons, 1, 0) != 0) {
                sub_DllSangoZukan_00000350(self->m_18->m_30->m_20, voice_in1, 0x6e);
                sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
                self->m_exit.m_kind = 2;
                self->m_exit.m_value = 0;
                self->m_seq.Change(4);
                return;
            }
        }
        self->m_18->m_bfc = 1;
        return;
    case 2:
        if (self->m_18->m_c00 == 0) {
            self->m_seq.Change(4);
        }
        return;
    }
}
