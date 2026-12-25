//! DllPorocCase:0x00004940 sub_DllPorocCase_00004940
#include "types.h"
#include "DllPorocCase/PorocStatusView.h"
#include "proto/sub_DllPorocCase_00000224.h"

struct FieldWorld;
class PorocWindow;

extern "C" {
void sub_DllPorocCase_0000073C(PorocStatusView* view);
s32 sub_DllPorocCase_000004D4(PorocStatusView* view);
void sub_DllPorocCase_00000744(PorocRadarGraph* graph);
void sub_DllPorocCase_0000077C(PorocRadarGraph* graph, u32 index, u32 value);
u32 sub_DllPorocCase_0000065C(Unk_main_Held* poroc, u32 kind);
s32 sub_DllPorocCase_0000054C(Unk_main_Held* poroc, u32 mode);
s32 sub_DllPorocCase_0000074C(Unk_main_Held* poroc, u8 index);
PorocWindow* sub_DllPorocCase_000004DC(PorocStatusView* view);
void sub_DllPorocCase_00000594(PorocWindow* window, s32 layer, u32 pane, u32 visible);
FieldWorld* sub_DllPorocCase_00000584(PorocWindow* window);
void sub_DllPorocCase_00000754(FieldWorld* world, u32 a, u32 b);
u8 sub_DllPorocCase_0000075C(Unk_004E7AF8* table, s32 index);
void sub_DllPorocCase_00000764(PorocWindow* window, u32 layer, u32 text, u32 a3, u32 value);
void* sub_DllPorocCase_00000344(void* dst, const void* src, u32 size);
u8 sub_DllPorocCase_0000076C(Unk_004E7AF8* table, s32 index);
u8 sub_DllPorocCase_00000774(Unk_004E7AF8* table, s32 index);
void sub_DllPorocCase_00000784(PorocWindow* window, u32 layer, u32 pane, u32 a3, u32 a4);
void sub_DllPorocCase_0000078C(PorocWindow* window, u32 layer, u32 pane, u32 a3);
}

extern const u8 data_DllPorocCase_000149F0[5];
extern const u32 data_DllPorocCase_00010074[4][5];
extern const u32 data_DllPorocCase_000100C4[4][8];
extern const u32 data_DllPorocCase_00010144[4][8];
extern const PorocStatusData data_DllPorocCase_00010000;

__forceinline s32 PorocStatGet(const PorocStat* stat, s32 index) {
    switch (index) {
    case 0:
        return stat->v[0];
    case 1:
        return stat->v[1];
    case 2:
        return stat->v[2];
    case 3:
        return stat->v[3];
    case 4:
        return stat->v4;
    }
    return 0;
}

__forceinline bool PorocGaugeChanged(const PorocStatusView* view, s32 i, u32 value) {
    return value != view->m_698[i];
}

