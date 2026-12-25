//@flags: fpreg
//! DllField:0x00053FAC sub_DllField_00053FAC
#include "types.h"
#include "DllField/Unk_DllField_9E060_Parts.h"
#include "main/Unk_001EBD94.h"
#include "DllField/sub_DllField_00002B20.h"
#include "DllField/sub_DllField_00002B28.h"
#include "DllField/sub_DllField_00002B30.h"
extern "C" u32 sub_DllField_00053FAC(void) {
    Unk_001EBD94_Block block;
    Unk_001EBD94_Owner owner;
    sub_DllField_00002B20(&owner, sub_DllField_00000278(8));
    u32 result = sub_DllField_00002B28(&owner, &block);
    sub_DllField_00002B30(&owner);
    return result;
}
