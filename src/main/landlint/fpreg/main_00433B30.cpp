//@flags: fpreg
//! 0x00433B30 sub_main_00433B30
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005E015C.h"
#include "main/UrlParamRequest.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/sub_main_002DF724.h"
#include "main/sub_main_002DF8D4.h"
#include "main/sub_main_00434560.h"

extern "C" s32 sub_main_00433B30(Unk_main_vtable_005E015C *self, Unk_main_Heap *heap, s32, const char *name, s32 mode) {
    if (self->m_4 == 0) {
        self->m_1598 = new (heap) netapp::http::NexHttpClient();
        if (self->m_1598 != 0) {
            self->m_1598->Initialize();
            self->m_1598->AddListener(self);
            sub_main_003016E0(&self->m_110, sizeof(self->m_110));
            self->m_10a = mode;
            sub_001A386C(self->m_8, name, sizeof(self->m_8));
            sub_main_002DF724(&self->m_1584);
            Unk_004CEF2C &block = (*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_1f7b0;
            sub_main_002DF8D4(&self->m_1584, block.sub_004CEF2C(), block.sub_001F6628());
            self->m_4 = 1;
        } else {
            sub_main_00434560(self);
            return 0;
        }
    }
    return 1;
}
