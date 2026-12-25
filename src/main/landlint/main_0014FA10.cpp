//! 0x0014FA10 sub_main_0014FA10
#include "types.h"
#include "main/sub_main_0014FA10.h"
#include "Unk_main_vtable_005DE89C.h"
#include "LockedBlockReader.h"
#include "proto/sub_main_0014FD54.h"
#include "main/sub_main_00152F40.h"
#include "main/sub_main_00153318.h"
#include "main/sub_main_0014EB68.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_0014FA94.h"
#include "main/sub_main_0014FE24.h"
#include "main/sub_main_0014EB40.h"
extern "C" void sub_main_0014FA10(void *object) {
    Unk_main_vtable_005DE89C *self = static_cast<Unk_main_vtable_005DE89C *>(object);
    u32 value;
    u32 value2;
    u32 value3;
    s32 value4;
    u8 value5;

    value = sub_main_0014FD54(self);
    value3 = reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c)->ReadBits25();
    value2 = reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c)->ReadByte1B();
    { u8 rc = sub_main_00152F40(reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c)); value5 = rc; }
    value4 = sub_main_00153318(self->m_c);
    sub_main_0014EB68(value4, sub_main_001532E0(self->m_c));
    sub_main_0014FA94(self->m_c, sub_main_0014FE24(value, sub_main_0014EB40(5), value3, value2, (s32) value5));
}
