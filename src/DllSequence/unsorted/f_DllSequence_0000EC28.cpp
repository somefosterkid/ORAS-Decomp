#include "types.h"

#include "DllSequence/Unk_SeqCmd_0000EC28.h"
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x0000EC28 f_DllSequence_0000EC28
void f_DllSequence_0000EC28(Unk_SeqCmd_0000EC28* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
