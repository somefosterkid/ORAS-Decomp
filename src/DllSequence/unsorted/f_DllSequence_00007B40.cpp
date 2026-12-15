#include "DllSequence/Unk_SeqObj.h"
#include "DllSequence/Unk_SeqReader.h"

// reads 3 fields of the object from the stream
//! DllSequence:0x00007B40 f_DllSequence_00007B40
void f_DllSequence_00007B40(Unk_SeqObj* self, void* stream) {
    f_DllSequence_000001D8(stream, &self->m_field44, 1);
    f_DllSequence_000001D8(stream, &self->m_field48, 1);
    f_DllSequence_000001A0(stream, &self->m_field4C, 1);
}
