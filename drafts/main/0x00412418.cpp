//@flags: fpreg
//! 0x00412418 sub_main_00412418
#include "types.h"
#include "Unk_FileEntryList_00412418.h"

extern "C" {
s32 sub_001003E8(const u16 *s);
s32 sub_main_00102E08(const u16 *a, const u16 *b, u32 n);
}

static inline bool HasEnding(u32 length, const u16 *const &name, const u16 *ending, u32 endingLength) {
    return endingLength + 8 == length && sub_main_00102E08(name + (length - endingLength), ending, endingLength) == 0;
}

//! 0x00412418 sub_main_00412418
extern "C" void sub_main_00412418(Unk_FileEntryList_00412418 *list, u8 archive, const u16 *path, u32 kinds) {
    Unk_FileEntryList_00412418 * list_in;
    s32 kept = 4;
    list->Truncate(0);
    Unk_FileFinder_00417354 finder;
    list->SetStep(100);
    sub_main_00417354(&finder, sub_0040B000(), archive, path, 6000);
    if (finder.m_4) {
        while (sub_main_004172A0(&finder)) {
            if (!sub_main_004E689C(&finder)) {
                continue;
            }
            const u16 *name = sub_main_004E68F4(&finder);
            s32 length = sub_001003E8(name);
            if (length < 8) {
                continue;
            }
            if (sub_main_00102E08(name, data_0062C200, 4) != 0) {
                continue;
            }
            s32 number;
            if (!sub_main_0041629C(&number, name + 4, 4)) {
                continue;
            }
            if (!sub_004179A4(number - 1)) {
                continue;
            }
            {
                s32 i = 0;
                if (i < 4) {
                    do {
                        s32 rhs = (1 << i);
                        if (rhs & kinds) {
                            u8 kind = i;
                            if (HasEnding(length, name, data_0062C208[kind], data_005B9C1C[kind])) {
                                Unk_FileEntry_00412418 *p;
                                for (p = list->m_10; p != list->m_14; ++p) {
                                    if (p->id == number) {
                                        if (p->kind == 1) {
                                            p->kind = kind;
                                        }
                                        break;
                                    }
                                }
                                if (p == list->m_14) {
                                    list_in = list;
                                    list_in->PushBack(Unk_FileEntry_00412418(number, kind));
                                }
                                break;
                            }
                        }
                        ++i;
                    } while (i < 4);
                }
            }
        }
        list->Sort();
    }
    sub_main_00417424(&finder);
}
