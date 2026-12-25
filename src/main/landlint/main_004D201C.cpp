//! 0x004D201C sub_main_004D201C
#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "Unk_main_vtable_005DCF34.h"
#include "main/sub_main_00176E84.h"
#include "proto/sub_main_00168DCC.h"

extern "C" void sub_main_004D201C(Unk_main_vtable_005DE8C4 *self, Unk_main_vtable_005DE3BC *str) {
    sub_main_00168E3C(self);
    sub_main_003A5F00(str, sub_main_00176E84(self, 0)->handlerName);
    sub_main_00168DCC(self);
}
