//@flags: fpreg
//! DllWazaOmoidashi:0x00002000 sub_DllWazaOmoidashi_00002000
#include "types.h"
#include "DllWazaOmoidashi/Unk_WazaOmoidashiList.h"

extern const Unk_WazaOmoidashiWindowParam data_DllWazaOmoidashi_00006430;
extern const Unk_WazaOmoidashiTable data_DllWazaOmoidashi_00006400;

static __forceinline void SetRec(Unk_WazaOmoidashiListParam *list, const Unk_WazaOmoidashiWords3 &v, u32 last) {
    list->m_0 = v;
    list->m_c = last;
}

static __forceinline void SetupList(Unk_WazaOmoidashiListParam &list, Unk_WazaOmoidashiWindowParam &param) {
    const Unk_WazaOmoidashiTable *tbl = &data_DllWazaOmoidashi_00006400;
    SetRec(&list, tbl->m_84, tbl->m_90);
    list.m_10 = param.m_10;
    if (list.m_10 < param.m_14) {
        list.m_10 = 0;
    } else {
        list.m_10 -= param.m_14;
    }
}

extern "C" void sub_DllWazaOmoidashi_00002000(Unk_WazaOmoidashiScreen2000 *screen, Unk_WazaOmoidashiWork *work, u32 count) {
    Unk_WazaOmoidashiListParam listParam;
    Unk_WazaOmoidashiWindowParam windowParam;
    sub_DllWazaOmoidashi_000002F8(&windowParam, &data_DllWazaOmoidashi_00006430, sizeof(windowParam));
    windowParam.m_0 = work->m_4;
    windowParam.m_4 = sub_DllWazaOmoidashi_00000300(screen, 0);
    windowParam.m_44 = &screen->m_74;
    windowParam.m_10 = count;
    windowParam.m_4c = screen->m_18;
    windowParam.m_50 = screen->m_a8;
    void *window = sub_DllWazaOmoidashi_000001B0(0xe0, work->m_4);
    if (window != 0) {
        window = sub_DllWazaOmoidashi_00000308(window, &windowParam, 0);
    }
    screen->m_98 = static_cast<Unk_WazaOmoidashiWindow *>(window);
    SetupList(listParam, windowParam);
    void *list = sub_DllWazaOmoidashi_000001B0(0x30, work->m_4);
    if (list != 0) {
        list = sub_DllWazaOmoidashi_00000310(list, work->m_4, screen->m_58, &listParam, 0, 0, 0);
    }
    screen->m_9c = static_cast<Unk_WazaOmoidashiList *>(list);
    sub_DllWazaOmoidashi_00000318(screen->m_9c, 0);
    screen->m_b0 = 1;
    if (listParam.m_10 == 0) {
        screen->m_b0 = 0;
        sub_DllWazaOmoidashi_00000320(screen->m_9c, 0);
    }
}
