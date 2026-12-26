//@flags: fpreg
//! DllKawaigari:0x0001D838 sub_DllKawaigari_0001D838
#include "types.h"
#include "DllKawaigari/KgHost.h"
#include "DllKawaigari/sub_DllKawaigari_00000218.h"
#include "DllKawaigari/sub_DllKawaigari_00000220.h"
#include "DllKawaigari/sub_DllKawaigari_00000228.h"
#include "DllKawaigari/sub_DllKawaigari_00000230.h"
#include "DllKawaigari/sub_DllKawaigari_00000238.h"

extern s32 data_DllKawaigari_000E1028[];

extern "C" void sub_DllKawaigari_0001D838(KgHost *host, s32 kind)
{
    s32 kindIndex = kind; // needed for the match
    s32 count;
    u32 i;
    u32 j;
    count = 0;
    i = 0;
    do {
        if (kind == 0) {
            if (sub_DllKawaigari_00000228(host->m_4, i) < 3U) {
                break;
            }
        } else {
            if (kindIndex == 1) {
                if (sub_DllKawaigari_00000230(host->m_4, i) < 3U) {
                    break;
                }
            } else if (sub_DllKawaigari_00000218(host->m_4, i) < 3U) {
                break;
            }
        }
        i += 1;
        count += 1;
    } while (i < 4U);
    j = 0;
    do {
        if (host->m_64[kindIndex] == j) {
            sub_DllKawaigari_00000220(host->m_48, data_DllKawaigari_000E1028[j], 1);
        } else {
            sub_DllKawaigari_00000238(host->m_48, data_DllKawaigari_000E1028[j], 1);
        }
        j += 1;
    } while (j < 4U);
    if (!(host->m_64[kindIndex] != count)) {
        sub_DllKawaigari_00000238(host->m_48, 4, 1);
        return;
    }
    sub_DllKawaigari_00000220(host->m_48, 4, 1);
}
