//! 0x003347F4 sub_main_003347F4
#include "types.h"
#include "main/Unk_VoiceManager_003347F4.h"
#include "main/Unk_StreamVoice.h"
#include "proto/sub_main_0018CA80.h"
#include "main/sub_main_0018CA18.h"
#include "main/sub_main_003318FC.h"

extern "C" void sub_main_003347F4(Unk_VoiceManager_003347F4 *self) {
    if (self->m_0 != 0) {
        for (;;) {
            if (self->m_4.m_size == 0) {
                break;
            }
            Unk_StreamVoice *obj = Unk_StreamVoice::FromNode(self->m_4.m_head.m_next);
            sub_main_0018CA80(obj);
            void (*fn)(Unk_StreamVoice *, s32, void *) = obj->m_c;
            if (fn != 0) {
                fn(obj, 1, obj->m_10);
            }
            sub_main_0018CA18(obj);
        }
        for (;;) {
            if (self->m_10.m_size == 0) {
                break;
            }
            Unk_main_0047FFD0_Node *node = self->m_10.m_head.m_next;
            Unk_StreamVoice *obj = Unk_StreamVoice::FromNode(node);
            sub_00165F10(&self->m_10, node);
            sub_main_003318FC(obj);
        }
        self->m_0 = 0;
    }
}
