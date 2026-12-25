//! DllField:0x000D2F58 sub_DllField_000D2F58
#include "types.h"
#include "HeapNew.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "DllField/sub_DllField_000004C0.h"
#include "DllField/sub_DllField_00003978.h"
#include "DllField/sub_DllField_00003980.h"
#include "DllField/Unk_DllField_g6t5027.h"
#include "DllField/sub_DllField_000D2F58.h"

extern "C" void sub_DllField_000D2F58(Unk_DllField_000D2F58 *self) {
    Unk_main_Sheet0034CE9C *sheet = new (self->m_4->m_4) Unk_main_Sheet0034CE9C(self->m_4->m_4, self->m_11c, 2, -1);
    self->m_1c0 = sheet;
    s32 first = self->m_a0;
    sub_DllField_00003978(sheet, self->m_4->m_4, 0, first, 0x140, 0x72, 0x73, 0x74, 0);
    sub_DllField_000004C0(self->m_1c0, 0, 0x60008);
    s32 second = self->m_a0;
    sub_DllField_00003978(self->m_1c0, self->m_4->m_4, 1, second, 0x14D, 0x1B, 0x1C, 0x1D, 0);
    sub_DllField_000004C0(self->m_1c0, 1, 0x60008);
    sub_DllField_00003980(self->m_1c0, 1);
}
