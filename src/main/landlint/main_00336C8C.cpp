//! 0x00336C8C sub_main_00336C8C
#include "types.h"
#include "Unk_main_vtable_005DC884.h"
#include "proto/sub_main_00136EEC.h"
#include "proto/sub_main_001498F4.h"
#include "main/sub_main_00149BCC.h"
static inline void Release(Unk_sub_main_00336C8C *self) {
    if (self->m_0 != 0) {
        sub_main_00136EEC(self);
        sub_main_001498F4(self->m_0, 3);
        sub_00149BCC(self->m_0);
        self->m_0 = 0;
    }
}
extern "C" Unk_sub_main_00336C8C *sub_main_00336C8C(Unk_sub_main_00336C8C *self) {
    Release(self);
    return self;
}
