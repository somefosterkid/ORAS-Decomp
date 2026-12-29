//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/app/ui/UIView.cpp
#include "types.h"
#include "main/upstream/UIView.h"
//! 0x0033E184 _ZN3app2ui6UIViewC1E
app::ui::UIView::UIView(u32 a1, u32 a2, u32 a3)
    : m_38(0), m_3C(0), m_40(0), m_50(a2), m_54(a3), m_58(0), m_5C(0), m_60(0),
      m_64(0), m_65(0), m_66(0), m_67(0), m_68(1), m_69(0), m_6A(1), m_6B(1), m_6C(0),
      m_70(0x10000) {
    m_view = this;
}
