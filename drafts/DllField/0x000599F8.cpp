//! DllField:0x000599F8 sub_DllField_000599F8
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventTakinobori/Unk_DllFieldEventTakinobori_vtable_000030D4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void *sub_DllField_000001F8(u32 size, void* heap);
extern "C" undefined4 sub_DllField_00000C10(...);
extern "C" void *sub_DllField_00000C18(int);
extern "C" undefined4 * sub_DllField_00000C20(void* a0, void* a1);
extern "C" int sub_DllField_00000C28(int, undefined4 *);
extern "C" void *sub_DllField_00001048(void);
extern "C" int sub_DllField_00002F80(undefined4 *, int);
extern void *data_DllField_Singleton;
extern char data_DllField_Vtbl[];
//! DllField:0x000599F8 sub_DllField_000599F8
extern "C" undefined4 sub_DllField_000599F8(void)
{
  
  
  
  undefined4 *puVar4;
  
  
  
  void * iVar1 = sub_DllField_00001048();
  int iVar5 = *(int *)(*(int *)(((u8 *)iVar1) + 0xc) + 0x48);
  undefined4 uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0x18);
  void* v_data_DllField_Singleton5 = data_DllField_Singleton;
  undefined4 uVar2 = sub_DllField_00000C10(v_data_DllField_Singleton5, 0);
  
  { Unk_DllFieldEventTakinobori_vtable_000030D4* made = new ((Unk_main_Heap*)((sub_DllField_00000C18(uVar6)))) Unk_DllFieldEventTakinobori_vtable_000030D4((void*)(sub_DllField_00000C18(uVar6))); if (made) puVar4 = (__typeof__(puVar4))(void*)made; else puVar4 = 0; }
  puVar4[5] = uVar2;
  sub_DllField_00000C28(uVar6,puVar4);
  undefined4 * puVar4_t98 = puVar4;
  sub_DllField_00002F80(puVar4_t98,iVar5);
  return 0;
}
