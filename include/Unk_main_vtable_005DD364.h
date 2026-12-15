#ifndef UNK_MAIN_VTABLE_005DD364_H
#define UNK_MAIN_VTABLE_005DD364_H

#include "Unk_main_vtable_005DD0E4.h"

// same row table shape as Unk_main_vtable_005DD0E4, at data_0057B718
extern "C" Unk_main_vtable_005DD0E4_Row data_0057B718[];

class Unk_main_vtable_005DD364 {
public:
    virtual ~Unk_main_vtable_005DD364();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_0014D580 *GetView();  // +0x14

    u8 m_unk4[0x1a8 - 4];
    void *m_1a8;
    u32 m_1ac;
    u32 m_1b0;

    void sub_00354714(int row);
    void sub_003548B8(int row);
    void sub_00354900(int row);
    void sub_00354948(int row);
};

#endif
