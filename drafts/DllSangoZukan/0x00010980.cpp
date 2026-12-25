//! DllSangoZukan:0x00010980 sub_DllSangoZukan_00010980
#include "types.h"
#include <new>
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E24.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Sti_00037E9C.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Sti_00037EC0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ScreenTables.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"
#include "DllSangoZukan/Unk_ZukanPair.h"
#include "Unk_ZukanLink.h"
#include "Unk_ZukanScreenHost.h"
#include "HeapNew.h"

class Unk_004C89B4;
class Unk_004C89B4_Part;
struct Unk_main_struct_0034AE08;

extern "C" {
extern Unk_ZukanScreenConsts data_DllSangoZukan_0002C000;
extern const u32 data_DllSangoZukan_0002FD8C[7];
extern const Unk_ZukanReelSettings data_DllSangoZukan_0002C2D8;
extern Unk_DllSangoZukan_Sti_00037E9C data_DllSangoZukan_00037E9C;
extern Unk_DllSangoZukan_Sti_00037EC0 data_DllSangoZukan_00037EC0;
extern Unk_ZukanPaneList data_DllSangoZukan_000382F0;
extern const u32 data_DllSangoZukan_0002C4D0[6];
extern Unk_ZukanStaticGuards data_DllSangoZukan_00037E68;
extern u32 data_DllSangoZukan_00037E7C;
extern Unk_ZukanScreenCamera data_DllSangoZukan_00000028;
extern Unk_ZukanPaneList data_005A4690;

void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
void *sub_DllSangoZukan_00000248(u32 a0);
void *sub_DllSangoZukan_00000250(Unk_main_Heap *heap, void *src, u32 size);
void sub_DllSangoZukan_00000258(u32 dev, u32 a, void *b, u32 c);
u32 sub_DllSangoZukan_000002C0(void *file, u32 a1, void *a2, u32 a3, u32 a4);
s32 sub_DllSangoZukan_000002C8(u32 *guard);
void sub_DllSangoZukan_000002D0(u32 *guard);
void *sub_DllSangoZukan_000002D8(void *file, u32 a1, u32 a2, Unk_ZukanPaneList *panes, u32 a4, u32 a5, const void *camera, u32 a7, u32 a8, u32 a9);
void *sub_DllSangoZukan_000002D9(void *file, u32 a1);
Unk_ZukanPane *sub_DllSangoZukan_000002E0(void *layout, u32 id);
u32 sub_DllSangoZukan_000002E8(Unk_DllBattle_Obj8 *layout, u32 pos, u32 a2, u32 a3, u32 a4, u32 a5);
void sub_DllSangoZukan_000002F0(Unk_DllBattle_Obj8 *layout);
Unk_main_struct_0034AE08 *sub_DllSangoZukan_000003C0(void *self, Unk_main_Heap *heap, void *a2, u32 a3, s32 a4);
void sub_DllSangoZukan_000003C8(Unk_main_struct_0034AE08 *self, Unk_main_Heap *heap, s32 index, Unk_DllBattle_Obj8 *layout, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
void sub_DllSangoZukan_000003D0(Unk_main_struct_0034AE08 *self, s32 index, u32 a2);
void sub_DllSangoZukan_00000530(Unk_ZukanLinkMsg *msg, s32 id, u32 value);
void sub_DllSangoZukan_000005E0(void *layout, u32 a1);
u32 sub_DllSangoZukan_00000860(void *file, u32 a1);
void sub_DllSangoZukan_00000868(void *layout, u32 a1, Unk_004C89B4 *window);
void sub_DllSangoZukan_00000958(void *file, u32 a1, u32 a2, u32 a3);
Unk_004C89B4 *sub_DllSangoZukan_00000960(void *self);
void sub_DllSangoZukan_00000968(Unk_004C89B4 *window, u32 a1, u32 *a2, Unk_ZukanScreenCamera *camera);
Unk_004C89B4_Part *sub_DllSangoZukan_00000970(Unk_004C89B4 *window);
const Unk_ZukanWindowParam *sub_DllSangoZukan_00000978(Unk_004C89B4_Part *part);
void *sub_DllSangoZukan_00000980(void *dst, const void *src, u32 size);
void sub_DllSangoZukan_00000988(Unk_004C89B4 *window, const Unk_ZukanWindowParam *param);
u32 sub_DllSangoZukan_00000990(void *p, u32 a1);
void sub_DllSangoZukan_00000998(ZukanModeScreen *window, u32 value);
void sub_DllSangoZukan_000009A0(ZukanModeScreen *window, Unk_DllBattle_Obj8 *layout, u32 a2);
void sub_DllSangoZukan_000009A8(ZukanModeScreen *window, u32 a1);
void sub_DllSangoZukan_000110D8(Unk_DllSangoZukan_vtable_00030FAC *self);
void sub_DllSangoZukan_00019D00(ZukanModeScreen *window, void *file, u8 a2, Unk_DllBattle_Obj8 *layout);
}

__forceinline void *ResourceFile(Unk_DllSangoZukan_vtable_00030FAC *self) {
    return self->m_link284->m_target->m_50;
}

__forceinline u32 OpenResource(Unk_DllSangoZukan_vtable_00030FAC *self) {
    Unk_ZukanLinkTarget *target = self->m_link284->m_target;
    return sub_DllSangoZukan_000002C0(target->m_50, self->m_280, self->m_29c, 1, 0);
}

__forceinline void *LoadLayout(Unk_DllSangoZukan_vtable_00030FAC *self, u32 id, Unk_ZukanPaneList *panes, u32 count, u32 text, const void *camera) {
    Unk_ZukanLinkTarget *target = self->m_link284->m_target;
    return sub_DllSangoZukan_000002D8(target->m_50, self->m_2a0, id, panes, count, text, camera, 1, 0, 0);
}

__forceinline Unk_ZukanPane *FindRootPane(void *layout, u32 id) {
    Unk_ZukanPane *root = 0;
    for (Unk_ZukanPane *pane = sub_DllSangoZukan_000002E0(layout, id); pane; pane = pane->m_parent) {
        root = pane;
    }
    return root;
}

__forceinline void SetListener(ZukanModeScreen *window, Unk_DllSangoZukan_vtable_00030E24 *listener) {
    window->m_e0 = listener;
}

extern "C" void sub_DllSangoZukan_00010980(Unk_DllSangoZukan_vtable_00030FAC *self) {
    Unk_ZukanWindowParam first;
        self->m_29c = sub_DllSangoZukan_00000250(self->m_278, sub_DllSangoZukan_00000248(self->m_288), 0x80);
        u32 heapValue = self->m_274->vf13();
        sub_DllSangoZukan_00000258(self->m_288, self->m_28c, self->m_29c, heapValue);
        self->m_2a0 = OpenResource(self);
        {
            Unk_ZukanStreamIds streams = data_DllSangoZukan_0002C000.m_streams;
            for (u32 i = 0; i < 2; i++) {
                sub_DllSangoZukan_00000958(ResourceFile(self), self->m_2a0, streams.m_id[i], 0x30000);
            }
        }
        self->m_2a4 = LoadLayout(self, 0x11, 0, 0, 0, &data_DllSangoZukan_00037E9C);
        self->m_2b0 = FindRootPane(self->m_2a4, 0x156);
        sub_DllSangoZukan_000005E0(self->m_2a4, 0);
        if (!(data_DllSangoZukan_00037E68.m_panes & 1) && sub_DllSangoZukan_000002C8(&data_DllSangoZukan_00037E68.m_panes)) {
            data_DllSangoZukan_000382F0.m_20 = 0xd;
            data_DllSangoZukan_000382F0.m_24 = 0xb;
            data_DllSangoZukan_000382F0.m_28 = 3;
            data_DllSangoZukan_000382F0.m_2c = 9;
            data_DllSangoZukan_000382F0.m_30 = 0;
            data_DllSangoZukan_000382F0.m_34 = 0xe;
            sub_DllSangoZukan_000002D0(&data_DllSangoZukan_00037E68.m_panes);
        }
        self->m_2a8 = static_cast<Unk_DllBattle_Obj8 *>(LoadLayout(self, 0xf, &data_DllSangoZukan_000382F0, 0xe, 0x47, &data_DllSangoZukan_00037EC0));
        Unk_004C89B4 *window = static_cast<Unk_004C89B4 *>(sub_DllSangoZukan_00000210(0x1d4, self->m_274));
        if (window) {
            window = sub_DllSangoZukan_00000960(window);
        }
        self->m_2ac = window;
        if (!(data_DllSangoZukan_00037E68.m_camera & 1) && sub_DllSangoZukan_000002C8(&data_DllSangoZukan_00037E7C)) {
            data_DllSangoZukan_00000028.m_position.Set(0.0f, -290.0f, 61.0f);
            data_DllSangoZukan_00000028.m_up.Set(0.0f, 1.0f, 0.0f);
            data_DllSangoZukan_00000028.m_target.Set(0.0f, -290.0f, 0.0f);
            sub_DllSangoZukan_000002D0(&data_DllSangoZukan_00037E7C);
        }
        sub_DllSangoZukan_00000968(self->m_2ac, 0, &data_005A4690.m_20, &data_DllSangoZukan_00000028);
        sub_DllSangoZukan_00000980(&first, sub_DllSangoZukan_00000978(sub_DllSangoZukan_00000970(self->m_2ac)), sizeof(first));
        first.m_3c = 1;
        first.m_3e = 5;
        first.m_40[0] = 1;
        first.m_44[3] = 1;
        first.m_48[0] = 1;
        sub_DllSangoZukan_00000988(self->m_2ac, &first);
        sub_DllSangoZukan_00000868(self->m_2a8, sub_DllSangoZukan_00000860(ResourceFile(self), 0), self->m_2ac);
        self->m_2b4 = FindRootPane(self->m_2a8, 0);
        self->m_2b8 = sub_DllSangoZukan_000002E0(self->m_2a8, 0xb8);
        sub_DllSangoZukan_000110D8(self);
        self->m_2bc = LoadLayout(self, 0x10, 0, 0, 0, &data_DllSangoZukan_00037EC0);
        Unk_004C89B4 *window2 = static_cast<Unk_004C89B4 *>(sub_DllSangoZukan_00000210(0x1d4, self->m_274));
        if (window2) {
            window2 = sub_DllSangoZukan_00000960(window2);
        }
        self->m_2c0 = window2;
        sub_DllSangoZukan_00000968(window2, 0, &data_005A4690.m_20, &data_DllSangoZukan_00000028);
        {
    Unk_ZukanWindowParam second;
    sub_DllSangoZukan_00000980(&second, sub_DllSangoZukan_00000978(sub_DllSangoZukan_00000970(self->m_2c0)), sizeof(second));
        second.m_3c = 1;
        second.m_3e = 5;
        second.m_40[0] = 1;
        second.m_40[1] = 0;
        second.m_40[2] = 0;
        second.m_40[3] = 0;
        second.m_44[0] = 0;
        second.m_44[1] = 0;
        second.m_44[2] = 0;
        second.m_44[3] = 1;
        second.m_48[0] = 1;
        second.m_48[1] = 0;
        second.m_48[2] = 0;
        sub_DllSangoZukan_00000988(self->m_2c0, &second);
    }
    sub_DllSangoZukan_00000868(self->m_2bc, sub_DllSangoZukan_00000860(ResourceFile(self), 0), self->m_2c0);
    self->m_2c4 = FindRootPane(self->m_2bc, 0x151);
    sub_DllSangoZukan_000005E0(self->m_2bc, 0);
    sub_DllSangoZukan_000002E0(self->m_2a8, 0xbc)->m_flags &= 0xfe;
    sub_DllSangoZukan_000002E0(self->m_2a8, 0xbe)->m_flags &= 0xfe;
    u32 pos = 0xe;
    for (s32 i = 0; i < 3; i++) {
        pos += sub_DllSangoZukan_000002E8(self->m_2a8, pos, 0xa, 1, 0x14e, data_DllSangoZukan_0002C2C0[i].m_msg);
    }
    pos = 0x11;
    for (s32 j = 0; j < 9; j++) {
        for (s32 i = 0; i < 6; i++) {
            pos += sub_DllSangoZukan_000002E8(self->m_2a8, pos, data_DllSangoZukan_0002C4D0[i], 1, 0x14a, data_DllSangoZukan_0002C2D8.m_rows[j].m_msg);
        }
    }
    sub_DllSangoZukan_000002F0(self->m_2a8);
    Unk_main_struct_0034AE08 *cursor = static_cast<Unk_main_struct_0034AE08 *>(sub_DllSangoZukan_00000210(0x30, self->m_274));
    if (cursor) {
        cursor = sub_DllSangoZukan_000003C0(cursor, self->m_274, self->m_link284->m_0, 9, -1);
    }
    self->m_320 = cursor;
    for (s32 i = 0; i < 9; i++) {
        const Unk_ZukanReelSetting &row = data_DllSangoZukan_0002C2D8.m_rows[i];
        sub_DllSangoZukan_000003C8(self->m_320, self->m_274, i, self->m_2a8, row.m_c, row.m_20, row.m_28, row.m_34, row.m_30, row.m_2c, 0);
        sub_DllSangoZukan_000003D0(self->m_320, i, 0x60001);
    }
    sub_DllSangoZukan_00019D00(self->m_link284->m_2c, ResourceFile(self), 1, self->m_2a8);
    u32 value = sub_DllSangoZukan_00000990(self->m_link284->m_target->m_54, 0);
    sub_DllSangoZukan_00000530(self->m_link284->m_34->Msg(0), 0x5d, value);
    sub_DllSangoZukan_00000998(self->m_link284->m_2c, value);
    sub_DllSangoZukan_000009A0(self->m_link284->m_2c, self->m_2a8, 4);
    sub_DllSangoZukan_000009A8(self->m_link284->m_2c, 1);
    Unk_DllSangoZukan_vtable_00030E24 *listener = new (sub_DllSangoZukan_00000210(0x14, self->m_274)) Unk_DllSangoZukan_vtable_00030E24;
    self->m_324 = listener;
    listener->m_4 = self->m_link284;
    listener->m_8 = &self->m_314;
    listener->m_c = &self->m_318;
    listener->m_10 = &self->m_31c;
    SetListener(self->m_link284->m_2c, self->m_324);
    for (s32 i = 0; i < 7; i++) {
        self->m_334[i] = sub_DllSangoZukan_000002E0(self->m_2a4, data_DllSangoZukan_0002FD8C[i]);
    }
    Unk_ZukanPane *pane = sub_DllSangoZukan_000002E0(self->m_2a4, 0x169);
    self->m_350 = pane;
    pane->m_flags &= 0xfe;
}
