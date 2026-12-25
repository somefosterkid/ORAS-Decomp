//! 0x0046E9A8 sub_main_0046E9A8
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_CueReader.h"
#include "main/sub_main_00153310.h"
#include "proto/sub_main_003B4458.h"
#include "main/sub_main_003B2F34.h"
#include "main/sub_main_003B30B0.h"
extern "C" void sub_main_0046E9A8(Unk_main_vtable_005DE8D4 *self, u32 kind, u32 value, u32 value2) {
    if (sub_main_00153310(self) == 0x2A4) {
        if (kind >= 0xAU) {
            sub_00126174(0, 0, 0);
            sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(self), 0);
            /* Duplicate return node #5. Try simplifying control flow for better match */
            sub_main_003B2F34(self, 0);
            sub_main_003B30B0(self, 0);
            return;
        }
        sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(self), kind);
        if (kind != 0) {
            sub_main_003B30B0(self, 5);
            return;
        }
        sub_main_003B2F34(self, 0);
        sub_main_003B30B0(self, 0);
    }
}
