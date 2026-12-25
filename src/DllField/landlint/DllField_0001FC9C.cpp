//! DllField:0x0001FC9C sub_DllField_0001FC9C
#include "types.h"
#include "DllField/Unk_DllField_Obj_0001BBCC.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_SlotWork.h"
#include "DllField/sub_DllField_000012A8.h"
#include "DllField/sub_DllField_000012B0.h"
#include "DllField/sub_DllField_000012A0.h"
#include "DllField/sub_DllField_0008B314.h"
#include "DllField/sub_DllField_000011B8.h"
#include "DllField/sub_DllField_000011C0.h"

static __forceinline void Place(Unk_DllField_Obj_0001FB1C *self, s32 pane) {
    void *item = sub_DllField_000012A8(self->m_18, pane);
    if (item != 0) {
        sub_DllField_000012B0(item, self->m_1c, -1);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}
extern "C" void sub_DllField_0001FC9C(Unk_DllField_Obj_0001FB1C *self) {
    self->m_21 = 0;
    sub_DllField_000012A0(self->m_18);
    if (self->m_20 != 0) {
        sub_DllField_0008B314(self, 0x4D, 0);
        sub_DllField_0008B314(self, 0x4E, 1);
        sub_DllField_000011B8(self->m_18, 2, 1);
        sub_DllField_000011C0(self->m_18, 0, 0);
        sub_DllField_000011C0(self->m_18, 1, 0);
        sub_DllField_000011C0(self->m_18, 2, 1);
        Place(self, 0x35);
    } else {
        sub_DllField_0008B314(self, 0x4D, 1);
        sub_DllField_0008B314(self, 0x4E, 0);
        sub_DllField_000011B8(self->m_18, 0, 1);
        sub_DllField_000011C0(self->m_18, 0, 1);
        sub_DllField_000011C0(self->m_18, 1, 0);
        sub_DllField_000011C0(self->m_18, 2, 0);
        Place(self, 0);
    }
    sub_DllField_00001280(self->m_18, 1);
}
