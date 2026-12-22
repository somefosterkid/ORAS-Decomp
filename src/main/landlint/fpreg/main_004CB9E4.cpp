//@flags: fpreg
//! 0x004CB9E4 sub_main_004CB9E4
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_MtxSource_004CB9A0.h"

extern "C" bool sub_main_004CB9E4(Unk_MtxSource_004CB9A0 *self, Unk_Mtx34_004CB9A0 *out)
{
    Unk_MtxRecord_004CB9A0 *record = self->GetRecord();
    if (record == 0) {
        return false;
    }
    const Unk_Mtx34_004CB9A0 &src = record->m_8c;
    *out = src;
    return true;
}
