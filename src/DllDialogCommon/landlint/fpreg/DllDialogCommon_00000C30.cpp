//@flags: fpreg
//! DllDialogCommon:0x00000C30 _ZN35Unk_DllDialogCommon_vtable_00001248D0Ev
#include "types.h"
#include "DllDialogCommon/Unk_DllDialogCommon_vtable_00001248.h"
#include "DllDialogCommon/sub_DllDialogCommon_000002C0.h"
#include "DllDialogCommon/sub_DllDialogCommon_000002C8.h"
Unk_DllDialogCommon_vtable_00001248::~Unk_DllDialogCommon_vtable_00001248()
{
    sub_DllDialogCommon_000002C0(this);
    sub_DllDialogCommon_000002C8(this);
}
