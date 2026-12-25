//@flags: fpreg
//! DllField:0x00069E78 sub_DllField_00069E78
#include "types.h"
#include "DllField/Unk_DllField_000D2BE0.h"
#include "DllField/Unk_DllField_FieldMon.h"

extern "C" u32 sub_DllField_00003A08(Unk_main_CueReader *);
extern "C" void sub_DllField_00003A20(Unk_main_CueReader *, u32);

extern "C" void sub_DllField_00069E78(Unk_DllField_FieldMonOwner *self) {
    Unk_main_CueReader *first = sub_DllField_00000B30(self->m_104, sub_DllField_00003970(self->m_104));
    u32 firstPos = sub_DllField_00003A08(first);
    self->m_14c.m_species = sub_DllField_00000B40(first);
    self->m_164 = self->m_14c;
    Unk_main_CueReader *reader = sub_DllField_00000B30(self->m_104, sub_DllField_00003970(self->m_104));
    u32 pos = sub_DllField_00003A08(reader);
    self->m_14c.m_4 = sub_DllField_00002588(reader);
    self->m_14c.m_8 = sub_DllField_00003A10(reader);
    self->m_14c.m_c = sub_DllField_00002620(reader, self->m_e4);
    self->m_14c.m_10 = sub_DllField_00003988(reader);
    self->m_14c.m_14 = sub_DllField_00003A18(reader);
    sub_DllField_00003A20(reader, pos);
    sub_DllField_00003A20(first, firstPos);
    self->m_164 = self->m_14c;
}
