//@flags: fpreg
#include "Unk_WidgetList.h"
#include "proto/sub_0011DA70.h"
#include "proto/sub_0014D580.h"
#include "proto/sub_0016B670.h"
#include "proto/sub_0011DA9C.h"
#include "proto/sub_00111AF4.h"
#include "proto/sub_00111B68.h"

//! 0x0034BDB4 _ZN10Unk_Widget12sub_0034BDB4Eaj
void Unk_Widget::sub_0034BDB4(s8 mode, u32 animate) {
    if (m_mode == mode) {
        return;
    }
    m_mode = mode;
    if (animate == 0) {
        return;
    }
    u32 on = mode == 0 ? m_paneB : m_paneA;
    u32 off = mode == 0 ? m_paneA : m_paneB;
    if (m_shown != on) {
        if (sub_0016B670(m_pane, on) == 0) {
            sub_0011DA9C(m_pane, on, 1);
        }
        sub_0011DA70(m_pane, on, 1);
        sub_00111AF4(m_pane, on, 0.0f);
    }
    if (m_shown != on) {
        sub_00111B68(m_pane, on, 1.0f);
    }
    on = off;
    if (m_shown != on) {
        if (sub_0016B670(m_pane, on) != 0) {
            sub_0014D580(m_pane, on);
        }
    }
}
