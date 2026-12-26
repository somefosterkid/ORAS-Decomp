//! 0x003476C0 sub_main_003476C0
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_struct_003476C0.h"

extern "C" void *sub_main_004C8C30(void *set, u32 id);
extern "C" void *sub_00322628(void *pane, const Vec3 *v);

extern "C" void *sub_main_003476C0(Unk_main_struct_003476C0 *arg0, const Vec3 *arg1) {
    void *set = arg0->m_10;
    if (set != 0) {
        return sub_00322628(sub_main_004C8C30(set, 0), arg1);
    }
    return 0;
}
