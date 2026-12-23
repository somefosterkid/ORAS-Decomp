#ifndef UNK_MAIN_00374F64_H
#define UNK_MAIN_00374F64_H
#include "types.h"
#include "main/Unk_002F9410.h"
struct Unk_main_00374F64_Item;
struct Unk_main_00374F64_Less;
extern "C" int sub_main_00302A38(Unk_main_00374F64_Less *self, Unk_main_00374F64_Item *a, Unk_main_00374F64_Item *b);
struct Unk_main_00374F64_Less {
    bool operator()(Unk_main_00374F64_Item *a, Unk_main_00374F64_Item *b) { return sub_main_00302A38(this, a, b) != 0; }
};
struct Unk_main_00374F64_List {
    u8 unk_0[0xBC];
    Unk_main_00374F64_Item **m_begin;
    Unk_main_00374F64_Item **m_end;
};
class Unk_main_00374F64_Target {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(Unk_002F9410 *arg);
};
struct Unk_main_00374F64_Owner {
    u32 unk_0;
    Unk_002F9410 *m_4;
};
struct Unk_main_00374F64_Arg {
    u8 unk_0[0xC];
    Unk_main_00374F64_List *m_C;
    Unk_main_00374F64_Target *m_10;
};
#endif
