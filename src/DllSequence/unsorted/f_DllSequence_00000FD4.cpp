#include "DllSequence/Unk_SeqObj.h"
#include "DllSequence/Unk_SeqReader.h"

// reads 8 fields of the object from the stream
//! DllSequence:0x00000FD4 f_DllSequence_00000FD4
void f_DllSequence_00000FD4(Unk_SeqObj* self, void* stream) {
    f_DllSequence_000001A0(stream, &self->m_field2C, 1);
    f_DllSequence_000001A8(stream, &self->m_field38, 1);
    f_DllSequence_000001A8(stream, &self->m_field3C, 1);
    f_DllSequence_000001A8(stream, &self->m_field40, 1);
    f_DllSequence_000001A0(stream, &self->m_field44, 1);
    f_DllSequence_000001A8(stream, &self->m_field50, 1);
    f_DllSequence_000001A8(stream, &self->m_field54, 1);
    f_DllSequence_000001A8(stream, &self->m_field58, 1);
}
