//! 0x0046E788 sub_main_0046E788
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_CueReader.h"
#include "main/sub_main_00153310.h"
#include "main/sub_main_001532D8.h"
#include "proto/sub_main_003B4458.h"
#include "Unk_Rec8_004EAA38.h"
#include "proto/_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j.h"
#include "main/sub_main_003B2F34.h"
#include "main/sub_main_003B30B0.h"
#include "proto/sub_main_004EAA38.h"
#include "main/sub_main_003B4BC8.h"
#include "main/sub_main_0046F3B4.h"
#include "main/sub_main_004EAB28.h"
#include "proto/sub_main_003B3984.h"
#include "main/sub_main_004EA8E0.h"
#include "main/sub_main_0046973C.h"
#include "main/sub_main_003B2C14.h"
#include "main/sub_main_0013A1EC.h"
static __forceinline void Revert(Unk_main_vtable_005DE8D4 *self, s32 kind) {
    if (sub_main_00153310(self) == 0x2D0) {
        sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(self), kind);
        sub_main_003B2F34(self, 0);
        sub_main_003B30B0(self, 0);
    }
}
extern "C" void sub_main_0046E788(Unk_main_vtable_005DE8D4 *object, void *ptr) {
  void *src = ptr;  // needed for the match
    Unk_main_vtable_005DE8D4 *mon = object;  // needed for the match
    s32 value;

    if (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(mon, 2) != 0) {
        sub_main_0046F3B4(mon, 0x7532, 1);
    }
    if (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(mon, 2) == 0) {
        Unk_Rec20_004EAA38 rec_0;
        sub_main_004EAA38(src, &rec_0);
        sub_main_003B4BC8(mon, &rec_0);
        value = sub_main_004EAB28(src);
        sub_main_003B3984(mon, (u16) (value + (sub_main_004EA8E0(src) << 8)));
    }
    if ((sub_main_00153310(mon) == 0x1EC) && (sub_main_001532D8(mon) != 0)) {
        sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(mon), 0);
    }
    if ((sub_main_00153310(mon) == 0x2A4) && (sub_main_001532D8(mon) != 0)) {
        sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(mon), 0);
    }
    if ((sub_main_00153310(mon) == 0x2D0) && (sub_main_001532D8(mon) != 0)) {
        Revert(object, 0);
    }
    sub_main_0046973C(4, 0, mon, 0, 0, 0);
    sub_main_003B2C14(mon, 0);
    sub_main_0013A1EC(mon);
}
