//@flags: fpreg
//! 0x004CB9A0 sub_main_004CB9A0
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_MtxSource_004CB9A0.h"

extern "C" void sub_main_004CB9A0(Unk_MtxSource_004CB9A0 *self, Unk_Mtx34_004CB9A0 *out)
{
    *out = self->GetRecord()->m_148;
}
