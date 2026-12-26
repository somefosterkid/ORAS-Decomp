//! DllHologramMail:0x000097E4 _ZN35Unk_DllHologramMail_vtable_0000F184D1Ev
//! DllHologramMail:0x000097B4 _ZN35Unk_DllHologramMail_vtable_0000F184D0Ev
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F184.h"
#include "DllHologramMail/sub_DllHologramMail_00000200.h"
#include "DllHologramMail/sub_DllHologramMail_00000C30.h"

Unk_DllHologramMail_vtable_0000F184::~Unk_DllHologramMail_vtable_0000F184() {
    sub_DllHologramMail_00000C30(sub_DllHologramMail_00000200(), this);
}
