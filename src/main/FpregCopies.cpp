//@flags: fpreg
// word-block copies of an object file built without --no_allow_fpreg_for_nonfpdata
// (config/flagregions.tsv): the implicit copy of a plain struct is vldmia/vstmia there.

#include "Unk_FpregCopyOwners.h"

//! 0x003C8B24 sub_003C8B24
void sub_003C8B24(Unk_main_003C8B24_Owner *self, const Unk_Words<5> *src) {
    self->m_3C = *src;
}

//! 0x004079A4 sub_004079A4
void sub_004079A4(Unk_main_004079A4_Owner *self, const Unk_Words<4> *src) {
    self->m_4 = *src;
}

//! 0x004D4A94 sub_004D4A94
void sub_004D4A94(const Unk_main_003C8B24_Owner *self, Unk_Words<5> *out) {
    *out = self->m_3C;
}

//! 0x004E76D0 sub_004E76D0
void sub_004E76D0(Unk_Words<4> *out, const Unk_main_004E76D0_Source *src) {
    *out = src->m_8;
}

//! 0x002069D8 _ZN23Unk_main_002069D8_BlockaSERKS_
Unk_main_002069D8_Block &Unk_main_002069D8_Block::operator=(const Unk_main_002069D8_Block &o) {
    m_4 = o.m_4;
    return *this;
}
