//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005D4860.h"
#include "proto/sub_00160F18.h"
#include "Unk_main_vtable_005D4C40.h"
#include "Unk_main_vtable_005D5238.h"
#include "Unk_main_vtable_005D5394.h"
#include "Unk_main_vtable_005D56B4.h"
#include "Unk_main_vtable_005D7688.h"
#include "Unk_main_vtable_005D81E4.h"
#include "Unk_main_vtable_005D93F0.h"
#include "Unk_main_vtable_005D9F98.h"
#include "Unk_main_vtable_005DA4CC.h"

extern "C" u8 data_00634224;
void sub_004684BC(void *);
void sub_001FF18C(void *);
void sub_0020AA60(void *);

//! 0x001F11AC 24Unk_main_vtable_005D4860D1Ev
//! 0x001F1180 24Unk_main_vtable_005D4860D0Ev
Unk_main_vtable_005D4860::~Unk_main_vtable_005D4860() {
    sub_004684BC(&data_00634224);
}
