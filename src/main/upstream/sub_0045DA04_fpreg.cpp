//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0045DA04.cpp
// file: src/main/unsorted/sub_0045DA04__0x0045DA04.cpp
// Class, field and struct names are guesses.
#include "types.h"
#include "Unk_Result.h"
#include "main/upstream/sub_0045DA04_classes.h"

//! 0x0045DA04 sub_0045DA04
extern "C" Unk_Result sub_001F4964(s32* count, s32* kind, bool* valid);
extern "C" void sub_00124D34(Unk_Result result, u32 at);
extern "C" u32 sub_0036C360(Unk_Device* device);
class Unk_Reader_sub_0045DA04;
extern "C" Unk_Reader_sub_0045DA04* sub_0036BC0C(void* memory);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" bool sub_0036C530(Unk_Device* device);
extern "C" void sub_00125140(Unk_Result result, u32 at);
extern "C" void sub_0014EA9C(u32, u32, u32);
static bool IsMissing(Unk_Result result, s32 first, s32 end) {
    return result.Module() == 0x11 && result.Description() >= first && result.Description() < end;
}

static bool IsBroken(Unk_Result result) {
    return result.Module() == 0x11 && result.Description() >= 0x168 && result.Description() <= 0x185;
}

static bool IsRefused(const Unk_Result& result) {
    return result.Module() == 0x11 && result.Description() >= 0x186 && result.Description() < 0x190;
}

//H
static inline void Check(Unk_Result result, u32 at) {
    u32 failed = result.GetTop();
    if (failed != 0) {
        sub_00125140(result, at);
    }
}

static inline void Fail(Unk_Result result, u32 at) {
    u32 failed = result.GetTop();
    if (failed != 0) {
        sub_00124D34(result, at);
    }
}

static Unk_Reader_sub_0045DA04* Create(void* heap) {
    void* memory = sub_001235A8(0x2C, heap);
    return memory != 0 ? sub_0036BC0C(memory) : 0;
}

static bool CheckRows(Unk_Checker* me, void* heap) {
    const Unk_Row_sub_0045DA04* rows = me->m_rows;
    s32 count = me->m_count;
    u8 good = true;
    Unk_Reader_sub_0045DA04* reader = Create(heap);
    for (s32 i = 0; i < count; i++) {
        if (!reader->Open(rows[i].m_name, 0)) {
            good = false;
            break;
        }
        const Unk_Row_sub_0045DA04* row = &rows[i];  // needed for the match
        if (row->m_hash != reader->GetHash()) {
            good = false;
            break;
        }
        reader->Close();
    }
    delete reader;
    return good;
}

extern "C" s32 sub_0045DA04(Unk_Checker* me, void* heap) {
    s32 answer = 2;
    s32 count;
    s32 kind;
    bool valid;
    Unk_Result result = sub_001F4964(&count, &kind, &valid);
    if (result.IsFailure()) {
        if (IsMissing(result, 0x154, 0x168)) {
            answer = 1;
        } else if (IsBroken(result)) {
        } else if (IsRefused(result)) {
        } else {
            Fail(result, UNK_CURRENT_PC());
        }
        return answer;
    }
    if (me->m_count == count && kind == 1 && valid) {
        switch (sub_0036C360(me->m_device)) {
        case 0:
            if (CheckRows(me, heap)) {
                answer = 0;
            }
            if (sub_0036C530(me->m_device)) {
                sub_0014EA9C(0, 0, 0);
                Check(me->m_device->m_result, UNK_CURRENT_PC());
            }
            break;
        case 3:
            answer = 1;
            break;
        }
    }
    return answer;
}

