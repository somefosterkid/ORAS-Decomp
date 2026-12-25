//! 0x00467B5C sub_main_00467B5C
#include "types.h"
#include "main/Unk_main_struct_00402734_A1.h"
#include "main/Unk_main_004651.h"
#include "main/sub_main_0014EA9C.h"
#include "proto/sub_main_00467B5C.h"

// counts one more of the species, up to 999
extern "C" void sub_main_00467B5C(Unk_main_struct_00402734_A1* sheet, s32 species) {
    if ((u32)(species - 1) <= 0x2D0U) {
        if (sheet->m_counts[species] < 0x3E7U) {
            sheet->m_counts[species]++;
        }
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
