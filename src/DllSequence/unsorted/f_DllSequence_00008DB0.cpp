#include "types.h"

#include "DllSequence/Unk_SeqCmd_00008DB0.h"
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x00008DB0 f_DllSequence_00008DB0
void f_DllSequence_00008DB0(Unk_SeqCmd_00008DB0* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
