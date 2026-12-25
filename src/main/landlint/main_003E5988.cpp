//! 0x003E5988 sub_main_003E5988
#include "types.h"
#include "Unk_main_vtable_005DF24C.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
#include "main/sub_main_00361A10.h"
#include "proto/sub_main_003588C4.h"
#include "proto/sub_main_003E5AC0.h"
#include "main/Unk_sub_main_003E5988_Arg0.h"

extern "C" void sub_main_003E5988(Unk_sub_main_003E5988_Arg0 *self) {
    Unk_main_vtable_005DF24C *event = self->m_4;
    sub_main_00361A10(event->m_274, 0, 0x71, 0);
    if (event->m_254 != 0) {
        _ZdlPv(sub_main_003588C4(event->m_254));
    }
    event->m_254 = 0;
    sub_main_003E5AC0(event);
    event->m_2a5 = 0;
}
