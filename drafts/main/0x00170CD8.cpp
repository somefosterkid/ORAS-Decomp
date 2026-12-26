//! 0x00170CD8 sub_main_00170CD8
#include "types.h"
#include "main/Unk_00170CD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00170CD8 sub_main_00170CD8
extern "C" u8 * sub_main_00170CD8(u8 *param_1,undefined4 param_2) {
    char cVar1;
    cVar1 = 0;
    ((Unk_00170CD8_Reader *)param_1)->Read(&cVar1, 1);
    *(bool *)param_2 = cVar1 != '\0';
    return param_1;
    return param_1;
}

