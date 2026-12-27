//@flags: fpreg
//! 0x00416524 sub_main_00416524
#include "types.h"
#include "main/sub_main_0040B000.h"
#include "main/Unk_List_0062ACA8.h"
#include "gdata/main.h"
extern "C" void sub_main_00411190(Unk_List_0062ACA8 *list);
extern "C" void sub_main_004110BC(Unk_List_0062ACA8 *list, u32 n);
extern "C" void Unk_main_List0062ACA8_SetOwner(Unk_main_vtable_005DF6F4 *value, Unk_main_vtable_005DF6F4 **dst);
extern "C" void sub_main_00416524(void) {
    if (data_0062ACA8 == 0) {
        Unk_main_vtable_005DF6F4 *owner = data_0062F84C;
        Unk_PoolAlloc *heap = *sub_main_0040B000();
        u32 size = sizeof(Unk_List_0062ACA8);
        u32 align = 4;
        Unk_List_0062ACA8 *list = static_cast<Unk_List_0062ACA8 *>(heap->Alloc(size, align));
        if (list != 0) sub_main_00411190(list);
        data_0062ACA8 = list;
        Unk_main_List0062ACA8_SetOwner(owner, &list->m_0);
        sub_main_004110BC(data_0062ACA8, 0xBB8);
    }
}
