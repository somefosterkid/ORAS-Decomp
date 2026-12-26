//! 0x003C4FF8 sub_main_003C4FF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "RemovedCall.h"
#include "main/Unk_main_RecordCursor_003C4FF8.h"
extern "C" void sub_main_003C50B0(Unk_main_RecordCursor_003C4FF8 *, Unk_main_RecordHead_003C4FF8 *);
extern "C" s32 sub_main_003C4FF8(Unk_main_RecordCursor_003C4FF8 *self, s32 kind, const u8 **pos)
{
    Unk_main_RecordHead_003C4FF8 head;
    const s32 *sizes = self->m_kinds->m_sizes;
    if (sizes == 0) {
        sub_removed(0, 0, 0);
    } else {
        self->m_pos = *pos;
        bool more = true;
        do {
            if (*(const s32 *)self->m_pos == -1) {
                more = false;
            } else {
                sub_main_003C50B0(self, &head);
                head.m_14 = 1;
                *pos = self->m_pos + sizes[head.m_kind];
                if (head.m_kind == kind)
                    return head.m_4;
                self->m_pos += sizes[head.m_kind];
            }
        } while (more);
    }
    return -1;
}
