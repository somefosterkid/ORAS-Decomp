#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003F05DC_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003F05DC_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003F05DC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_003F05DC__0x003F05DC.cpp
#include "types.h"
#include "DllField/upstream/FieldEvent.h"
// Every name that is not the game's is a guess.
class Unk_main_Owned_sub_003F05DC { public: virtual void Vf0(); virtual ~Unk_main_Owned_sub_003F05DC(); };
class Unk_3B68C0 { public: ~Unk_3B68C0(); u32 unk_0[6]; };
class t_001ED894 { public: ~t_001ED894(); u32 unk_0[9]; };
class t_00120D7C { public: ~t_00120D7C(); u32 unk_0; };
class t_003724A0 { public: ~t_003724A0(); u32 unk_0; };
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
namespace gamesystem {
}

#endif
