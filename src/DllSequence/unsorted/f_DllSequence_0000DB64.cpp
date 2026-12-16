#include "types.h"

#include "DllSequence/Unk_SeqCmd_0000DB64.h"
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x0000DB64 f_DllSequence_0000DB64
void f_DllSequence_0000DB64(Unk_SeqCmd_0000DB64* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
