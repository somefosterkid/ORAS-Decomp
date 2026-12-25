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
static __forceinline void SetStatus(Unk_main_vtable_005DE8D4 *self, void *arg1) {
    Unk_Rec20_004EAA38 rec_0;
    sub_main_004EAA38(arg1, &rec_0);
    sub_main_003B4BC8(self, &rec_0);
}
extern "C" void sub_main_0046E788(Unk_main_vtable_005DE8D4 *arg0, void *arg1) {
  void *arg1_l = arg1;
  Unk_main_vtable_005DE8D4 *arg0_l = arg0;
    Unk_main_vtable_005DE8D4 *arg0_c = arg0_l;
    {
        s32 temp_r6;

        if (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(arg0_c, 2) != 0) {
            sub_main_0046F3B4(arg0_c, 0x7532, 1);
        }
        if (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(arg0_c, 2) == 0) {
            SetStatus(arg0_c, arg1_l);
            temp_r6 = sub_main_004EAB28(arg1_l);
            sub_main_003B3984(arg0_c, (u16) (temp_r6 + (sub_main_004EA8E0(arg1_l) << 8)));
        }
        if ((sub_main_00153310(arg0_c) == 0x1EC) && (sub_main_001532D8(arg0_c) != 0)) {
            sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(arg0_c), 0);
        }
        if ((sub_main_00153310(arg0_c) == 0x2A4) && (sub_main_001532D8(arg0_c) != 0)) {
            sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(arg0_c), 0);
        }
        if ((sub_main_00153310(arg0_c) == 0x2D0) && (sub_main_001532D8(arg0_c) != 0)) {
            Revert(arg0_l, 0);
        }
        sub_main_0046973C(4, 0, arg0_c, 0, 0, 0);
        sub_main_003B2C14(arg0_c, 0);
    }
    sub_main_0013A1EC(arg0_c);
}
