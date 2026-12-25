//! 0x003F6A50 sub_main_003F6A50
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/sub_main_0015EBB0.h"

extern "C" void sub_main_003F6A50(Unk_MoveModel_Owner8B4 *self) {
    sub_main_0015EBE0(self->m_3b24, 0x31);
    sub_main_0015EBB0(self->m_3b28, 0x31, 9);
}
