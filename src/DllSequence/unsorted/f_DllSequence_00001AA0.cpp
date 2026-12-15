#include "DllSequence/Unk_SeqObj.h"
#include "DllSequence/Unk_SeqReader.h"

// reads 6 fields of the object from the stream
//! DllSequence:0x00001AA0 f_DllSequence_00001AA0
void f_DllSequence_00001AA0(Unk_SeqObj* self, void* stream) {
    f_DllSequence_000001D8(stream, &self->m_field2C, 1);
    f_DllSequence_000001A8(stream, &self->m_field30, 1);
    f_DllSequence_000001A8(stream, &self->m_field34, 1);
    f_DllSequence_000001A8(stream, &self->m_field38, 1);
    f_DllSequence_000001A8(stream, &self->m_field3C, 1);
    f_DllSequence_000001A8(stream, &self->m_field40, 1);
}
