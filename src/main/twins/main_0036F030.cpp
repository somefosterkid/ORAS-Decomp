//! 0x0036F030 f_main_0036F030
// fuzzy twin of DllKawaigari:0x0000319C f_DllKawaigari_0000319C (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "DllKawaigari/KgPair.h"
void f_main_0036EE2C(s32 a, s32 b, s32 c, s32 d, KgPair p);

void f_main_0036F030(s32 a, s32 b, s32 c, s32 d, KgPair p) {
    f_main_0036EE2C(a, b, c, d, p);
}