#include "DllDialogCommon/DialogCommon.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

//! DllDialogCommon:0x00000CA4 Unk_DllDialogCommon_vtable_000012ACD0Ev
//! DllDialogCommon:0x00000CDC Unk_DllDialogCommon_vtable_000012ACD2Ev
// the constructor lives in the executable (its import is 0x1F8); this definition only makes
// this file emit the vtable and with it the two destructors below
Unk_DllDialogCommon_vtable_000012AC::Unk_DllDialogCommon_vtable_000012AC() {}
