#include "DllSequence/Unk_SeqObj.h"
#include "DllSequence/Unk_SeqReader.h"

// reads 5 fields of the object from the stream
//! DllSequence:0x0000AB04 f_DllSequence_0000AB04
void f_DllSequence_0000AB04(Unk_SeqObj* self, void* stream) {
    f_DllSequence_000001D8(stream, &self->m_field2C, 1);
    f_DllSequence_000001D8(stream, &self->m_field30, 1);
    f_DllSequence_000001D8(stream, &self->m_field34, 1);
    f_DllSequence_000001D8(stream, &self->m_field38, 1);
    f_DllSequence_000001D8(stream, &self->m_field4C, 1);
}
