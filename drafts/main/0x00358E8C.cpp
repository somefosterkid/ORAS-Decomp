//! 0x00358E8C sub_main_00358E8C
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_RowLayout.h"
#include "main/sub_main_0035A444.h"
extern "C" void sub_main_003471A0(void *cursor, void *set, u32 pane);
extern "C" void sub_main_003471BC(void *cursor, s32 on);
extern "C" void sub_main_00359F28(Unk_main_RowLayout *, s32);
extern "C" void sub_main_004C64BC(Vec3 *, Unk_main_RowLayout *, u32);
extern "C" Unk_main_RowNode *sub_main_004C9138(void *, u32);

static inline void SetNodeTrans(Unk_main_RowNode *node, const Vec3 &v) {
    if (node != 0) {
        node->m_28 = v;
        Unk_main_RowNode *n = node;
        n->m_b7 &= 0xcf;
    }
}
static inline void ShowNode(Unk_main_RowNode *node) {
    if (node != 0) {
        node->m_b7 = (node->m_b7 & 0xfe) | 1;
    }
}
static inline void HideNode(Unk_main_RowNode *node) {
    if (node != 0) {
        node->m_b7 &= 0xfe;
    }
}
static inline void MoveCursor(Unk_main_RowLayout *o, s32 pos) {
    if (o->m_50 != 0) {
        s32 row = sub_main_0035A444(o, pos);
        sub_main_003471A0(o->m_50, o->m_4, o->m_8[row].m_0);
    }
}
static inline void ShowCursor(Unk_main_RowLayout *o, s32 on) {
    if (o->m_50 != 0) {
        sub_main_003471BC(o->m_50, on);
    }
}

extern "C" void sub_main_00358E8C(Unk_main_RowLayout *o) {
    Unk_main_RowLayout *o_s = o;
    Vec3 pos;
    sub_main_004C64BC(&pos, o_s, o->m_8[0].m_0);
    s32 skip = o->m_2c;
    s32 item = (u32)o->m_1c + skip;
    
    f32 n = (f32)skip;
    pos.y = (o->m_20) - o->m_28 * n;
    for (u32 i = 0; i < o->m_c; i++) {
        SetNodeTrans(sub_main_004C9138(o->m_4, o->m_8[i].m_0), pos);
        if (item >= 0 && o->m_10 > (u32)item) {
            ShowNode(sub_main_004C9138(o->m_4, o->m_8[i].m_0));
            o->m_44.Draw(o->m_8, i, item);
        } else {
            HideNode(sub_main_004C9138(o->m_4, o->m_8[i].m_0));
        }
        item++;
        pos.y = pos.y - o->m_28;
    }
    sub_main_00359F28(o, o->m_18);
    if (o->m_10 == 0) {
        ShowCursor(o, 0);
    } else {
        MoveCursor(o, o->m_18);
        ShowCursor(o, 1);
    }
}
