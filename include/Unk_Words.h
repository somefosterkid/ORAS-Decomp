#ifndef UNK_WORDS_H
#define UNK_WORDS_H

#include "types.h"

// N plain 32-bit words of a struct whose fields are not known yet. Its implicit copy is the
// game's vldmia/vstmia in the files built without --no_allow_fpreg_for_nonfpdata
// (//@flags: fpreg, config/flagregions.tsv); ldm/stm under the default flags.
template <int N>
struct Unk_Words {
    u32 w[N];
};

#endif
