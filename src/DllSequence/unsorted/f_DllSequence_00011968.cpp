#include "types.h"

#include "DllSequence/Unk_SeqCmd_00011968.h"
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x00011968 f_DllSequence_00011968
void f_DllSequence_00011968(Unk_SeqCmd_00011968* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
