#ifndef UNK_DLLBATTLE_WAZADETAILPANEL_H
#define UNK_DLLBATTLE_WAZADETAILPANEL_H
#include "types.h"
#include "Unk_main_LytUtil.h"
struct Unk_data_DllBattle_00104AC8_4;
// A battle panel that shows the details of one move. Class and field names are guesses.
struct Unk_DllBattle_WazaDetailPanel {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(void *lyt, u32 pane, u32 value, u32 digits, u32 a, u32 b);  // shows a number
    app::util::LytUtil m_4;
    u8 unk_C[0x10];
    void *m_1c;
    u8 unk_20[8];
    u32 m_28;
    u8 unk_2C[0xa8];
    void *m_d4;
    u8 m_d8;
    u8 unk_D9[7];
    void *m_e0;
    u8 unk_E4[0x10];
    Unk_data_DllBattle_00104AC8_4 *m_f4;
};
#endif
