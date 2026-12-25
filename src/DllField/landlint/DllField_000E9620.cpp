//! DllField:0x000E9620 sub_DllField_000E9620
#include "DllField/Unk_DllField_vtable_0010A878.h"

int sub_DllField_000E9620(Unk_iface_print_MsgCallback *callback, int x)
{
    Unk_DllField_vtable_0010A878 &self = static_cast<Unk_DllField_vtable_0010A878 &>(*callback);
    if (x == 0 || x == 1 || x == 2 || x == 3) {
        f_DllField_0007444C(&self);
        return 0;
    }
    return 0;
}
