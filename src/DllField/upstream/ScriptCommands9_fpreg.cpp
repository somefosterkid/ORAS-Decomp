//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands9.cpp
#include "types.h"
#include "DllField/upstream/ScriptCommands9.h"

// More commands of the field scripts, and pages, notes and icons of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern const u32 data_DllField_000F32A8[];
extern const u32 data_DllField_000FAB48[];
extern const u32 data_DllField_000FAB58[];
extern const Unk_DllField_IconRow data_DllField_000F9988[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_DllField_Context_ScriptCommands9* f_DllField_00001048();
Unk_DllField_Pads_ScriptCommands9* f_DllField_000013E0(Unk_DllField_Context_ScriptCommands9* a0);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000002D8(void* a0);
u32 f_DllField_0008C078(void* a0);
void f_DllField_00001888(u32 a0);
void f_DllField_00002958(Unk_DllField_Game_ScriptCommands9* a0, u32 a1);
void f_DllField_0007E2C0(Unk_DllField_Counted* a0, u8 a1);
void* f_DllField_00000C18(void* a0);
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00003158(void* a0, void* a1);
void f_DllField_00000C28(void* a0, void* a1);
void f_DllField_00003160(void* a0, Unk_DllField_FieldMap_ScriptCommands9* a1, s32 a2, u32 a3);
void* f_DllField_0002AD50(void* a0, void* a1);
void f_DllField_0002A8CC(void* a0, Unk_DllField_FieldMap_ScriptCommands9* a1, u32 a2);
void f_DllField_000031F0(void* a0, s32 a1);
s32 f_DllField_00003208(void* a0, s32 a1);
void f_DllField_00003030(Unk_DllField_Days* a0);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
void f_DllField_00068E78(Unk_DllField_NoteOwner* a0, u32 a1);
void f_DllField_0006D1EC(Unk_DllField_IconPage* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006CF10(Unk_DllField_StepWindow* a0, bool a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C6AC(void* a0);
void* f_DllField_000005E8(void* a0, const Unk_DllField_Place4* a1);
void f_DllField_00000880();
bool f_DllField_000006D8(const Unk_DllField_Place4* a0, const Unk_DllField_Place4* a1);
void f_DllField_00000520(void* a0, u32 a1);
void f_DllField_00000598(void* a0, u32 a1, void* a2);
void f_DllField_0000F3CC(void* a0);
void* f_DllField_000004F0(void* a0);
u32 f_DllField_00001990(void* a0, const void* a1);
void f_DllField_0007412C(void* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00070880(void* a0);
}

static inline void* AddEvent(void* heaps) {
    void* memory = f_DllField_000001F8(0x34, f_DllField_00000C18(heaps));
    void* event = memory != 0 ? f_DllField_00003158(memory, f_DllField_00000C18(heaps)) : 0;
    f_DllField_00000C28(heaps, event);
    return event;
}

static inline void* AddNote(void* heaps) {
    void* memory = f_DllField_000001F8(0x2C, f_DllField_00000C18(heaps));
    void* event = memory != 0 ? f_DllField_0002AD50(memory, f_DllField_00000C18(heaps)) : 0;
    f_DllField_00000C28(heaps, event);
    return event;
}

//! DllField:0x0005D404 f_DllField_0005D404
extern "C" s32 f_DllField_0005D404(Unk_DllField_Script_ScriptCommands9* script, const s32* args) {
    Unk_DllField_FieldMap_ScriptCommands9* map = f_DllField_00001048()->unk_C->unk_48;
    f_DllField_00003160(AddEvent(map->unk_60->unk_18), map, args[1], 1);
    return 0;
}

//! DllField:0x0005D730 f_DllField_0005D730
extern "C" s32 f_DllField_0005D730(Unk_DllField_Script_ScriptCommands9* script, const s32* args) {
    Unk_DllField_FieldMap_ScriptCommands9* map = f_DllField_00001048()->unk_C->unk_48;
    f_DllField_00003160(AddEvent(map->unk_60->unk_18), map, args[1], 0);
    return 0;
}

//! DllField:0x00060330 f_DllField_00060330
extern "C" s32 f_DllField_00060330(Unk_DllField_Script_ScriptCommands9* script, const s32* args) {
    u16 id = args[1];
    Unk_DllField_ContextPart_ScriptCommands9* part = f_DllField_00001048()->unk_C;
    void* heaps = part->unk_18;
    Unk_DllField_FieldMap_ScriptCommands9* map = part->unk_48;
    f_DllField_0002A8CC(AddNote(heaps), map, id);
    return 0;
}
