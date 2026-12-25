//! DllField:0x000EA464 sub_DllField_000EA464
#include "types.h"
#include "DllField/Unk_sub_DllField_000C1928_Arg0.h"
#include "DllField/sub_DllField_000052E8.h"
#include "DllField/sub_DllField_000C1D84.h"

extern "C" void sub_DllField_000EA464(Unk_sub_DllField_000C1928_Sub50 *sub50, Unk_main_vtable_005E1930 *object) {
    Unk_sub_DllField_000C1928_Arg0 &self = static_cast<Unk_sub_DllField_000C1928_Arg0 &>(*sub50);
    Unk_FieldUnit_0016BD7C *r = sub_DllField_000052E8(self.m_24, object, 1);
    if (r != 0) {
        sub_DllField_000C1D84(&self, r);
    }
}
