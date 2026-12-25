//! 0x00411368 sub_main_00411368
#include "types.h"
#include "Unk_Result.h"
#include "Unk_main_vtable_005DF7D0.h"
#include "main/sub_main_0010EC9C.h"
#include "main/Unk_Static_0062AC64.h"
extern "C" void sub_main_00411368(Unk_main_vtable_005DF7D0 *self) {
    if (self->m_8 != 0) {
        Unk_Result result;
        result.m_value = sub_main_0010EC9C(data_0062AC64.m_4);
        if (result.IsFailure()) {
            Unk_PanicIfFailed(result, UNK_CURRENT_PC());
        }
        self->m_8 = 0;
    }
}
