//@flags: O2
//! 0x0014F584 sub_main_0014F584
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "LockedBlockReader.h"
#include "main/sub_main_00152F40.h"
#include "main/_ZN2nn3nex17LockedBlockReader10ReadBits15Ev.h"
#include "main/_ZN2nn3nex17LockedBlockReader10ReadByte19Ev.h"
#include "main/sub_main_00153318.h"
#include "main/sub_main_0014EB68.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_0014EB40.h"
#include "proto/sub_main_0014FD54.h"
#include "main/sub_main_0014FCC4.h"
#include "main/sub_main_0014F608.h"
#include "main/sub_main_0014F584.h"
static __forceinline u8 Piece1(Unk_main_vtable_005DE89C *self) { return sub_main_00152F40(reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c)); }
extern "C" void sub_main_0014F584(Unk_main_vtable_005DE89C *self) {
    s32 temp_sb;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_r6;
    u8 temp_r5;
    temp_r6 = sub_main_0014FD54(self);
    temp_r8 = _ZN2nn3nex17LockedBlockReader10ReadBits15Ev(reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c));
    temp_r7 = _ZN2nn3nex17LockedBlockReader10ReadByte19Ev(reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c));
    temp_r5 = Piece1(self);
    temp_sb = sub_main_00153318(self->m_c);
    sub_main_0014EB68(temp_sb, sub_main_001532E0(self->m_c));
    s32 r = sub_main_0014FCC4((u8) temp_r6, sub_main_0014EB40(3), temp_r8, temp_r7, temp_r5);
    sub_main_0014F608(self->m_c, r);
}
