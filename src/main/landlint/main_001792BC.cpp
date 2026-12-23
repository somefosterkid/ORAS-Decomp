//! 0x001792BC sub_main_001792BC
#include "types.h"
#include "main/Unk_main_001790B8.h"

#include "main/Unk_main_IdNode_00179058.h"

extern "C" void sub_main_001792BC(void * arg0, s16 arg1, Unk_main_001790B8 *arg2) {
    arg2->SetM20(arg1);
    sub_main_001790B8(arg0, (Unk_main_IdNode_00179058 *)(arg2));
}
