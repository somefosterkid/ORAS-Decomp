#include "types.h"

#include "DllSequence/Unk_SeqCmd_000069D8.h"
extern void f_DllSequence_00000430(void* obj, void* data);

//! DllSequence:0x000069D8 f_DllSequence_000069D8
void f_DllSequence_000069D8(Unk_SeqCmd_000069D8* self) {
    f_DllSequence_00000430(self->ptr, &self->data);
}
