#include "DllSequence/Unk_SeqObj.h"
#include "DllSequence/Unk_SeqReader.h"

// reads 6 fields of the object from the stream
//! DllSequence:0x00007CBC f_DllSequence_00007CBC
void f_DllSequence_00007CBC(Unk_SeqObj* self, void* stream) {
    f_DllSequence_000001D8(stream, &self->m_field2C, 1);
    f_DllSequence_000001D8(stream, &self->m_field30, 1);
    f_DllSequence_000001D8(stream, &self->m_field34, 1);
    f_DllSequence_000001D8(stream, &self->m_field5C, 1);
    f_DllSequence_000001D8(stream, &self->m_field60, 1);
    f_DllSequence_000001D8(stream, &self->m_field64, 1);
}
