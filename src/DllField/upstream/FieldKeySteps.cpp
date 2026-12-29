// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeySteps.cpp
#include "types.h"
#include "DllField/upstream/FieldKeySteps.h"

extern const u32 data_DllField_000FAB48[];
extern const Unk_DllField_CardRow_FieldKeySteps data_DllField_000FADFC[];
extern const u8 data_DllField_000F9E38[];

extern "C" {
bool f_DllField_0006C9AC(Unk_DllField_KeyPage_FieldKeySteps* a0);
void f_DllField_0006BF44(Unk_DllField_KeyPage_FieldKeySteps* a0, u32 a1);
bool f_DllField_0006B96C(void* a0);
void* f_DllField_000005C8(void* a0);
bool f_DllField_00000768(void* a0, const Unk_DllField_Text16_FieldKeySteps& a1);
void f_DllField_00070A74(void* a0, u32 a1);
void f_DllField_0007092C(void* a0);
void f_DllField_000B31C4(void* a0);
bool f_DllField_00003AF8(u8* a0);
void f_DllField_000743A0(Unk_DllField_TitleCard_FieldKeySteps* a0, const Unk_DllField_CardRow_FieldKeySteps* a1, u32 a2);
Unk_DllField_CardPart* f_DllField_00074310(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1, u32 a2);
void f_DllField_00001270(void* a0, u32 a1, u32 a2);
void f_DllField_000742A8(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1, u32 a2, u32 a3, u32 a4);
u32 f_DllField_00073794(Unk_DllField_TitleCard_FieldKeySteps* a0, const u8* a1, u32 a2);
void f_DllField_000741C4(Unk_DllField_TitleCard_FieldKeySteps* a0, const u8* a1, void** a2, u32 a3, u32 a4);
void f_DllField_00001280(void* a0, u32 a1);
void f_DllField_000699C4(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1);
void f_DllField_00074630(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00001260(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
u32 f_DllField_000698DC(Unk_DllField_TitleCard_FieldKeySteps* a0);
void f_DllField_000697F0(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_0006D1EC(Unk_DllField_KeyPage_FieldKeySteps* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006CF10(Unk_DllField_Sight_FieldKeySteps* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_000B2F74(void* a0);
void f_DllField_0006C890(void* a0, u32 a1);
void f_DllField_0006C7D0(void* a0, u32 a1);
void f_DllField_0006A44C(Unk_DllField_KeyPage_FieldKeySteps* a0);
void f_DllField_0006A9EC(Unk_DllField_KeyPage_FieldKeySteps* a0);
void f_DllField_0006C308(Unk_DllField_KeyPage_FieldKeySteps* a0);
void f_DllField_0006A908(void* a0);
void f_DllField_0006C3EC(void* a0);
bool f_DllField_000007E8();
bool f_DllField_00000600(void* a0);
void f_DllField_00000810(u32 a0);
bool f_DllField_000016F0(void* a0, u32 a1);
}

static void ClearKeys(Unk_DllField_KeyPage_FieldKeySteps* page) {
    page->unk_B0 = 0;
    page->unk_B4 = 0;
    page->unk_B8 = 0;
}
//! DllField:0x000CF004 f_DllField_000CF004
extern "C" u32 f_DllField_000CF004(Unk_DllField_KeyPage_FieldKeySteps* page) {
    if (f_DllField_0006C9AC(page)) {
        ClearKeys(page);
        return page->unk_CC;
    }
    f_DllField_0006BF44(page, 0);
    if (!f_DllField_0006B96C(page->unk_48->unk_E0)) {
        if (!f_DllField_000007E8()) {
            f_DllField_0006C3EC(page->unk_48->unk_E0);
            return 0x10;
        }
        f_DllField_0006A908(page->unk_48->unk_E0);
    }
    if (page->unk_9D) {
        switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
        case 0x47:
            f_DllField_0006C3EC(page->unk_48->unk_E0);
            return 0x10;
        case 0x46:
            f_DllField_0006C308(page);
            return 1;
        }
    }
    return 0x11;
}

//! DllField:0x000D0444 f_DllField_000D0444
extern "C" u32 f_DllField_000D0444(Unk_DllField_KeyPage_FieldKeySteps* page) {
    Unk_DllField_InfoMap_FieldKeySteps* map = page->unk_1C->unk_60->unk_1C;
    if (f_DllField_0006C9AC(page)) {
        ClearKeys(page);
        return page->unk_CC;
    }
    f_DllField_0006BF44(page, 0);
    if (!f_DllField_0006B96C(page->unk_48->unk_E0)) {
        f_DllField_0006C3EC(page->unk_48->unk_E0);
    }
    f_DllField_0006CF10(page->unk_48, 0);
    if (page->unk_9D) {
        if (f_DllField_0006B910(page->unk_48->unk_E0) == 0x46) {
            if (f_DllField_00003AF8(map->unk_0->m_14F68)) {
                f_DllField_0006C308(page);
                return 1;
            }
            if (f_DllField_00000600(page->unk_1C->unk_60->unk_24)) {
                return 0xF;
            }
            f_DllField_0006A908(page->unk_48->unk_E0);
            return 0x11;
        }
    }
    return 0x10;
}
