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
    s32 value;
    u32 value2;
    u32 value3;
    u32 value4;
    u8 value5;
    value4 = sub_main_0014FD54(self);
    value3 = _ZN2nn3nex17LockedBlockReader10ReadBits15Ev(reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c));
    value2 = _ZN2nn3nex17LockedBlockReader10ReadByte19Ev(reinterpret_cast<nn::nex::LockedBlockReader *>(self->m_c));
    value5 = Piece1(self);
    value = sub_main_00153318(self->m_c);
    sub_main_0014EB68(value, sub_main_001532E0(self->m_c));
    s32 r = sub_main_0014FCC4((u8) value4, sub_main_0014EB40(3), value3, value2, value5);
    sub_main_0014F608(self->m_c, r);
}
