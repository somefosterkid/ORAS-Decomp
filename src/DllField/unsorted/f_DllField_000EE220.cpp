#include "DllField/Unk_FieldAnimCheck.h"
#include "DllField/FieldEventState.h"

void f_DllField_00000BD0(void* owner);

// calls f_DllField_00000BD0 on the holder's owner and returns 3
//! DllField:0x000EE220 f_DllField_000EE220
u32 f_DllField_000EE220(FieldEventState* holder) {
    f_DllField_00000BD0(holder->m_unk00);
    return 3;
}
