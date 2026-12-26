//@flags: O2
//! 0x0032F8D8 sub_main_0032F8D8
#include "types.h"
#include "Unk_main_vtable_005DC3E8.h"
#include "main/Unk_main_struct_00128200.h"
#include "main/Unk_StreamSoundStart.h"

extern "C" u8 *sub_main_00136570(Unk_main_struct_00128200 *self, s32 size);
extern "C" Unk_main_struct_00128200 *sub_main_001366E8(void);
extern "C" u32 sub_main_0013679C(Unk_main_struct_00128200 *self, u8 *command);

static __forceinline void SetId(Unk_StreamPrepareCommand *command, Unk_main_struct_00128200 *queue) {
    command->m_c = queue->m_184;
}
static __forceinline void SetArgs(Unk_StreamPrepareCommand *command, void *p0, void *p1, u32 a, u32 b) {
    Unk_StreamPrepareArgs args = { p0, p1, a, b };
    command->m_10 = args;
}

extern "C" void sub_main_0032F8D8(Unk_main_vtable_005DC3E8 *self, u32 a1, u32 a2, u32 a3) {
  u32 a1_l = a1;
  Unk_main_vtable_005DC3E8 * self_l = self;
    self_l->m_1dc0 = a3;
    Unk_main_struct_00128200 *queue = sub_main_001366E8();
  Unk_main_struct_00128200 *queue_s = queue;
  Unk_main_struct_00128200 *queue_s_s = queue_s;
    Unk_StreamPrepareCommand *command = (Unk_StreamPrepareCommand *)sub_main_00136570(queue, 8);
    SetId(command, queue_s);
    command->m_4 = 0x27;
    SetArgs(command, &self_l->m_member114, &self_l->m_member1dac, a1_l, a2);
    sub_main_0013679C(queue_s_s, (u8 *)command);
}
