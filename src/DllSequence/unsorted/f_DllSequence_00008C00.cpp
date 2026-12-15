#include "DllSequence/Unk_SeqObj.h"
#include "DllSequence/Unk_SeqReader.h"

// reads 3 fields of the object from the stream
//! DllSequence:0x00008C00 f_DllSequence_00008C00
void f_DllSequence_00008C00(Unk_SeqObj* self, void* stream) {
    f_DllSequence_000001D8(stream, &self->m_field2C, 1);
    f_DllSequence_000001D8(stream, &self->m_field30, 1);
    f_DllSequence_000001D8(stream, &self->m_field38, 1);
}
