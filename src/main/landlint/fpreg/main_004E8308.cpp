//@flags: fpreg
//! 0x004E8308 sub_main_004E8308
#include "types.h"
#include "DllBattleVideoPlayer/Sheet.h"
struct Unk_main_Holder004D84A8;
extern "C" bool sub_main_004D84A8(Unk_main_Holder004D84A8 *p);
extern "C" void *sub_main_004E84F4(void *table, Unk_main_Holder004D84A8 *p);
extern "C" bool sub_main_004E8308(void *table, Unk_main_Holder004D84A8 *p, void *dst) {
    if (!sub_main_004D84A8(p)) return false;
    void *e = sub_main_004E84F4(table, p);
    if (e == 0) return false;
    sub_00145334(dst, e, 0x3E0);
    return true;
}
