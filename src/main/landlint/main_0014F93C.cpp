//! 0x0014F93C sub_main_0014F93C
#include "types.h"
#include "main/sub_main_0014F93C.h"
#include "Unk_main_vtable_005DE89C.h"
#include "LockedBlockReader.h"
#include "proto/sub_main_0014FD54.h"
#include "main/sub_main_00152F40.h"
#include "main/sub_main_00153318.h"
#include "main/sub_main_0014EB68.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_0014F9C0.h"
#include "main/sub_main_0014FDF4.h"
#include "main/sub_main_0014EB40.h"
extern "C" void sub_main_0014F93C(void *object) {
    Unk_main_vtable_005DE89C *self = static_cast<Unk_main_vtable_005DE89C *>(object);
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r8;
    s32 temp_sb;
    u8 temp_r5;

    temp_r6 = sub_main_0014FD54(self);
    temp_r8 = reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c)->ReadBits20();
    temp_r7 = reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c)->ReadByte1A();
    { u8 rc = sub_main_00152F40(reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c)); temp_r5 = rc; }
    temp_sb = sub_main_00153318(self->m_c);
    sub_main_0014EB68(temp_sb, sub_main_001532E0(self->m_c));
    sub_main_0014F9C0(self->m_c, sub_main_0014FDF4(temp_r6, sub_main_0014EB40(4), temp_r8, temp_r7, (s32) temp_r5));
}
