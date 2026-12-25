//@flags: fpregO2
//! 0x0045FAA8 sub_main_0045FAA8
#include "types.h"
#include "main/Unk_main_0045F968.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "main/sub_main_003016E0.h"
static __forceinline u32 Flag(u32 v, u32 f) { return v & f; }
extern "C" u32 sub_main_0045FAA8(Unk_main_0045F968 *object, u32 index) {
    Unk_main_0045F968 *object2 = object;  // needed for the match
    Unk_main_0045F968_Rec *rec;
    u32 index2;
    u32 result;
    u32 count;
    result = 0;
    count = 0;
    index2 = 0;
    do {
        Unk_main_0045F968_Rec *rec2;
        if (!(index2 < 0x18U)) {
            rec2 = 0;
        } else {
            rec2 = &object->m_104[index2];
        }
        index2 += 1;
        if (rec2->m_2 != 0) {
            count += 1;
        }
    } while (index2 < 0x18U);
    if ((index < count) && ((index >= 0x18U) || (rec = &object->m_104[index], (rec == 0)) || (Flag(rec->m_52, 2) == 2))) {
        u32 index3;
        Unk_main_0045F968_Rec *rec3;
        index3 = index;
        do {
            u32 index4;
            index4 = index3 + 1;
            if (index4 < 0x18U) {
                Unk_main_0045F968_Rec *src;
                src = &object->m_104[index4];
                if ((src != 0) && (index3 < 0x18U)) {
                    sub_00145334(&object->m_104[index3], src, sizeof(Unk_main_0045F968_Rec));
                }
            }
            index3 += 1;
        } while (count > index3);
        rec3 = &object2->m_104[0x17];
        if (rec3 != 0) {
            sub_main_003016E0(rec3, sizeof(Unk_main_0045F968_Rec));
        }
        result = 1;
    }
    return result;
}
