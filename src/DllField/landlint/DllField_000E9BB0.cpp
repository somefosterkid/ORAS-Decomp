//! DllField:0x000E9BB0 sub_DllField_000E9BB0
#include "types.h"
#include "DllField/Unk_DllField_000B8328.h"
#include "Unk_main_vtable_005E1930.h"
#include "DllField/sub_DllField_000052E8.h"
#include "DllField/sub_DllField_000B8328.h"

extern "C" void sub_DllField_000E9BB0(Unk_DllField_000B8328_Sub38 *sub38, Unk_main_vtable_005E1930 *object) {
    Unk_DllField_000B8328 &self = static_cast<Unk_DllField_000B8328 &>(*sub38);
    Unk_FieldUnit_0016BD7C *unit = sub_DllField_000052E8(self.m_24, object, 1);
    if (unit != 0) {
        sub_DllField_000B8328(&self, unit);
    }
}
