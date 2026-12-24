//! 0x003FB9BC sub_main_003FB9BC
#include "types.h"
#include "main/Unk_main_struct_0010AE5C.h"
#include "main/Unk_main_struct_0010AE5C_C.h"
#include "Unk_GroupLists_004416FC.h"
extern Unk_main_struct_0010AE5C *data_005F46FC;
extern "C" void *sub_main_0041B650(void *p);
extern "C" void sub_0043D8D0(void);
extern "C" void sub_0012CD18(void *p, s32 a);
extern "C" s32 sub_main_003FB9BC(void) {
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    void *object = sub_main_0041B650(data_005F46FC->m_c->m_24);
    sub_0043D8D0();
    sub_0012CD18(object, 1);
    return 0;
}
