#ifndef HOIST_UNK_003B62C8_H
#define HOIST_UNK_003B62C8_H

#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"

// One 0x104-byte record (a party record); its fields are not known.
struct Unk_003B62C8_Record {
    u8 unk_0[0x104];
};

// Six records followed by the count and the selected index.
struct Unk_003B62C8_Data {
    Unk_003B62C8_Record m_records[6];
    u8 m_count;  // +0x618
    u8 m_index;  // +0x619
};

// Six reader slots, a count of the used ones and a selected index.
class Unk_003B62C8 {
public:
    Unk_main_vtable_005DE8D4* m_readers[6];
    u8 m_18;
    u8 m_19;
    void sub_003B61FC(u32 idx, Unk_main_vtable_005DE8D4* other);
    void sub_003B62C8(u8 v);
    void sub_003B62D0(u32 a, u32 b);
    bool sub_003B6484();
    void sub_003B6024(const Unk_003B62C8_Data *data);
};

void sub_003B26D0(Unk_main_vtable_005DE8D4* a, Unk_main_vtable_005DE8D4* b);
u32 sub_004D3024(Unk_main_vtable_005DE8D4* r, u32 mode);
void sub_0014EA9C(u32 a, u32 b, u32 c);
void sub_003B3750(Unk_main_vtable_005DE8D4* reader, const Unk_003B62C8_Record* record);
void sub_00126174(s32 a, s32 b, s32 c);
bool sub_00168750(u32 v);
bool sub_004D2D6C(Unk_main_vtable_005DE8D4* r);
bool sub_004D2E1C(Unk_main_vtable_005DE8D4* r);
void sub_004D2D20(Unk_main_vtable_005DE8D4* a, Unk_main_vtable_005DE8D4* b);

#endif
