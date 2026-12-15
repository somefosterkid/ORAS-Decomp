#include "DllSequence/Unk_SeqObj.h"
#include "DllSequence/Unk_SeqReader.h"

// reads 5 fields of the object from the stream
//! DllSequence:0x00009A90 f_DllSequence_00009A90
void f_DllSequence_00009A90(Unk_SeqObj* self, void* stream) {
    f_DllSequence_000001D8(stream, &self->m_field38, 1);
    f_DllSequence_000001D8(stream, &self->m_field3C, 1);
    f_DllSequence_000001D8(stream, &self->m_field40, 1);
    f_DllSequence_000001A8(stream, &self->m_field44, 1);
    f_DllSequence_000001A0(stream, &self->m_field48, 1);
}
