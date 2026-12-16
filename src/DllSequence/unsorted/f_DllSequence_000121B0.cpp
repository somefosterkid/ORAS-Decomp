#include "types.h"

#include "DllSequence/Unk_SeqCmd_000121B0.h"
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x000121B0 f_DllSequence_000121B0
void f_DllSequence_000121B0(Unk_SeqCmd_000121B0* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
