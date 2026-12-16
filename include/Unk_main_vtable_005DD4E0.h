#ifndef UNK_MAIN_VTABLE_005DD4E0_H
#define UNK_MAIN_VTABLE_005DD4E0_H
#include "types.h"

#include "Unk_main_TaggedBase.h"

class Unk_main_vtable_005DD4E0 : public Unk_main_TaggedBase {
public:
    int Check(u32 arg);
    void Release();
    u8 unk_28[0x4];  // typeinfer: object size from the allocation sites
};

class Unk_main_vtable_005DD534 : public Unk_main_TaggedBase {
public:
    int Check(u32 arg);
    u8 unk_28_t[0xa];  // typeinfer: highest offset the code touches
};

class Unk_main_vtable_005DD708 : public Unk_main_TaggedBase {
public:
    void Release();
    u8 unk_28_t_t[0x50];  // typeinfer: highest offset the code touches
};

#endif
