//@flags: fpreg
//! DllFieldEventSecretBaseOthersBasePc:0x00001C24 sub_DllFieldEventSecretBaseOthersBasePc_00001C24
#include "types.h"
#include "Unk_SubWindowContext.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_0000213C.h"

typedef Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110 OthersBaseWindow;

extern "C" Unk_SubWindowContext *sub_DllFieldEventSecretBaseOthersBasePc_00000330(u32 a1);
extern "C" Unk_SubWindowCaller *sub_DllFieldEventSecretBaseOthersBasePc_00000340(CroSceneOwner *manager);
extern "C" void sub_DllFieldEventSecretBaseOthersBasePc_00000348(Unk_SubWindowContext *context, Unk_SubWindowCaller *caller);
extern "C" OthersBaseWindow *sub_DllFieldEventSecretBaseOthersBasePc_00000350(CroSceneOwner *manager, OthersBaseWindow *window);

// opens the window as the next process; 0 while another process already waits
static inline OthersBaseWindow *OpenWindow(Unk_SubWindowContext *context) {
    CroSceneOwner *manager = context->m_0;
    if (manager->m_9 == 0) {
        OthersBaseWindow *window = new (context->m_c) OthersBaseWindow(context->m_4);
        Unk_SubWindowCaller *caller = sub_DllFieldEventSecretBaseOthersBasePc_00000340(context->m_0);
        caller->m_20 = 1;
        context->m_14 = 1;
        if (context->m_4->m_174 != 0) {
            sub_DllFieldEventSecretBaseOthersBasePc_00000348(context, caller);
        }
        return sub_DllFieldEventSecretBaseOthersBasePc_00000350(context->m_0, window);
    }
    return 0;
}

static inline void Start(OthersBaseWindow *window, u32 a, u16 b, u16 c) {
    window->m_4c = a;
    window->m_50 = b;
    window->m_phase = c;
    window->m_state = 0;
    window->m_258 = 4;
}

extern "C" void sub_DllFieldEventSecretBaseOthersBasePc_00001C24(Unk_DllFieldEventSecretBaseOthersBasePc_vtable_0000213C *self) {
    OthersBaseWindow *window = OpenWindow(sub_DllFieldEventSecretBaseOthersBasePc_00000330(self->m_18));
    self->m_24 = window;
    Start(window, self->m_1c, self->m_20, self->m_22);
}
