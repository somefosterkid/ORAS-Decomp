//@flags: fpreg
//! 0x004E84F4 sub_main_004E84F4
#include "types.h"
#include "MathTypes.h"
#include "Unk_main_0045B0BC.h"
extern "C" void sub_00126174(Vec4 *);
extern "C" void sub_main_003CC790(Vec4 *, u8 *);
extern "C" void *sub_main_004D84A8(s32);
extern "C" s32 sub_main_004D84EC(s32, Vec4 *);
extern "C" void *sub_main_004E84F4(Unk_main_Table0045B0BC *table, s32 arg1) {
    void *found = sub_main_004D84A8(arg1);
    if (found != 0) {
        Unk_main_Entry0045B0BC *e = table->m_640;
        for (u32 i = 0; i < 30; i++, e++) {
            if (e->m_02 != 0xFFFF) {
                Vec4 pos;
                sub_main_003CC790(&pos, e->m_310);
                if (sub_main_004D84EC(arg1, &pos) != 0) {
                    sub_00126174(&pos);
                    return e;
                }
                sub_00126174(&pos);
            }
        }
        return 0;
    }
    return found;
}
