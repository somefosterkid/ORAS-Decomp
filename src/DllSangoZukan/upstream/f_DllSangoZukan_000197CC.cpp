// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000197CC.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_000197CC.h"
extern "C" Unk_DllSangoZukan_PartPane* f_DllSangoZukan_000002E0(void* layout, u32 id);
//! DllSangoZukan:0x000197CC f_DllSangoZukan_000197CC
static  void Show(Unk_DllSangoZukan_PageMarks* me, u32 id, bool on) {
    f_DllSangoZukan_000002E0(me->layout, id)->SetVisible(on);
}

static __forceinline void Mark(Unk_DllSangoZukan_PageMarks* me, const u8& page, bool first, bool second) {
    Show(me, 0x14, first);
    Show(me, 0x17, second);
    Show(me, 0x13, false);
    Show(me, 0x1C, false);
    me->wanted = page;
    me->shown = page;
}
extern "C" void f_DllSangoZukan_000197CC(Unk_DllSangoZukan_PageMarks* me, u8 page) {
    if (me->shown == me->wanted && me->shown != page) {
        const u8 first = 0;
    const u8 second = 1;
        switch (page) {
        case 0:
            Mark(me, first, true, false);
            break;
        case 1:
            Mark(me, second, false, true);
            break;
        case 2:
            Show(me, 0x14, false);
            Show(me, 0x17, false);
            Show(me, 0x13, true);
            Show(me, 0x1C, false);
            me->wanted = page;
            me->shown = page;
            break;
        default:
            Show(me, 0x14, false);
            Show(me, 0x17, false);
            Show(me, 0x13, false);
            Show(me, 0x1C, true);
            me->wanted = page;
            me->shown = page;
            break;
        }
    }
}
