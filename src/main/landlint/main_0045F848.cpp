//! 0x0045F848 sub_main_0045F848
#include "types.h"
#include "Unk_main_vtable_005E09DC.h"
#include "main/sub_main_003016E0.h"
#include "main/sub_main_0011A428.h"
#include "main/sub_main_0014EA9C.h"

extern "C" s32 sub_main_0045F848(Unk_main_vtable_005E09DC *self) {
    sub_main_003016E0(&self->m_4, self->vf4());
    s32 failed = sub_main_0011A428(data_005F4F7C, self->m_C, 0x620, &self->m_4) & 0x80000000;
    if (failed < 0) {
        return sub_main_0014EA9C(0, 0, 0);
    }
    return failed;
}
