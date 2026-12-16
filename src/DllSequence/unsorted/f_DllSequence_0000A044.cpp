#include "types.h"

#include "DllSequence/Unk_SeqCmd_0000A044.h"
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x0000A044 f_DllSequence_0000A044
void f_DllSequence_0000A044(Unk_SeqCmd_0000A044* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
