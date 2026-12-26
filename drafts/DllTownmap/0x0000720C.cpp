//@flags: fpreg
//! DllTownmap:0x0000720C sub_DllTownmap_0000720C
#include "types.h"
#include "DllTownmap/Unk_sub_DllTownmap_0000720C.h"

extern "C" u32 sub_DllTownmap_00000258(Unk_List720C *list, u16 id);
extern "C" void sub_DllTownmap_00000278(Unk_Layout720C *layout, s32 a1, s32 pane, s32 value);
extern "C" s32 sub_DllTownmap_000003B0(Unk_List720C *list);
extern "C" Unk_Entry720C *sub_DllTownmap_000003B8(Unk_List720C *list, s32 index);
extern "C" s32 sub_DllTownmap_00000648(Unk_List720C *list, Unk_Entry720C *entry);
extern "C" s32 sub_DllTownmap_000007D0(Unk_Layout720C *layout, s32 a1, s32 pane);
extern "C" Unk_Spot720C *sub_DllTownmap_00005EE4(Unk_SpotList720C *self, s32 id);
extern "C" s32 sub_DllTownmap_00006EA0(Unk_Self720C *self);
extern "C" s32 sub_DllTownmap_00006F68(Unk_Self720C *self);
extern "C" s32 sub_DllTownmap_0000705C(Unk_Self720C *self);
extern "C" s32 sub_DllTownmap_00007130(Unk_Self720C *self);

static __forceinline void SetPaneA(Unk_Self720C *const &self, s32 index, const s32 &value)
{
    Unk_Ui720C *ui = self->m_a4;
    s32 v = value;
    sub_DllTownmap_00000278(ui->m_5c, 0, sub_DllTownmap_000003B8(ui->m_7c, index)->m_a, v);
}

static __forceinline void SetPaneC(Unk_Self720C *self, const s32 &index, const s32 &value)
{
    Unk_Ui720C *ui = self->m_a4;
    s32 v = value;
    sub_DllTownmap_00000278(ui->m_5c, 0, sub_DllTownmap_000003B8(ui->m_7c, index)->m_c, v);
}

enum Unk_State720C { STATE_NONE, STATE_OPEN, STATE_DONE };

static __forceinline Unk_State720C SpotState(const u32 &type)
{
    switch (type) {
    case 0:
        return STATE_NONE;
    case 1:
    case 2:
        return STATE_OPEN;
    case 3:
    case 4:
        return STATE_DONE;
    default:
        return STATE_NONE;
    }
}

template <class T>
static __forceinline Unk_State720C TableState(const T *t, u32 id)
{
    Unk_State720C state = STATE_NONE;
    for (u32 k = 0; k < t->m_count; k++) {
        if (t->m_rows[k].m_id == id) {
            if (t->m_rows[k].m_flag == 1) {
                return STATE_DONE;
            }
            state = STATE_OPEN;
        }
    }
    return state;
}

extern "C" void sub_DllTownmap_0000720C(Unk_Self720C *self, u32 arg)
{
    u8 mode = arg;
    for (s32 i = 0; sub_DllTownmap_000003B0(self->m_94) > i; i++) {
        Unk_Self720C * arg1_0 = self;
        s32 arg2_2 = 0;
        SetPaneA(arg1_0, i, arg2_2);
        SetPaneC(self, i, 0);
    }
    if (mode == 0 || mode == 1) {
        return;
    }
    if (mode == 2) {
        if (sub_DllTownmap_00007130(self) == 0) {
            return;
        }
    } else if (mode == 3) {
        if (sub_DllTownmap_0000705C(self) == 0) {
            return;
        }
    } else if (mode == 4) {
        if (sub_DllTownmap_00006F68(self) == 0) {
            return;
        }
    } else if (mode == 5) {
        if (sub_DllTownmap_00006EA0(self) == 0) {
            return;
        }
    }
    for (s32 i = 0; sub_DllTownmap_000003B0(self->m_94) > i; i++) {
        Unk_State720C state = STATE_NONE;
        Unk_Entry720C *entry = sub_DllTownmap_000003B8(self->m_94, i);
        if (sub_DllTownmap_00000648(self->m_94, entry) != 0) {
            switch (mode) {
            case 0:
            case 1:
                break;
            case 2:
                {
                    Unk_SpotList720C *list = self->m_c0;
                    Unk_Spot720C *spot = sub_DllTownmap_00005EE4(list, entry->m_4);
                    if (spot == 0 || spot->m_140 == 0) {
                        break;
                    }
                    { Unk_State720C rc = SpotState(spot->m_144); state = rc; }
                    break;
                }
            case 3:
                {
                    Unk_TableB4_720C *t = self->m_b4;
                    { Unk_State720C rc = TableState(t, sub_DllTownmap_00000258(self->m_94, entry->m_0)); state = rc; }
                    break;
                }
            case 4:
                {
                    Unk_TableBC_720C *t = self->m_bc;
                    state = TableState(t, sub_DllTownmap_00000258(self->m_94, entry->m_0));
                    break;
                }
            case 5:
                {
                    Unk_TableB8_720C *t = self->m_b8;
                    state = TableState(t, sub_DllTownmap_00000258(self->m_94, entry->m_0));
                    break;
                }
            }
            switch (state) {
            case STATE_OPEN:
                {
                    Unk_Ui720C *ui = self->m_a4;
                    if (sub_DllTownmap_000007D0(ui->m_5c, 0, sub_DllTownmap_000003B8(ui->m_7c, i)->m_c) == 0) {
                        SetPaneA(self, i, 1);
                    }
                    break;
                }
            case STATE_DONE:
                SetPaneA(self, i, 0);
                SetPaneC(self, i, 1);
                break;
            }
        }
    }
}
