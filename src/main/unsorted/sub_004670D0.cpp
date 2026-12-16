#include "types.h"

extern void sub_003016E0(void* dst, u32 size); // __aeabi_memclr4

#include "main/Unk_SaveDataBody_4670D0.h"

#include "main/Unk_SaveData_4670D0.h"

//! 0x004670D0 sub_004670D0
void sub_004670D0(Unk_SaveData_4670D0* self) {
    Unk_SaveDataBody_4670D0* body = &self->body;
    sub_003016E0(body, sizeof(*body));
    body->field_E6 = 0xFFFF;
}
