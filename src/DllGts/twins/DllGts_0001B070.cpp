//! DllGts:0x0001B070 Unk_DllGts_vtable_00020A34::~Unk_DllGts_vtable_00020A34@D0
// twin of 0x00360FC0 Unk_DllGts_vtable_00020A34::~Unk_DllGts_vtable_00020A34@D0 (tools/g6/twinxfer.py, distance 0)
//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_DllGts_vtable_00020A34.h"
#include "proto/sub_002FF2F8.h"
#include "proto/sub_003A3834.h"
#include "Unk_main_vtable_005DD23C.h"
#include "Unk_main_vtable_005DD440.h"

void sub_DllGts_0000C08C(void *);

Unk_DllGts_vtable_00020A34::~Unk_DllGts_vtable_00020A34() {
    sub_DllGts_0000C08C(this);
}