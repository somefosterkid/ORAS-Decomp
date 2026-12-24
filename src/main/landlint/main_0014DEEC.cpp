//! 0x0014DEEC sub_main_0014DEEC
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "main/Unk_LookAtView.h"
#include "nw_gfx_SceneContext.h"

extern "C" void sub_main_0014DCA4(Unk_main_LookAtView *view);

extern "C" Unk_main_LookAtView *sub_main_0014DEEC(Unk_main_LookAtView *view)
{
    view->m_position = Vec3Init(0.0f, 0.0f, 1.0f);
    view->m_up = Vec3Init(0.0f, 1.0f, 0.0f);
    view->m_target = Vec3Init(0.0f, 0.0f, 0.0f);
    view->m_24 = 1;
    view->m_28.Set(0.6981317f, 1.6666666f);
    view->m_38.Set(0.1f, 800.0f);
    view->m_40 = 1;
    view->m_45 = 0;
    view->m_44 = 0;
    sub_main_001483DC(&view->m_viewMatrix, &view->m_position, &view->m_up, &view->m_target);
    sub_main_0014DCA4(view);
    return view;
}
