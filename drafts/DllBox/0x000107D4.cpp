//@flags: fpreg
//! DllBox:0x000107D4 sub_DllBox_000107D4
#include "types.h"
#include "DllBox/Unk_DllBoxBrowse.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"
#include "DllBox/Unk_DllBox_PaneEntry_00012938.h"
#include "Unk_main_vtable_005DE89C.h"
extern "C" u32 sub_DllBox_00000180(const Unk_main_vtable_005DE89C *poke);
extern "C" u32 sub_DllBox_00000198(const Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllBox_000001B8(Unk_main_LytHolder *layout, u32 kind, u32 pane, u32 visible);
extern "C" void sub_DllBox_00000350(Unk_main_LytHolder *layout, u32 kind, u32 anim, u32 a, u32 b);
extern "C" void sub_DllBox_00000400(Unk_main_LytHolder *layout, u32 kind, u32 pane, u32 a, u32 pattern);
extern "C" u32 sub_DllBox_00000468(const Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllBox_00000478(const Unk_main_vtable_005DE89C *poke, u32 state);
extern "C" bool sub_DllBox_0000CF28(Unk_DllBox_this_0000CF28 *self, const Unk_main_vtable_005DE89C *poke, const Unk_DllBoxSearch *search);
extern "C" bool sub_DllBox_0000DE94(Unk_DllBoxBrowseIcons *boxes, const Unk_main_vtable_005DE89C *poke, const Unk_DllBoxWanted *wanted);
extern "C" Unk_DllBox_PaneEntry_00012938 *sub_DllBox_00012938(Unk_DllBoxBrowsePanes *panes, s32 kind);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxBrowseIcons *boxes, Unk_main_vtable_005DE89C *poke, u32 box, u32 slot);

extern const u32 data_DllBox_00020550[64];  // every pane of the box list
extern const u32 data_DllBox_00020650[8];   // the box icons, for 7, 15, 23 and 31 boxes and the party
extern const u32 data_DllBox_00020670[16];
extern const u32 data_DllBox_000206B0[24];
extern const u32 data_DllBox_00020710[32];
extern const u32 data_DllBox_00020790[8];   // the panes behind them
extern const u32 data_DllBox_000207B0[16];
extern const u32 data_DllBox_000207F0[24];
extern const u32 data_DllBox_00020850[32];

static inline u32 BackPane(u32 count)
{
    switch (count) {
    case 7: return 0x78;
    case 15: return 0x99;
    case 23: return 0xCA;
    default: return 0x10B;
    }
}

static inline const u32 *IconPanes(u32 count)
{
    switch (count) {
    case 7: return data_DllBox_00020650;
    case 15: return data_DllBox_00020670;
    case 23: return data_DllBox_000206B0;
    default: return data_DllBox_00020710;
    }
}

static inline const u32 *BasePanes(u32 count)
{
    if (count == 7) {
        return data_DllBox_00020790;
    }
    if (count == 15) {
        return data_DllBox_000207B0;
    }
    if (count == 23) {
        return data_DllBox_000207F0;
    }
    return data_DllBox_00020850;
}

// the picture of a box: 0x61..0x63 the party, 0x64..0x68 a box
static inline u32 IconOf(Unk_DllBox_this_0000CF28 *self, Unk_DllBoxBrowseIcons *boxes, Unk_main_vtable_005DE89C *poke, u32 box, const Unk_DllBoxFilter &filter, const Unk_DllBoxSearch *search, u32 mode, const s32 &party, u32 count)
{
    s32 slots;
    if (party && box == count - 1) {
        box = 0xFF;
        slots = 6;
    } else {
        slots = 30;
    }
    bool free = false;
    bool filtered = false;
    bool none = true;
    s32 num = 0;
    for (s32 i = 0; i < slots; i++) {
        sub_DllBox_000132B4(boxes, poke, box, i);
        u32 state = sub_DllBox_00000468(poke);
        if (sub_DllBox_00000180(poke)) {
            free = true;
        } else {
            if (mode == 1) {
                if (sub_DllBox_0000CF28(self, poke, search)) {
                    none = false;
                }
            } else if (filter.m_0 != 0) {
                if (sub_DllBox_0000DE94(boxes, poke, filter.m_0)) {
                    none = false;
                }
            } else if (filter.m_4 == 1) {
                if (sub_DllBox_00000198(poke)) {
                    none = false;
                }
            } else {
                none = false;
            }
            num++;
        }
        sub_DllBox_00000478(poke, state);
    }
    if (mode == 1 || filter.m_0 != 0 || filter.m_4 == 1) {
        filtered = true;
    }
    if (filtered && none) {
        if (box == 0xFF) {
            return 0x63;
        }
        return num == 0 ? 0x68 : 0x65;
    }
    if (free) {
        if (box == 0xFF) {
            return 0x62;
        }
        return num == 0 ? 0x67 : 0x66;
    }
    return box == 0xFF ? 0x61 : 0x64;
}

extern "C" void sub_DllBox_000107D4(Unk_DllBox_this_0000CF28 *self, Unk_DllBoxBrowseIcons *boxes, Unk_main_vtable_005DE89C *poke,
                                    Unk_DllBoxBrowsePanes *panes, u32 count, const Unk_DllBoxFilter &filter,
                                    const Unk_DllBoxSearch *search, u32 mode, s32 party)
{
    u32 i;
    const u32 *icons;
    const u32 *bases;
    for (i = 0; i < 64; i++) {
        sub_DllBox_000001B8(self->m_4, 2, data_DllBox_00020550[i], 0);
    }
    Unk_DllBox_PaneEntry_00012938 *entries = sub_DllBox_00012938(panes, 3);
    for (s32 i = 0; i < 6; i++) {
        sub_DllBox_000001B8(self->m_4, 2, entries[i].m_0, 0);
    }
    entries = sub_DllBox_00012938(panes, 0);
    for (s32 i = 0; i < 30; i++) {
        sub_DllBox_000001B8(self->m_4, 2, entries[i].m_0, 0);
    }
    sub_DllBox_000001B8(self->m_4, 2, BackPane(count), 1);
    if (count == 30) {
        sub_DllBox_00000350(self->m_4, 2, 0xE, 1, 1);
        count = 31;
    }
    icons = IconPanes(count);
    bases = BasePanes(count);
    if (party) {
        count++;
    }
    for (i = 0; i < count; i++) {
        sub_DllBox_000001B8(self->m_4, 2, icons[i], 1);
        u32 arg1_3 = i;
        u32 icon = IconOf(self, boxes, poke, arg1_3, filter, search, mode, party, count);
        sub_DllBox_00000400(self->m_4, 2, icons[i], 0, icon);
        sub_DllBox_000001B8(self->m_4, 2, bases[i], 1);
    }
}
