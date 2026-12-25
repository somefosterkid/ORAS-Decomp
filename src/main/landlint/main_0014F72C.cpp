//! 0x0014F72C sub_main_0014F72C
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "LockedBlockReader.h"
#include "main/sub_main_0014F72C.h"
#include "proto/sub_main_0014FD54.h"
#include "main/sub_main_00153318.h"
#include "main/sub_main_0014EB68.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_0014EB40.h"
#include "main/sub_main_00152F40.h"
#include "main/sub_main_0014F7B0.h"
#include "main/sub_main_0014FD24.h"

extern "C" void sub_main_0014F72C(void *a0) {
    Unk_main_vtable_005DE89C *self = static_cast<Unk_main_vtable_005DE89C *>(a0);
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r8;
    s32 temp_sb;
    u8 temp_r5;
    temp_r6 = sub_main_0014FD54(self);
    temp_r8 = reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c)->ReadBits10();
    temp_r7 = reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c)->ReadByte18();
    {
        u8 rc = sub_main_00152F40(reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c));
        temp_r5 = rc;
    }
    temp_sb = sub_main_00153318(self->m_c);
    sub_main_0014EB68(temp_sb, sub_main_001532E0(self->m_c));
    sub_main_0014F7B0(self->m_c, sub_main_0014FD24(temp_r6, sub_main_0014EB40(2), temp_r8, temp_r7, (s32) temp_r5));
}
