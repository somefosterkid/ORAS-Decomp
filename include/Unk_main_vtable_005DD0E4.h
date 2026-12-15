#ifndef UNK_MAIN_VTABLE_005DD0E4_H
#define UNK_MAIN_VTABLE_005DD0E4_H

#include "types.h"

// the object a view hands out; its +4 is the handle sub_0014D580 works on (guess)
class Unk_0014D580 {
public:
    u8 m_unk0[4];
    void *m_handle;  // +0x4
    void sub_0014D580(u32 id);
};

// one row (36 bytes) of the table of ids at data_0057B4D8 (guess: nine ids)
struct Unk_main_vtable_005DD0E4_Row {
    u32 m_id[9];
};
extern "C" Unk_main_vtable_005DD0E4_Row data_0057B4D8[];

class Unk_main_vtable_005DD0E4 {
public:
    virtual ~Unk_main_vtable_005DD0E4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_0014D580 *GetView();  // +0x14

    u8 m_unk4[0x1a8 - 4];
    void *m_1a8;
    u32 m_1ac;
    u32 m_1b0;

    void sub_0034AB24(int row);
    void sub_0034ACC4(int row);
    void sub_0034AD0C(int row);
    void sub_0034AD54(int row);
};

#endif
