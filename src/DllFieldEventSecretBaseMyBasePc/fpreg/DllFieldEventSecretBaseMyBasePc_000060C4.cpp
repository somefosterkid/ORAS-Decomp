//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x000060C4 sub_DllFieldEventSecretBaseMyBasePc_000060C4
#include "types.h"
#include "Unk_SubWindowContext.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_MyBaseMenu.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074DC.h"

typedef Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0 MyBaseWindow;

extern "C" Unk_SubWindowContext *sub_DllFieldEventSecretBaseMyBasePc_000001E0(u32 a1);
extern "C" Unk_SubWindowCaller *sub_DllFieldEventSecretBaseMyBasePc_000003F8(CroSceneOwner *manager);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000400(Unk_SubWindowContext *context, Unk_SubWindowCaller *caller);
extern "C" MyBaseWindow *sub_DllFieldEventSecretBaseMyBasePc_00000408(CroSceneOwner *manager, MyBaseWindow *window);

// opens the window as the next process; 0 while another process already waits
static inline MyBaseWindow *OpenWindow(Unk_SubWindowContext *context) {
    CroSceneOwner *manager = context->m_0;
    if (manager->m_9 == 0) {
        MyBaseWindow *window = new (context->m_c) MyBaseWindow(static_cast<Unk_MyBasePc_Field *>(context->m_4));
        Unk_SubWindowCaller *caller = sub_DllFieldEventSecretBaseMyBasePc_000003F8(context->m_0);
        caller->m_20 = 1;
        context->m_14 = 1;
        if (context->m_4->m_174 != 0) {
            sub_DllFieldEventSecretBaseMyBasePc_00000400(context, caller);
        }
        return sub_DllFieldEventSecretBaseMyBasePc_00000408(context->m_0, window);
    }
    return 0;
}

static inline void Start(MyBaseWindow *window, u32 a, u16 b, u16 c) {
    window->m_state54 = 0;
    window->m_258 = 4;
    window->m_value4C = a;
    window->m_value50 = b;
    window->m_value52 = c;
}

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000060C4(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074DC *self) {
    MyBaseWindow *window = OpenWindow(sub_DllFieldEventSecretBaseMyBasePc_000001E0(self->m_18));
    self->m_24 = window;
    u16 kind = self->m_22;
    Start(window, self->m_1c, self->m_20, kind);
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    case 6:
    case 7:
    case 8:
    case 9:
        window->m_258 = 0xd;
        break;
    }
}
