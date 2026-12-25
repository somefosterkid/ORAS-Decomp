//! 0x003B35D4 sub_main_003B35D4
#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_00168DCC.h"
#include "main/sub_main_003B35D4.h"

extern "C" void sub_main_003B35D4(Unk_main_vtable_005DE8C4 *accessor, bool flag) {
    sub_main_00168E3C(accessor);
    sub_main_0016BC00(accessor, 1)->fatefulFlag = flag;
    sub_main_00168DCC(accessor);
}