extern "C" void sub_DllPorocCase_00004940(PorocStatusView* view, Unk_main_Held* poroc, const PorocStat* stat) {
    sub_DllPorocCase_0000073C(view);
    if (sub_DllPorocCase_000004D4(view) == 0) {
        return;
    }
    sub_DllPorocCase_00000744(&view->m_74);
    sub_DllPorocCase_00000744(&view->m_37C);
    if (poroc == 0 || stat == 0) {
        return;
    }
    s32 changed = 0;
    if (view->m_68C != poroc) {
        changed = 1;
    }
    for (s32 i = 0; i < 5; i++) {
        PorocStatusView* arg1_0 = view;
        if (PorocGaugeChanged(arg1_0, i, sub_DllPorocCase_0000065C(poroc, data_DllPorocCase_000149F0[i]))) {
            changed = 1;
        }
    }
    if (view->m_690.v[0] != stat->v[0]) {
        changed = 1;
    }
    if (view->m_690.v[1] != stat->v[1]) {
        changed = 1;
    }
    if (view->m_690.v[2] != stat->v[2]) {
        changed = 1;
    }
    if (view->m_690.v[3] != stat->v[3]) {
        changed = 1;
    }
    if (view->m_690.v4 != stat->v4) {
        changed = 1;
    }
    if (!changed) {
        return;
    }
    view->m_68C = poroc;
    PorocStatCopy(&view->m_690, stat);
    for (s32 i = 0; i < 5; i++) {
        view->m_698[i] = sub_DllPorocCase_0000065C(poroc, data_DllPorocCase_000149F0[i]);
    }
    s32 mode = sub_DllPorocCase_0000054C(poroc, 2);
    for (s32 i = 0; i < 4; i++) {
        s32 info;
        if (!(mode == 0 && (info = sub_DllPorocCase_0000074C(poroc, i)) != 0)) {
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, data_DllPorocCase_00010074[i][0], 0);
        } else {
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, data_DllPorocCase_00010074[i][0], 1);
            sub_DllPorocCase_00000754(sub_DllPorocCase_00000584(sub_DllPorocCase_000004DC(view)), 0, info);
            sub_DllPorocCase_00000224(view, 0, data_DllPorocCase_00010074[i][1], 0xA);
            u32 count = sub_DllPorocCase_0000075C(view->m_684, info);
            sub_DllPorocCase_00000764(sub_DllPorocCase_000004DC(view), 0, data_DllPorocCase_00010074[i][2], 1, count);
            sub_DllPorocCase_00000224(view, 0, data_DllPorocCase_00010074[i][3], 0x4B);
            {
                u32 pane[4][8];
                sub_DllPorocCase_00000344(pane, data_DllPorocCase_000100C4, sizeof(pane));
                s32 n = sub_DllPorocCase_0000076C(view->m_684, info) / 10;
                for (s32 j = 0; j < 8; j++) {
                    s32 on = j < n;
                    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, pane[i][j], on);
                }
            }
            sub_DllPorocCase_00000224(view, 0, data_DllPorocCase_00010074[i][4], 0x4C);
            {
                u32 pane[4][8];
                sub_DllPorocCase_00000344(pane, data_DllPorocCase_00010144, sizeof(pane));
                s32 n = sub_DllPorocCase_00000774(view->m_684, info) / 10;
                for (s32 j = 0; j < 8; j++) {
                    s32 on = j < n;
                    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, pane[i][j], on);
                }
            }
        }
    }
    PorocPaneTable panes = data_DllPorocCase_00010000.m_1C4;
    u8 order[5] = { 0, 2, 4, 3, 1 };
    for (s32 i = 0; i < 5; i++) {
        u32 value = sub_DllPorocCase_0000065C(poroc, data_DllPorocCase_000149F0[i]);
        sub_DllPorocCase_0000077C(&view->m_74, i, value);
        u32 sum = value + PorocStatGet(stat, i);
        if (sum > 0xFF) {
            sum = 0xFF;
        }
        sub_DllPorocCase_0000077C(&view->m_37C, i, sum);
        bool full = value == 0xFF;
        u8 n = order[i];
        if (full) {
            sub_DllPorocCase_00000784(sub_DllPorocCase_000004DC(view), 0, n + 6, 1, 1);
            sub_DllPorocCase_00000784(sub_DllPorocCase_000004DC(view), 0, n + 0xB, 1, 1);
            sub_DllPorocCase_00000784(sub_DllPorocCase_000004DC(view), 0, n + 0x10, 1, 1);
        } else {
            sub_DllPorocCase_0000078C(sub_DllPorocCase_000004DC(view), 0, n + 6, 0);
            sub_DllPorocCase_0000078C(sub_DllPorocCase_000004DC(view), 0, n + 0xB, 0);
            sub_DllPorocCase_0000078C(sub_DllPorocCase_000004DC(view), 0, n + 0x10, 0);
        }
        sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, panes.m_pane[n][0], full);
        sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, panes.m_pane[n][1], full);
        sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, panes.m_pane[n][2], full);
    }
}
