//! DllSubScreenTutorial:0x00000834 sub_DllSubScreenTutorial_00000834
#include "types.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000230.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000238.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000974.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000ED0.h"

typedef Unk_DllSubScreenTutorial_vtable_000022B0 View;
extern View::Step data_DllSubScreenTutorial_00002000[];

static inline void SetStep(View *view, View::Step step) {
    view->m_step = step;
    view->m_88 = 0;
}

extern "C" int sub_DllSubScreenTutorial_00000834(View *view) {
    sub_DllSubScreenTutorial_00000974(view);
    if (view->m_94 == 0 && sub_DllSubScreenTutorial_00000230(view->m_78) == 0 &&
        sub_DllSubScreenTutorial_00000238(view->m_78) != 0) {
        sub_DllSubScreenTutorial_00000ED0(view, 1);
        SetStep(view, data_DllSubScreenTutorial_00002000[0]);
    }
    return 0;
}
