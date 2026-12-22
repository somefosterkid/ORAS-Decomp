//! 0x002B81F8 sub_main_002B81F8
#include "types.h"
#include "main/Unk_Name_005BF2DC.h"

// thumb string compare of n UTF-16 units (0x00102E08)
extern "C" int sub_main_00102E08(const u16 *a, const u16 *b, u32 n);
extern Unk_Name_005BF2DC data_005BF2DC[];

extern "C" u32 sub_main_002B81F8(const u16 *name, u32 length, u32 *matched)
{
    int i = 0;
    do {
        Unk_Name_005BF2DC *e = &data_005BF2DC[i];
        const u16 *str = e->str;
        if (str != 0) {
            u32 len = e->len;
            if (len <= length && sub_main_00102E08(name, str, len) == 0) {
                *matched = e->len;
                return i & 0xff;
            }
        }
        i++;
    } while (i < 0x84);
    return 0x85;
}
